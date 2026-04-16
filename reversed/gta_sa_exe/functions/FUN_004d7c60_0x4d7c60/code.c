/*
 * Decompiled function
 * Entry address: 0x4d7c60
 * Signature: undefined FUN_004d7c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: FUN_004eec80 @ 0x4eec80 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_004d7c60(float param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 8);
  if (iVar3 == 0) {
    return;
  }
  if (((*(byte *)(in_ECX + 0x5c) & 1) != 0) &&
     (uVar2 = FUN_00821b40(),
     60.0 < (float)(int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
    if (*(float *)(in_ECX + 0x34) < param_1) {
      cVar1 = FUN_004eeaa0(iVar3,param_1,0xfffffffe,0);
      if (cVar1 != '\0') goto LAB_004d7cee;
      iVar3 = *(int *)(in_ECX + 8);
    }
    else {
      cVar1 = FUN_004eeaa0(iVar3,param_1,0xffffffff,0);
      if (cVar1 != '\0') goto LAB_004d7cee;
      iVar3 = *(int *)(in_ECX + 8);
    }
  }
  FUN_004eec80(iVar3,param_1);
LAB_004d7cee:
  *(float *)(in_ECX + 0x34) = param_1;
  return;
}

