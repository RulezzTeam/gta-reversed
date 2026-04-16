/*
 * Decompiled function
 * Entry address: 0x40afaa
 * Signature: undefined FUN_0040afaa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00611b90 @ 0x611b90 | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: FUN_00611c20 @ 0x611c20 | (global)
 * CALLEE: thunk_FUN_015704a0 @ 0x407dd0 | (global)
 * CALLEE: FUN_00611bb0 @ 0x611bb0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0040afaa(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar3 = &DAT_00c0e9f8;
  puVar4 = (undefined4 *)&stack0x00000008;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  puVar3 = &DAT_00c0e9c8;
  puVar4 = (undefined4 *)&stack0x00000038;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  FUN_00611b90();
  FUN_00611b90();
  iVar5 = 0;
  iVar2 = FUN_00611c30();
  if (0 < iVar2) {
    do {
      uVar1 = FUN_00611c20(iVar5);
      thunk_FUN_015704a0(uVar1);
      FUN_00611bb0(uVar1);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_00611c30();
    } while (iVar5 < iVar2);
  }
  iVar5 = 0;
  iVar2 = FUN_00611c30();
  if (0 < iVar2) {
    do {
      uVar1 = FUN_00611c20(iVar5);
      thunk_FUN_015704a0(uVar1);
      FUN_00611bb0(uVar1);
      iVar5 = iVar5 + 1;
      iVar2 = FUN_00611c30();
    } while (iVar5 < iVar2);
  }
  return;
}

