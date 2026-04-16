/*
 * Decompiled function
 * Entry address: 0x1135390
 * Signature: undefined FUN_01135390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01135390(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x804) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x804) + 4);
  }
  return uVar1;
}

