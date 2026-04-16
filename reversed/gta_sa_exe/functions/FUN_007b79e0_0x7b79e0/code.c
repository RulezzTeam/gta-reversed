/*
 * Decompiled function
 * Entry address: 0x7b79e0
 * Signature: undefined FUN_007b79e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa6, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] * | undefined1[16
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b79e0(float *param_1,undefined1 (*param_2) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 in_XMM3 [16];
  undefined1 auVar5 [16];
  
  if ((_DAT_00c97050 & 1) == 0) {
    _DAT_00c97050 = _DAT_00c97050 | 1;
    _DAT_00c97040 = 0.5;
    fRam00c97044 = 0.0;
    fRam00c97048 = 0.0;
    fRam00c9704c = 0.0;
  }
  fVar3 = fRam00c9704c;
  fVar2 = fRam00c97048;
  fVar1 = fRam00c97044;
  if ((_DAT_00c97050 & 2) == 0) {
    _DAT_00c97050 = _DAT_00c97050 | 2;
    _DAT_00c97030 = 3.0;
    uRam00c97034 = 0;
    uRam00c97038 = 0;
    uRam00c9703c = 0;
  }
  auVar5 = rsqrtss(in_XMM3,*param_2);
  fVar4 = auVar5._0_4_;
  *param_1 = _DAT_00c97040 * fVar4 * (_DAT_00c97030 - SUB164(*param_2,0) * fVar4 * fVar4);
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  return;
}

