/*
 * Decompiled function
 * Entry address: 0x5d57e0
 * Signature: undefined FUN_005d57e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a8020 @ 0x5a8020 | (global)
 * CALLEE: FUN_005d5730 @ 0x5d5730 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005d57e0(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined4 auStack_88 [30];
  undefined1 uStack_10;
  
  uStack_94 = 0x84;
  FUN_005a8020();
  piVar1 = *(int **)(in_ECX + 0x480);
  uStack_90 = *(undefined4 *)*piVar1;
  uStack_8c = *(undefined1 *)(*piVar1 + 0x2c);
  puVar3 = (undefined4 *)piVar1[1];
  puVar4 = auStack_88;
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uStack_10 = (undefined1)piVar1[8];
  FUN_005d5730();
  FUN_005d1270(&uStack_94,4);
  FUN_005d1270(&uStack_90,0x84);
  return 1;
}

