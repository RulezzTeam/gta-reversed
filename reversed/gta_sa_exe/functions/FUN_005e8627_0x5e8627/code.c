/*
 * Decompiled function
 * Entry address: 0x5e8627
 * Signature: undefined FUN_005e8627(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01561870 @ 0x45ec20 | (global)
 * CALLEE: FUN_00409c90 @ 0x409c90 | (global)
 * CALLEE: thunk_FUN_01569cd0 @ 0x46abc0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: thunk_FUN_0156adc0 @ 0x43a960 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_00698ef0 @ 0x698ef0 | (global)
 * CALLEE: FUN_005e6320 @ 0x5e6320 | (global)
 * CALLEE: FUN_00611570 @ 0x611570 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004e6ac0 @ 0x4e6ac0 | (global)
 * CALLEE: FUN_004e1360 @ 0x4e1360 | (global)
 * CALLEE: FUN_00607300 @ 0x607300 | (global)
 * CALLEE: FUN_006074e0 @ 0x6074e0 | (global)
 * CALLEE: `eh_vector_destructor_iterator' @ 0x821e02 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * CALLEE: FUN_005de920 @ 0x5de920 | (global)
 * CALLEE: FUN_00542450 @ 0x542450 | (global)
 * TYPE: uint3 | uint3
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e8627(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined1 uStack00000004;
  uint3 uStack00000005;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086c358;
  _uStack00000004 = 4;
  thunk_FUN_01561870();
  if ((*(byte *)((int)in_ECX + 0x477) & 1) != 0) {
    FUN_00409c90(*(short *)(&DAT_00a90cf0 + *(short *)(in_ECX + 0x1e5) * 0x14) + 0x6676);
    in_ECX[0x11d] = in_ECX[0x11d] & 0xfeffffff;
    thunk_FUN_01569cd0();
    *(undefined2 *)(in_ECX + 0x1e5) = 0xffff;
  }
  FUN_00563280();
  iVar1 = ((int)in_ECX - *DAT_00b74490) / 0x7c4;
  FUN_00587c60(2,(uint)*(byte *)(DAT_00b74490[1] + iVar1) + iVar1 * 0x100);
  thunk_FUN_0156adc0();
  if (in_ECX[0x163] != 0) {
    FUN_00571a00(in_ECX + 0x163);
  }
  in_ECX[0x163] = 0;
  if (in_ECX[0x1cc] != 0) {
    FUN_005393f0();
  }
  if (in_ECX[0x1e2] != 0) {
    FUN_00698ef0();
    in_ECX[0x1e2] = 0;
  }
  FUN_005e6320();
  if ((*(byte *)((int)in_ECX + 0x472) & 1) != 0) {
    _DAT_00c0fcb8 = _DAT_00c0fcb8 + -1;
  }
  FUN_00611570();
  (**(code **)(in_ECX[0xa5] + 8))();
  FUN_004e6ac0();
  FUN_004e1360();
  iVar1 = in_ECX[0x11f];
  if (iVar1 != 0) {
    FUN_00607300();
    FUN_006074e0(iVar1);
  }
  if (in_ECX[0x1ce] != 0) {
    FUN_00571a00(in_ECX + 0x1ce);
  }
  uStack00000004 = 3;
  _eh_vector_destructor_iterator_(in_ECX + 0x168,0x1c,0xd,(_func_void_void_ptr *)&DAT_004411a0);
  uStack00000004 = 2;
  in_ECX[0xe5] = &PTR_LAB_00859988;
  FUN_004ef660();
  uStack00000004 = 1;
  in_ECX[0xa5] = &PTR_LAB_00859988;
  FUN_004ef660();
  _uStack00000004 = (uint)uStack00000005 << 8;
  FUN_005de920();
  _uStack00000004 = 0xffffffff;
  FUN_00542450();
  ExceptionList = pvStack_4;
  return;
}

