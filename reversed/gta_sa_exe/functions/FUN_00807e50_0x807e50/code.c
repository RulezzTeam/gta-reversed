/*
 * Decompiled function
 * Entry address: 0x807e50
 * Signature: undefined FUN_00807e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00807e50(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(DAT_00c9bc58 + 0x24 + DAT_00c97b24);
  piVar2 = *(int **)(DAT_00c9bc58 + 0x20 + DAT_00c97b24);
  piVar3 = (int *)*piVar2;
  if (piVar3 != piVar2) {
    if ((int *)*piVar1 == piVar1) {
      *piVar1 = (int)piVar3;
      piVar3[1] = (int)piVar1;
      piVar3 = (int *)piVar2[1];
      piVar1[1] = (int)piVar3;
      *piVar3 = (int)piVar1;
    }
    else {
      piVar4 = (int *)piVar1[1];
      *piVar4 = (int)piVar3;
      piVar3[1] = (int)piVar4;
      piVar3 = (int *)piVar2[1];
      *piVar3 = (int)piVar1;
      piVar1[1] = (int)piVar3;
    }
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
  }
  *(int **)(DAT_00c9bc58 + 0x24 + DAT_00c97b24) = piVar2;
  *(int **)(DAT_00c9bc58 + 0x20 + DAT_00c97b24) = piVar1;
  *(undefined4 *)(DAT_00c9bc58 + 8 + DAT_00c97b24) = 0;
  return;
}

