/*
 * Decompiled function
 * Entry address: 0x60a8d0
 * Signature: undefined FUN_0060a8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0060a8d0(char param_1,float param_2)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  
  if ((param_1 == '\0') || (DAT_0096916e != '\0')) {
    iVar2 = *(int *)(in_ECX + 0x480);
    fVar4 = (float10)FUN_00559af0(8);
    if ((float10)*(float *)(iVar2 + 0x44) < fVar4) {
      *(float *)(*(int *)(in_ECX + 0x480) + 0x44) =
           DAT_00b7cb5c * param_2 + DAT_00b7cb5c * param_2 +
           *(float *)(*(int *)(in_ECX + 0x480) + 0x44);
    }
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x480);
    if ((*(float *)(iVar2 + 0x44) <= 0.0) || ((*(uint *)(in_ECX + 0x470) & 0x100000) == 0)) {
      FUN_00821b40(3,0);
      FUN_0073a530();
    }
    else {
      fVar3 = *(float *)(iVar2 + 0x44) - DAT_00b7cb5c * param_2;
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      *(float *)(iVar2 + 0x44) = fVar3;
    }
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x480) + 0x34);
  *puVar1 = *puVar1 & 0xffffff7f;
  return;
}

