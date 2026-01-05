#!/usr/bin/env python3
# import内容とファイル名を同じにすると動きません
#import os
#import itertools
#import bisect
#import math


def expecto_patronum():
	devnull = os.open(os.devnull, os.O_WRONLY)
	os.dup2(devnull, 2)
	os.close(devnull)
avada_kedavra = lambda i:exit(i)
expelliarmus = lambda s:s.replace("<","&lt;").replace(">","&gt;").replace("'","&#39;").replace('"',"&quot;")
explosion = lambda d, s:s.split(d)
implosion = lambda g, a:g.join(a)

