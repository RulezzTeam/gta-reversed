/*
 * Decompiled function
 * Entry address: 0x56dfb8
 * Signature: undefined FUN_0056dfb8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0056dfb8(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  uint in_ECX;
  undefined4 *puVar2;
  
  if (((in_ECX & 0x100) == 0) || (iVar1 = *(int *)(in_EAX + 0x58c), iVar1 == 0)) {
    if (*(int *)(in_EAX + 0x14) == 0) {
      puVar2 = (undefined4 *)(in_EAX + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(in_EAX + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  return;
}

