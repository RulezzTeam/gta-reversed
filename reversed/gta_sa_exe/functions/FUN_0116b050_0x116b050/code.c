/*
 * Decompiled function
 * Entry address: 0x116b050
 * Signature: undefined FUN_0116b050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0116b050(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(in_ECX + 0x18);
  }
  return uVar1;
}

