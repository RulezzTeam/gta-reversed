/*
 * Decompiled function
 * Entry address: 0x4aa750
 * Signature: undefined FUN_004aa750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004dcf20 @ 0x4dcf20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_004aa750(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  *(int *)(in_ECX + 8) = param_1;
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  *(undefined4 *)(in_ECX + 0xc) = param_3;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  *(undefined1 *)(in_ECX + 0x51) = 0;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  *(undefined2 *)(in_ECX + 0x5c) = 0;
  *(undefined2 *)(in_ECX + 0x5e) = 1000;
  *(undefined2 *)(in_ECX + 0x60) = 1000;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(byte *)(in_ECX + 0x62) = *(byte *)(in_ECX + 0x62) & 0xfc | 4;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    puVar1 = (undefined4 *)FUN_0072f420(0x14,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[4] = 0;
    }
    *(undefined4 **)(in_ECX + 0x74) = puVar1;
    puVar5 = *(undefined4 **)(param_1 + 0x20);
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  iVar4 = 0;
  pvVar2 = operator_new((int)*(char *)(param_1 + 0x1b) << 2);
  *(void **)(in_ECX + 0x78) = pvVar2;
  if ('\0' < *(char *)(param_1 + 0x1b)) {
    do {
      uVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) + 0xc))();
      *(undefined4 *)(*(int *)(in_ECX + 0x78) + iVar4 * 4) = uVar3;
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x78) + iVar4 * 4) + 4))
                (*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(char *)(param_1 + 0x1b));
  }
  FUN_004dcf20(in_ECX);
  return 1;
}

