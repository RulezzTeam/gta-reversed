/*
 * Decompiled function
 * Entry address: 0x76eb1c
 * Signature: undefined FUN_0076eb1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e464 @ 0x76e464 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0076eb1c(int param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  uint *puVar2;
  
  iVar1 = FUN_0076e464(param_1,&param_1);
  if (-1 < iVar1) {
    if (param_2 == 0xff) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
      *puVar2 = *puVar2 & 0x20;
      puVar2 = (uint *)(param_1 * 4 + *(int *)(in_ECX + 0x1c));
      *puVar2 = *puVar2 | 1;
    }
    else if (param_2 == 0x10) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
      *puVar2 = *puVar2 | 0x10;
    }
    else {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
      *puVar2 = *puVar2 & 0xfffffff0;
      puVar2 = (uint *)(param_1 * 4 + *(int *)(in_ECX + 0x1c));
      *puVar2 = *puVar2 | param_2 & 0xf;
    }
  }
  return;
}

