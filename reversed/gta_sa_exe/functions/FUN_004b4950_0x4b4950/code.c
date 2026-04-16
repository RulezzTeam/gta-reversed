/*
 * Decompiled function
 * Entry address: 0x4b4950
 * Signature: undefined FUN_004b4950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

undefined4 FUN_004b4950(int param_1)

{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  cVar2 = FUN_005df8f0();
  if ((((((cVar2 == '\0') && (cVar2 = FUN_005e0170(), cVar2 != '\0')) &&
        (iVar4 = *(int *)(in_ECX + 0x14), iVar4 != 0)) &&
       ((*(int *)(in_ECX + 0x18) != 1 && (*(int *)(param_1 + 0xfc) == 0)))) &&
      ((*(int *)(iVar4 + 0xfc) != param_1 &&
       (((*(byte *)(iVar4 + 0x40) & 0x20) == 0 &&
        (pfVar1 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar4 + 0x22)] + 0x14),
        0.01 <= pfVar1[3] - *pfVar1)))))) &&
     ((0.01 <= pfVar1[4] - pfVar1[1] && (0.01 <= pfVar1[5] - pfVar1[2])))) {
    piVar3 = (int *)FUN_00681720();
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    iVar4 = (**(code **)(*piVar3 + 0x10))();
    if ((iVar4 != 0x3ab) || (piVar3[3] != *(int *)(in_ECX + 0x14))) {
      iVar4 = (**(code **)(*piVar3 + 0x10))();
      if (iVar4 != 0x1fe) {
        return 1;
      }
      if (piVar3[7] != *(int *)(in_ECX + 0x14)) {
        return 1;
      }
    }
  }
  return 0;
}

