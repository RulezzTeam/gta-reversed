/*
 * Decompiled function
 * Entry address: 0x541490
 * Signature: undefined FUN_00541490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00541490(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0x420;
  iVar1 = 0;
  iVar2 = 2;
  do {
    if ((*(short *)((int)&DAT_00b731a8 + iVar1) != 0) &&
       (*(short *)((int)&DAT_00b72f38 + iVar1) == 0)) {
      *param_1 = iVar2 + -2;
    }
    if ((*(short *)((int)&DAT_00b731aa + iVar1) != 0) &&
       (*(short *)((int)&DAT_00b72f3a + iVar1) == 0)) {
      *param_1 = iVar2 + -1;
    }
    if ((*(short *)((int)&DAT_00b731ac + iVar1) != 0) &&
       (*(short *)((int)&DAT_00b72f3c + iVar1) == 0)) {
      *param_1 = iVar2;
    }
    if ((*(short *)((int)&DAT_00b731ae + iVar1) != 0) &&
       (*(short *)((int)&DAT_00b72f3e + iVar1) == 0)) {
      *param_1 = iVar2 + 1;
    }
    if ((*(short *)((int)&DAT_00b731b0 + iVar1) != 0) &&
       (*(short *)((int)&DAT_00b72f40 + iVar1) == 0)) {
      *param_1 = iVar2 + 2;
    }
    iVar3 = iVar2 + 3;
    iVar1 = iVar1 + 10;
    iVar2 = iVar2 + 5;
  } while (iVar3 < 0xff);
  iVar1 = 0x3ea;
  iVar2 = 0;
  iVar3 = 2;
  do {
    if ((*(short *)((int)&DAT_00b73190 + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f20 + iVar2) == 0)) {
      *param_1 = iVar1 + -1;
    }
    if ((*(short *)((int)&DAT_00b73192 + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f22 + iVar2) == 0)) {
      *param_1 = iVar1;
    }
    if ((*(short *)((int)&DAT_00b73194 + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f24 + iVar2) == 0)) {
      *param_1 = iVar1 + 1;
    }
    if ((*(short *)((int)&DAT_00b73196 + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f26 + iVar2) == 0)) {
      *param_1 = iVar1 + 2;
    }
    if ((*(short *)((int)&DAT_00b73198 + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f28 + iVar2) == 0)) {
      *param_1 = iVar1 + 3;
    }
    if ((*(short *)((int)&DAT_00b7319a + iVar2) != 0) &&
       (*(short *)((int)&DAT_00b72f2a + iVar2) == 0)) {
      *param_1 = iVar1 + 4;
    }
    iVar1 = iVar1 + 6;
    iVar2 = iVar2 + 0xc;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((DAT_00b733a8 != 0) && (DAT_00b73138 == 0)) {
    *param_1 = 1000;
  }
  if ((DAT_00b733aa != 0) && (DAT_00b7313a == 0)) {
    *param_1 = 0x3f5;
  }
  if ((DAT_00b733ac != 0) && (DAT_00b7313c == 0)) {
    *param_1 = 0x3f6;
  }
  if ((DAT_00b733ae != 0) && (DAT_00b7313e == 0)) {
    *param_1 = 0x3f7;
  }
  if ((DAT_00b733b0 != 0) && (DAT_00b73140 == 0)) {
    *param_1 = 0x3f8;
  }
  if ((DAT_00b733b2 != 0) && (DAT_00b73142 == 0)) {
    *param_1 = 0x3f9;
  }
  if ((DAT_00b733b4 != 0) && (DAT_00b73144 == 0)) {
    *param_1 = 0x3fa;
  }
  if ((DAT_00b733b6 != 0) && (DAT_00b73146 == 0)) {
    *param_1 = 0x3fb;
  }
  if ((DAT_00b733b8 != 0) && (DAT_00b73148 == 0)) {
    *param_1 = 0x3fc;
  }
  if ((DAT_00b733ba != 0) && (DAT_00b7314a == 0)) {
    *param_1 = 0x3fd;
  }
  if ((DAT_00b733bc != 0) && (DAT_00b7314c == 0)) {
    *param_1 = 0x3fe;
  }
  if ((DAT_00b733be != 0) && (DAT_00b7314e == 0)) {
    *param_1 = 0x410;
  }
  if ((DAT_00b733c0 != 0) && (DAT_00b73150 == 0)) {
    *param_1 = 0x411;
  }
  if ((DAT_00b733c2 != 0) && (DAT_00b73152 == 0)) {
    *param_1 = 0x409;
  }
  if ((DAT_00b733c4 != 0) && (DAT_00b73154 == 0)) {
    *param_1 = 0x3ff;
  }
  if ((DAT_00b733c6 != 0) && (DAT_00b73156 == 0)) {
    *param_1 = 0x400;
  }
  if ((DAT_00b733c8 != 0) && (DAT_00b73158 == 0)) {
    *param_1 = 0x402;
  }
  if ((DAT_00b733ca != 0) && (DAT_00b7315a == 0)) {
    *param_1 = 0x401;
  }
  if ((DAT_00b733cc != 0) && (DAT_00b7315c == 0)) {
    *param_1 = 0x40f;
  }
  if ((DAT_00b733ce != 0) && (DAT_00b7315e == 0)) {
    *param_1 = 0x403;
  }
  if ((DAT_00b733d0 != 0) && (DAT_00b73160 == 0)) {
    *param_1 = 0x404;
  }
  if ((DAT_00b733d2 != 0) && (DAT_00b73162 == 0)) {
    *param_1 = 0x405;
  }
  if ((DAT_00b733d4 != 0) && (DAT_00b73164 == 0)) {
    *param_1 = 0x406;
  }
  if ((DAT_00b733d6 != 0) && (DAT_00b73166 == 0)) {
    *param_1 = 0x407;
  }
  if ((DAT_00b733d8 != 0) && (DAT_00b73168 == 0)) {
    *param_1 = 0x408;
  }
  if ((DAT_00b733da != 0) && (DAT_00b7316a == 0)) {
    *param_1 = 0x40a;
  }
  if ((DAT_00b733dc != 0) && (DAT_00b7316c == 0)) {
    *param_1 = 0x40b;
  }
  if ((DAT_00b733de != 0) && (DAT_00b7316e == 0)) {
    *param_1 = 0x40c;
  }
  if ((DAT_00b733e0 != 0) && (DAT_00b73170 == 0)) {
    *param_1 = 0x40d;
  }
  if ((DAT_00b733e2 != 0) && (DAT_00b73172 == 0)) {
    *param_1 = 0x40e;
  }
  if ((DAT_00b733e4 != 0) && (DAT_00b73174 == 0)) {
    *param_1 = 0x412;
  }
  if ((DAT_00b733e6 != 0) && (DAT_00b73176 == 0)) {
    *param_1 = 0x413;
  }
  if ((DAT_00b733e8 != 0) && (DAT_00b73178 == 0)) {
    *param_1 = 0x414;
  }
  if ((DAT_00b733ea != 0) && (DAT_00b7317a == 0)) {
    *param_1 = 0x415;
  }
  if ((DAT_00b733ec != 0) && (DAT_00b7317c == 0)) {
    *param_1 = 0x416;
  }
  if ((DAT_00b733f0 != 0) && (DAT_00b73180 == 0)) {
    *param_1 = 0x418;
  }
  if ((DAT_00b733ee != 0) && (DAT_00b7317e == 0)) {
    *param_1 = 0x417;
  }
  if ((DAT_00b733f2 != 0) && (DAT_00b73182 == 0)) {
    *param_1 = 0x419;
  }
  if ((DAT_00b733f4 != 0) && (DAT_00b73184 == 0)) {
    *param_1 = 0x41a;
  }
  if ((DAT_00b733f6 != 0) && (DAT_00b73186 == 0)) {
    *param_1 = 0x41b;
  }
  if ((DAT_00b733f8 != 0) && (DAT_00b73188 == 0)) {
    *param_1 = 0x41c;
  }
  if ((DAT_00b733fa != 0) && (DAT_00b7318a == 0)) {
    *param_1 = 0x41d;
  }
  if ((DAT_00b733fc != 0) && (DAT_00b7318c == 0)) {
    *param_1 = 0x41e;
  }
  if ((DAT_00b733fe != 0) && (DAT_00b7318e == 0)) {
    *param_1 = 0x41f;
  }
  return;
}

