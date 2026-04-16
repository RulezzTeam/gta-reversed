/*
 * Decompiled function
 * Entry address: 0x11331d0
 * Signature: undefined FUN_011331d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01132a50 @ 0x1132a50 | (global)
 * CALLEE: _fabs @ 0x115d504 | (global)
 * CALLEE: FUN_01132eb0 @ 0x1132eb0 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (stack, 0x40, 4) | (global)
 * TYPE: double | double
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_011331d0(int param_1,int param_2,double param_3,double param_4,double param_5)

{
  void *pvVar1;
  void *pvVar2;
  float10 fVar3;
  double dVar4;
  double dVar5;
  code *in_stack_00000040;
  int in_stack_00000068;
  double dStack_66c;
  double dStack_65c;
  undefined1 auStack_644 [512];
  double dStack_444;
  char acStack_43c [1024];
  double dStack_3c;
  double dStack_34;
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  double dStack_c;
  
  pvVar1 = _malloc(param_2 << 3);
  pvVar2 = _malloc(param_2 << 3);
  dStack_c = _DAT_0153ce08;
  dStack_444 = _DAT_0153ce08;
  iStack_1c = 0;
  iStack_2c = 0;
  dStack_3c = _DAT_0153ce08;
  uStack_10 = 0;
  uStack_20 = 8;
  uStack_18 = 4;
  uStack_28 = 2;
  uStack_24 = 1;
  iStack_14 = 0;
  dStack_34 = _DAT_0153ce08;
  _memset(auStack_644,0,0x200);
  for (iStack_14 = 0; iStack_14 < param_2; iStack_14 = iStack_14 + 1) {
    fVar3 = (float10)FUN_01132a50(param_1,param_2,iStack_14);
    dStack_c = (double)fVar3;
    *(double *)((int)pvVar2 + iStack_14 * 8) = dStack_c;
    *(double *)((int)pvVar1 + iStack_14 * 8) = *(double *)(param_1 + iStack_14 * 8) - dStack_c;
  }
  for (iStack_14 = 0; iStack_14 < param_2; iStack_14 = iStack_14 + 1) {
    dVar4 = _fabs(*(double *)((int)pvVar1 + iStack_14 * 8));
    if (_DAT_01543280 < dVar4) {
      iStack_2c = iStack_2c + 1;
      *(double *)((int)pvVar1 + iStack_14 * 8) = _DAT_0153ce08;
    }
  }
  dVar4 = (double)iStack_2c / (double)param_2;
  fVar3 = (float10)FUN_01132eb0(pvVar1,param_2);
  dStack_444 = (double)fVar3;
  for (iStack_14 = 0; iStack_14 < param_2; iStack_14 = iStack_14 + 1) {
    dVar5 = _fabs(*(double *)((int)pvVar1 + iStack_14 * 8));
    if (_DAT_01543288 * dStack_444 < dVar5) {
      iStack_1c = iStack_1c + 1;
    }
  }
  dStack_3c = (double)iStack_1c / (double)param_2;
  if (param_5 <= dStack_444) {
    uStack_10 = uStack_10 | uStack_24;
    FUN_0115b470(auStack_644,s___Too_high_Stddev_0149cce8);
  }
  if (param_3 <= dStack_3c) {
    uStack_10 = uStack_10 | uStack_28;
    FUN_0115b470(auStack_644,s___Too_much_smooth_runaways_0149ccfc);
  }
  if (param_4 <= dVar4) {
    uStack_10 = uStack_10 | uStack_18;
    FUN_0115b470(auStack_644,s___Too_much_heavy_runaways_0149cd18);
  }
  if ((in_stack_00000068 != 2) && (199 < param_2)) {
    dStack_65c = (*(double *)((int)pvVar2 + 0x300) + *(double *)((int)pvVar2 + 0x318)) /
                 _DAT_01543260;
    dVar5 = (*(double *)((int)pvVar2 + 0x620) + *(double *)((int)pvVar2 + 0x638)) / _DAT_01543260;
    dStack_66c = dVar5;
    if (dVar5 < dStack_65c) {
      dStack_66c = dStack_65c;
      dStack_65c = dVar5;
    }
    dStack_34 = dStack_66c / dStack_65c - _DAT_01543280;
    if (_DAT_01543330 < dStack_34) {
      uStack_10 = uStack_10 | uStack_20;
      FUN_0115b470(auStack_644,s___Curve_too_steep_0149cd34);
    }
  }
  if (uStack_10 == 0) {
    if (in_stack_00000068 == 2) {
      FUN_0115b470(auStack_644,s___Drive_SHOULD_be_able_to_do_noi_0149cd48);
    }
    else {
      FUN_0115b470(auStack_644,s___Drive_SHOULD_be_able_to_do_sec_0149cd78);
    }
  }
  if (in_stack_00000068 == 2) {
    _sprintf(acStack_43c,s_70010F87842300FAE9AE7AE2F5F94519_0149cdc0,dStack_444,param_5,dVar4,
             param_4,dStack_3c,SUB84(param_3,0),(int)((ulonglong)param_3 >> 0x20),auStack_644);
  }
  else {
    _sprintf(acStack_43c,s_70010F87842300FAE9AE7AE2F5F94519_0149ceb8,dStack_444,param_5,dVar4,
             param_4,dStack_3c,param_3,SUB84(dStack_34,0),(int)((ulonglong)dStack_34 >> 0x20),
             auStack_644);
  }
  (*in_stack_00000040)(0,acStack_43c);
  return uStack_10;
}

