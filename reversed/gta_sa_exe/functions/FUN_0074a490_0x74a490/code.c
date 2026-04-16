/*
 * Decompiled function
 * Entry address: 0x74a490
 * Signature: undefined FUN_0074a490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_0074a490(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  piVar1 = (int *)(param_1 + 8);
  puVar2 = (undefined4 *)(param_2 + 0x40);
  *(int **)(param_2 + 0x44) = piVar1;
  *puVar2 = uVar3;
  *(undefined4 **)(*piVar1 + 4) = puVar2;
  *piVar1 = (int)puVar2;
  *(int *)(param_2 + 0x3c) = param_1;
  return;
}

