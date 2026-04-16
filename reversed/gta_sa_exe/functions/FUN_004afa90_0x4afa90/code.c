/*
 * Decompiled function
 * Entry address: 0x4afa90
 * Signature: undefined FUN_004afa90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004afa30 @ 0x4afa30 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

undefined4 FUN_004afa90(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  cVar1 = FUN_004afa30(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)FUN_004b8ca0();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 4))(), iVar3 == 0x3f)) {
    iVar3 = (**(code **)(*piVar2 + 0x28))();
    iVar4 = (**(code **)(*in_ECX + 0x28))();
    if (iVar3 == iVar4) {
      if ((1999 < in_ECX[6] - piVar2[6]) &&
         (1.0 <= ((float)in_ECX[7] - (float)piVar2[7]) * ((float)in_ECX[7] - (float)piVar2[7]) +
                 ((float)in_ECX[8] - (float)piVar2[8]) * ((float)in_ECX[8] - (float)piVar2[8]) +
                 ((float)in_ECX[9] - (float)piVar2[9]) * ((float)in_ECX[9] - (float)piVar2[9]))) {
        return 1;
      }
      return 0;
    }
  }
  return 1;
}

