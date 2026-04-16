/*
 * Decompiled function
 * Entry address: 0x755d80
 * Signature: undefined FUN_00755d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00755d80(void)

{
  int iVar1;
  
  if (DAT_00c926c4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c926c4);
    DAT_00c926c4 = 0;
  }
  DAT_00c926b8 = 0;
  DAT_00c926bc = 0;
  DAT_00c926c0 = 0;
  if (DAT_00c926c8 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c926c8);
    DAT_00c926c8 = 0;
  }
  _DAT_00c926cc = 0;
  _DAT_00c926d0 = 0;
  if (DAT_00c926d4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c926d4);
    DAT_00c926d4 = 0;
  }
  _DAT_00c926d8 = 0;
  _DAT_00c926dc = 0;
  iVar1 = FUN_007fad20();
  _DAT_00c926b4 = *(int *)(iVar1 + 0xa0);
  if (_DAT_00c926b4 == 0) {
    _DAT_00c926b4 = -1;
  }
  DAT_008e2418 = 0;
  DAT_008e241c = 0;
  DAT_008e2420 = 0;
  _DAT_008e2424 = 0x3f800000;
  _DAT_00c92648 = 3;
  _DAT_00c9264c = 0;
  _DAT_00c92650 = 0;
  _DAT_00c92654 = 0;
  _DAT_00c92658 = 0x3f800000;
  _DAT_00c92688 = 0;
  _DAT_00c9268c = 0;
  _DAT_00c92690 = 0;
  _DAT_00c9265c = 0;
  _DAT_00c92660 = 0;
  _DAT_00c92664 = 0;
  _DAT_00c92668 = 0x3f800000;
  _DAT_00c9266c = 0;
  _DAT_00c92670 = 0;
  _DAT_00c92674 = 0;
  _DAT_00c92678 = 0x3f800000;
  _DAT_00c9267c = 0;
  _DAT_00c92680 = 0;
  _DAT_00c92684 = 0;
  _DAT_00c92694 = 0;
  _DAT_00c92698 = 0;
  _DAT_00c9269c = 0;
  _DAT_00c926a0 = 0;
  _DAT_00c926a4 = 0;
  _DAT_00c926a8 = 0;
  _DAT_00c926ac = 0;
  _DAT_00c925e4 = 0;
  _DAT_00c925e8 = 0;
  _DAT_00c925ec = 0;
  _DAT_00c925f0 = 0x3f800000;
  _DAT_00c925f4 = 0;
  _DAT_00c925f8 = 0;
  _DAT_00c925fc = 0;
  _DAT_00c92600 = 0x3f800000;
  _DAT_00c92604 = 0;
  _DAT_00c92608 = 0;
  _DAT_00c9260c = 0;
  _DAT_00c92610 = 0x3f800000;
  _DAT_00c92630 = 0x3f800000;
  return 1;
}

