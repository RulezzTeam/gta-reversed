/*
 * Decompiled function
 * Entry address: 0x76be60
 * Signature: undefined FUN_0076be60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0076be60(undefined4 param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x1c) = param_1;
  if (*(int *)(in_ECX + 0x60) != 0xc) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x54) + 0x1c);
    *piVar1 = *piVar1 + -1;
  }
  if (param_2 != 0) {
    *(int *)(*(int *)(in_ECX + 0x54) + 0x18) = param_2;
  }
  return 0;
}

