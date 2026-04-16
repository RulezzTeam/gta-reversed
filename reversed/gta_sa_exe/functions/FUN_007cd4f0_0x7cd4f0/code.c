/*
 * Decompiled function
 * Entry address: 0x7cd4f0
 * Signature: undefined FUN_007cd4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_007cd4f0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  puVar1 = (undefined4 *)param_1[4];
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    puVar2 = (undefined4 *)((int)puVar4 + *(int *)(*param_1 + 8));
    puVar4 = (undefined4 *)((int)puVar4 + *(int *)(*param_1 + 8));
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

