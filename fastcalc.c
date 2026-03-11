#include <Python.h>

static PyObject* compute_sum(PyObject* self, PyObject* args) {

    long n;
    long i;
    long sum = 0;

    if (!PyArg_ParseTuple(args, "l", &n))
        return NULL;

    for(i=0;i<n;i++)
        sum += i*i;

    return PyLong_FromLong(sum);
}

static PyMethodDef methods[] = {
    {"compute_sum", compute_sum, METH_VARARGS, "Fast sum"},
    {NULL,NULL,0,NULL}
};

static struct PyModuleDef module = {
    PyModuleDef_HEAD_INIT,
    "fastcalc",
    NULL,
    -1,
    methods
};

PyMODINIT_FUNC PyInit_fastcalc(void) {
    return PyModule_Create(&module);
}
