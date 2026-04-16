/*
 * Decompiled function
 * Entry address: 0x784975
 * Signature: undefined FUN_00784975(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007848a2 @ 0x7848a2 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 */

undefined4 * FUN_00784975(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uStack_c;
  
  pvVar1 = operator_new(0x60);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_007848a2();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)(in_ECX + 0x10);
  puVar5 = puVar2 + 4;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2[0xc] = *(undefined4 *)(in_ECX + 0x30);
  puVar2[0xd] = *(undefined4 *)(in_ECX + 0x34);
  puVar2[0xe] = *(undefined4 *)(in_ECX + 0x38);
  puVar2[0x15] = *(undefined4 *)(in_ECX + 0x54);
  puVar2[0x16] = *(undefined4 *)(in_ECX + 0x58);
  if (*(int **)(in_ECX + 0x3c) == (int *)0x0) {
LAB_007849f1:
    if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x40) + 8))();
      puVar2[0x10] = iVar3;
      if (iVar3 == 0) goto LAB_007849e5;
    }
    uStack_c = 0;
    piVar6 = (int *)(in_ECX + 0x44);
    do {
      if ((int *)*piVar6 != (int *)0x0) {
        iVar3 = (**(code **)(*(int *)*piVar6 + 8))();
        *(int *)(((int)puVar2 - in_ECX) + (int)piVar6) = iVar3;
        if (iVar3 == 0) goto LAB_007849e5;
      }
      uStack_c = uStack_c + 1;
      piVar6 = piVar6 + 1;
    } while (uStack_c < 4);
  }
  else {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x3c) + 8))();
    puVar2[0xf] = iVar3;
    if (iVar3 != 0) goto LAB_007849f1;
LAB_007849e5:
    (**(code **)*puVar2)(1);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

