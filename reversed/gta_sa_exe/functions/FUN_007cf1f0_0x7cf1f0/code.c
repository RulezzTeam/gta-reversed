/*
 * Decompiled function
 * Entry address: 0x7cf1f0
 * Signature: int FUN_007cf1f0(int * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

int __cdecl FUN_007cf1f0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x10;
  puVar1 = (undefined4 *)FUN_00809540(param_1[1]);
  for (puVar2 = (undefined4 *)FUN_00809530(param_1[1]); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    iVar3 = (**(code **)(*param_1 + 0x24))(*puVar2);
    iVar4 = iVar4 + 0xc + iVar3;
  }
  return iVar4;
}

