/*
 * Decompiled function
 * Entry address: 0x420e30
 * Signature: undefined thunk_FUN_0156d5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

bool thunk_FUN_0156d5d0(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[2] != '\0') {
    if (*(char *)((int)in_ECX + 9) != '\0') {
      *in_ECX = *(int *)(DAT_01560598 << 9 | DAT_01560598 >> 0x17);
      *(undefined1 *)((int)in_ECX + 9) = 0;
    }
    return (uint)(in_ECX[1] + *in_ECX) <= DAT_00b7cb84;
  }
  return false;
}

