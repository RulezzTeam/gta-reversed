/*
 * Decompiled function
 * Entry address: 0x5ec220
 * Signature: undefined FUN_005ec220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005ec220(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 8);
  puVar2 = (undefined4 *)(param_2 + 4);
  if (puVar2 != puVar1) {
    iVar3 = param_2 - (int)puVar2;
    do {
      *(undefined4 *)(iVar3 + (int)puVar2) = *puVar2;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar1);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}

