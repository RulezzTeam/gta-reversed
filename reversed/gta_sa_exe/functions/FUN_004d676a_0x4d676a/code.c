/*
 * Decompiled function
 * Entry address: 0x4d676a
 * Signature: undefined FUN_004d676a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004d676a(void)

{
  int in_EAX;
  int in_ECX;
  
  if ((*(int *)(in_ECX + in_EAX) != 0) && (*(int *)(*(int *)(in_ECX + in_EAX) + 8) != 0)) {
    return 1;
  }
  return 0;
}

