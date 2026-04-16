/*
 * Decompiled function
 * Entry address: 0x7043d0
 * Signature: undefined FUN_007043d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: FUN_00703cc0 @ 0x703cc0 | (global)
 * CALLEE: FUN_00701450 @ 0x701450 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007043d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00821b40();
  _pow(2.0,(double)(iVar1 + 1));
  iVar1 = FUN_00821b40();
  iVar2 = FUN_00821b40();
  _pow(2.0,(double)(iVar2 + 1));
  iVar2 = FUN_00821b40();
  if (DAT_00c402d8 != 0) {
    if ((iVar1 == *(int *)(DAT_00c402d8 + 0xc)) && (iVar2 == *(int *)(DAT_00c402d8 + 0x10)))
    goto LAB_007044d6;
    FUN_007fb020();
    DAT_00c402d8 = 0;
  }
  DAT_00c402d8 = FUN_007fb230(iVar1,iVar2,*(undefined4 *)(*(int *)(DAT_00c1703c + 0x60) + 0x14));
  if (DAT_00c402d8 == 0) {
    FID_conflict__wprintf("Error subrastering\n");
    FUN_007fb020(DAT_00c402d8);
    DAT_00c402d8 = 0;
  }
LAB_007044d6:
  _DAT_00c40110 = (float)iVar1;
  _DAT_00c400d8 = 0;
  _DAT_00c400dc = 0;
  _DAT_00c400f8 = (float)iVar2;
  _DAT_00c400e0 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  _DAT_00c4010c = (_DAT_00c400f8 + 0.5) / _DAT_00c400f8;
  _DAT_00c400f0 = 0.5 / _DAT_00c400f8;
  _DAT_00c40124 = (_DAT_00c40110 + 0.5) / _DAT_00c40110;
  _DAT_00c400ec = 0.5 / _DAT_00c40110;
  _DAT_00c400e4 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  _DAT_00c400f4 = 0;
  _DAT_00c400fc = *(undefined4 *)(DAT_00c97b24 + 0x18);
  _DAT_00c40100 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  _DAT_00c40118 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  _DAT_00c4011c = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  _DAT_00c40130 = 0;
  _DAT_00c40134 = *(undefined4 *)(DAT_00c97b24 + 0x18);
  _DAT_00c40138 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  _DAT_00c40108 = _DAT_00c400ec;
  _DAT_00c40114 = _DAT_00c400f8;
  _DAT_00c40128 = _DAT_00c4010c;
  _DAT_00c4012c = _DAT_00c40110;
  _DAT_00c40140 = _DAT_00c40124;
  _DAT_00c40144 = _DAT_00c400f0;
  if (DAT_00c402d8 != 0) {
    FUN_00703cc0();
    FUN_00701450();
  }
  return;
}

