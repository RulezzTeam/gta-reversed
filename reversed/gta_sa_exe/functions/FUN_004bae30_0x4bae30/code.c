/*
 * Decompiled function
 * Entry address: 0x4bae30
 * Signature: undefined FUN_004bae30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005f1e70 @ 0x5f1e70 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678700 @ 0x678700 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004bae30(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083acab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005effe0(0x158,0,0x3f800000,0,0,0);
  uVar2 = FUN_005f1e70(*in_ECX,(float *)(param_1 + 0x18));
  iVar3 = FUN_0061a5a0(0x18);
  uStack_4 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00678700(uVar2,0);
  }
  in_ECX[9] = iVar3;
  uStack_4 = 0xffffffff;
  FUN_005429f0(0,0,DAT_00b7cb5c + DAT_00b7cb5c);
  *(float *)(*in_ECX + 0x44) = (*(float *)(param_1 + 0x18) * 0.6 + *(float *)(*in_ECX + 0x44)) * 0.5
  ;
  *(float *)(*in_ECX + 0x48) = (*(float *)(param_1 + 0x1c) * 0.6 + *(float *)(*in_ECX + 0x48)) * 0.5
  ;
  iVar3 = *in_ECX;
  fVar1 = SQRT(*(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) +
               *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44));
  if (0.2 < fVar1) {
    fVar1 = 0.2 / fVar1;
    *(float *)(iVar3 + 0x44) = fVar1 * *(float *)(iVar3 + 0x44);
    *(float *)(*in_ECX + 0x48) = fVar1 * *(float *)(*in_ECX + 0x48);
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = pvStack_c;
  return;
}

