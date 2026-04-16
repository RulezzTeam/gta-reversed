/*
 * Decompiled function
 * Entry address: 0x44a660
 * Signature: undefined FUN_0044a660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00449ff0 @ 0x449ff0 | (global)
 * CALLEE: FUN_004dc860 @ 0x4dc860 | (global)
 * TYPE: float | float
 * TYPE: int[2] | int[2
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0044a660(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int aiStack_8 [2];
  
  if (*(char *)(in_ECX + 0x4c) == ',') {
    fVar1 = DAT_00b7cb5c * 0.0011;
  }
  else if (*(char *)(in_ECX + 0x4c) == '-') {
    fVar1 = DAT_00b7cb5c * 0.0011;
  }
  else {
    fVar1 = DAT_00b7cb5c * 0.011;
  }
  aiStack_8[1] = 0;
  aiStack_8[0] = 0;
  *(float *)(in_ECX + 0x38) = fVar1 + *(float *)(in_ECX + 0x38);
  if (1.0 <= *(float *)(in_ECX + 0x38)) {
    *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
    FUN_00449ff0(aiStack_8,aiStack_8 + 1);
    if (aiStack_8[0] != 0) {
      if (*(int *)(aiStack_8[0] + 0x14) == 0) {
        iVar2 = aiStack_8[0] + 4;
      }
      else {
        iVar2 = *(int *)(aiStack_8[0] + 0x14) + 0x30;
      }
      FUN_004dc860(0xa0,iVar2,0,0x3f800000);
    }
    return 1;
  }
  FUN_00449ff0(aiStack_8,aiStack_8 + 1);
  if (aiStack_8[0] != 0) {
    if (*(int *)(aiStack_8[0] + 0x14) == 0) {
      iVar2 = aiStack_8[0] + 4;
    }
    else {
      iVar2 = *(int *)(aiStack_8[0] + 0x14) + 0x30;
    }
    FUN_004dc860(0x9f,iVar2,0,0x3f800000);
  }
  return 0;
}

