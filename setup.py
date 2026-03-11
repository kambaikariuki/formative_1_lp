from setuptools import setup, Extension

module = Extension('fastcalc', sources=["fastcalc.c"])

setup(name="fastcalc",
      ext_modules=[module])
