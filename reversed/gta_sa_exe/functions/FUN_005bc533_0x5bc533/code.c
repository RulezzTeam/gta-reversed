/*
 * Decompiled function
 * Entry address: 0x5bc533
 * Signature: undefined FUN_005bc533(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004010f8 @ 0x50d2d0 | (global)
 * CALLEE: FUN_0050e490 @ 0x50e490 | (global)
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0059aed0 @ 0x59aed0 | (global)
 * CALLEE: FUN_0050bf40 @ 0x50bf40 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bc533(void)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  int in_ECX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  
  puVar3 = unaff_EBP;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar3 = in_EAX;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(unaff_ESI + 0x954) = 0;
  thunk_FUN_004010f8();
  *(undefined1 *)(unaff_ESI + 0x27) = 0;
  *(undefined1 *)(unaff_ESI + 0x3e) = 0;
  *(undefined4 *)(unaff_ESI + 0x140) = 0;
  *(undefined1 *)(unaff_ESI + 0x1c) = 0;
  FUN_0050e490();
  FUN_0050e490();
  FUN_0050e490();
  *(undefined2 *)(unaff_ESI + 0x180) = 4;
  *(undefined2 *)(unaff_ESI + 0x3b8) = 4;
  *(undefined4 *)(unaff_ESI + 0x274) = 0x3e6f6408;
  *(undefined1 *)(unaff_ESI + 0x41) = 0;
  *(undefined1 *)(unaff_ESI + 0x42) = 0;
  *(undefined1 *)(unaff_ESI + 0x43) = 0;
  *(undefined1 *)(unaff_ESI + 0x44) = 1;
  *(undefined1 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x270) = 0x3feccccd;
  *(undefined4 *)(unaff_ESI + 0x250) = 0xbf0ccccd;
  *(undefined4 *)(unaff_ESI + 0x254) = 0x3fc00000;
  *(undefined4 *)(unaff_ESI + 600) = 0x40666666;
  *(undefined4 *)(unaff_ESI + 0x25c) = 0x3d75c28f;
  *(undefined4 *)(unaff_ESI + 0x260) = 0xbdcccccd;
  *(undefined4 *)(unaff_ESI + 0x264) = 0;
  *(undefined4 *)(unaff_ESI + 0x268) = 0xbd8f5c29;
  *(undefined4 *)(unaff_ESI + 0x26c) = 0x3f668113;
  *(undefined1 *)(unaff_ESI + 0x2d) = 0;
  FUN_0050ab10();
  *(undefined1 *)(unaff_ESI + 0x22) = 0;
  *(undefined4 *)(unaff_ESI + 0x390) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c8) = 0;
  *(undefined4 *)(unaff_ESI + 0x800) = 0;
  *(undefined4 *)(unaff_ESI + 0x1c8) = 0;
  *(undefined4 *)(unaff_ESI + 0x1cc) = 0;
  *(undefined4 *)(unaff_ESI + 0x400) = 0;
  *(undefined4 *)(unaff_ESI + 0x404) = 0;
  *(undefined1 *)(unaff_ESI + 0x176) = 0;
  *(undefined1 *)(unaff_ESI + 0x3ae) = 0;
  *(undefined1 *)(unaff_ESI + 0x5e6) = 0;
  *(undefined4 *)(unaff_ESI + 0x39c) = 0;
  *(undefined4 *)(unaff_ESI + 0x5d4) = 0;
  *(undefined4 *)(unaff_ESI + 0x80c) = 0;
  *(undefined1 *)(unaff_ESI + 0x3f) = 0;
  *(undefined4 *)(unaff_ESI + 0xc10) = 0x3e800000;
  *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f400000;
  *(undefined4 *)(unaff_ESI + 0xc20) = 0x3f59999a;
  *(undefined1 *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 300) = 0;
  *(undefined4 *)(unaff_ESI + 0xc34) = 0x1e;
  *(undefined1 *)(unaff_ESI + 0x25) = 0;
  *(undefined1 *)(unaff_ESI + 0x3a) = 0;
  *(undefined4 *)(unaff_ESI + 0x81c) = 0;
  *(undefined4 *)(unaff_ESI + 0x820) = 0;
  *(undefined1 *)(unaff_ESI + 0x26) = 0;
  *(undefined1 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x138) = 0x3f666666;
  *(undefined1 *)(unaff_ESI + 0x31) = 0;
  *(undefined1 *)(unaff_ESI + 0x4f) = 0;
  *(undefined1 *)unaff_EBP = 0;
  piVar1 = (int *)(unaff_ESI + 0x958);
  *(undefined1 *)(unaff_ESI + 0x19) = 0;
  *(undefined2 *)(unaff_ESI + 0x46) = 0x32;
  *(undefined2 *)(unaff_ESI + 0x48) = 0x31;
  *(undefined2 *)(unaff_ESI + 0x4a) = 3;
  *(undefined2 *)(unaff_ESI + 0x4c) = 0x30;
  *(undefined1 *)(unaff_ESI + 0x3d) = 0;
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined1 *)(unaff_ESI + 0x30) = 0;
  *(undefined4 *)(unaff_ESI + 0xb4) = 2;
  *(undefined4 *)(unaff_ESI + 200) = 2;
  *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  *(undefined4 *)(unaff_ESI + 0xd4) = 0;
  *(undefined4 *)(unaff_ESI + 0xd0) = 0;
  *(undefined4 *)(unaff_ESI + 0xcc) = 0;
  *piVar1 = 0;
  iVar2 = FUN_0056e0d0(0xffffffff,0);
  if (iVar2 == 0) {
    *piVar1 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  }
  else {
    iVar2 = FUN_0056e0d0(0xffffffff,0);
    *piVar1 = iVar2;
  }
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  *(undefined1 *)(unaff_ESI + 0x23) = 0;
  *(undefined4 *)(unaff_ESI + 0x144) = 0;
  *(undefined4 *)(unaff_ESI + 0x148) = 0;
  *(undefined1 *)(unaff_ESI + 0x3d) = 0;
  *(undefined1 *)(unaff_ESI + 0x3c) = 0;
  *(undefined1 *)(unaff_ESI + 0x56) = 0;
  *(undefined4 *)(unaff_ESI + 0x154) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x120) = 0;
  if (DAT_00ba67a5 == '\0') {
    *(undefined1 *)(unaff_ESI + 0x51) = 0;
    DAT_00c3efab = 0;
    *(undefined4 *)(unaff_ESI + 0xbfc) = 0;
    *(undefined1 *)(unaff_ESI + 0x52) = 0;
    *(undefined4 *)(unaff_ESI + 0xc08) = 0;
    *(undefined4 *)(unaff_ESI + 0xc00) = 0;
    _DAT_00b6ec18 = 0x3ac49ba6;
  }
  if (DAT_00ba67a5 == '\x01') {
    *(undefined4 *)(unaff_ESI + 0xc08) = 0;
  }
  *(undefined1 *)(unaff_ESI + 0x33) = 0;
  *(undefined2 *)(unaff_ESI + 0xc3c) = 1;
  *(undefined1 *)(unaff_ESI + 0x38) = 0;
  *(undefined1 *)(unaff_ESI + 0x39) = 0;
  *(undefined4 *)(unaff_ESI + 0xd8) = 0;
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  *(undefined1 *)(unaff_ESI + 0x36) = 0;
  *(undefined4 *)(unaff_ESI + 0x130) = 0x428c0000;
  *(undefined2 *)(unaff_ESI + 0xc38) = 4;
  *(undefined1 *)(unaff_ESI + 0x2a) = 0;
  *(undefined1 *)(unaff_ESI + 0x37) = 0;
  FUN_0059aed0(0x3f800000);
  *(undefined1 *)(unaff_ESI + 0x34) = 0;
  *(undefined1 *)(unaff_ESI + 0x24) = 0;
  *(undefined4 *)(unaff_ESI + 100) = 5000;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined1 *)(unaff_ESI + 0x21) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 0;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0x3f800000;
  *(undefined1 *)(unaff_ESI + 0x1a) = 0;
  *(undefined1 *)(unaff_ESI + 0x1b) = 0;
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  *(undefined1 *)(unaff_ESI + 0x4e) = 0;
  FUN_0050bf40(0xff,0xff,0xff,0,0);
  *(undefined1 *)(unaff_ESI + 0x1e) = 0;
  *(undefined1 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0xa8) = 6;
  *(undefined4 *)(unaff_ESI + 0xac) = 0;
  *(undefined4 *)(unaff_ESI + 0x124) = 0;
  *(undefined4 *)(unaff_ESI + 0x128) = 0;
  *(undefined4 *)(unaff_ESI + 0x83c) = 0;
  *(undefined4 *)(unaff_ESI + 0x840) = 0;
  *(undefined4 *)(unaff_ESI + 0x844) = 0;
  *(undefined4 *)(unaff_ESI + 0x94) = 4;
  *(undefined4 *)(unaff_ESI + 0x98) = 0;
  *(undefined1 *)(unaff_ESI + 0x29) = 1;
  *(undefined1 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined1 *)(unaff_ESI + 0x2b) = 1;
  *(undefined1 *)(unaff_ESI + 0x2c) = 0;
  _DAT_00b6ec14 = 0x3f07ae14;
  _DAT_00b6ec10 = 0x3ecccccd;
  *(undefined4 *)(unaff_ESI + 0x164) = 0;
  *(undefined2 *)(unaff_ESI + 0x168) = 0;
  DAT_008cc380 = 1;
  *(undefined1 *)(unaff_ESI + 0x971) = 1;
  return;
}

