/*
 * Decompiled function
 * Entry address: 0x8081f0
 * Signature: undefined FUN_008081f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00810040 @ 0x810040 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_008081f0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  **(undefined4 **)(DAT_00c9bc58 + 0x14 + DAT_00c97b24) =
       *(undefined4 *)(DAT_00c9bc58 + 0x18 + DAT_00c97b24);
  piVar1 = (int *)(DAT_00c9bc58 + 0x18 + DAT_00c97b24);
  piVar5 = *(int **)(DAT_00c9bc58 + 0x10 + DAT_00c97b24);
  while (piVar5 != piVar1) {
    piVar4 = (int *)*piVar5;
    if ((code *)piVar5[5] != (code *)0x0) {
      (*(code *)piVar5[5])(piVar5);
    }
    if ((undefined4 *)piVar5[4] != (undefined4 *)0x0) {
      *(undefined4 *)piVar5[4] = 0;
    }
    if (*piVar5 == 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(piVar5);
      piVar5 = piVar4;
    }
    else {
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      piVar2 = (int *)(DAT_00c9bc58 + 4 + DAT_00c97b24);
      *piVar2 = *piVar2 - piVar5[2];
      FUN_00810040();
      piVar5 = piVar4;
    }
  }
  iVar3 = DAT_00c9bc58 + 0x10 + DAT_00c97b24;
  *(int *)iVar3 = iVar3;
  *(int *)(DAT_00c9bc58 + 0x14 + DAT_00c97b24) = DAT_00c9bc58 + 0x10 + DAT_00c97b24;
  iVar3 = DAT_00c9bc58 + 0x18 + DAT_00c97b24;
  *(int *)iVar3 = iVar3;
  *(int *)(DAT_00c9bc58 + 0x1c + DAT_00c97b24) = DAT_00c9bc58 + 0x18 + DAT_00c97b24;
  *(undefined4 *)(DAT_00c9bc58 + 8 + DAT_00c97b24) = 0;
  return 1;
}

