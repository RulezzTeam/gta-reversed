/*
 * Decompiled function
 * Entry address: 0x5397a0
 * Signature: undefined FUN_005397a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_005397a0(void)

{
  int iVar1;
  byte *in_ECX;
  
  iVar1 = 0x3c;
  do {
    *in_ECX = *in_ECX & 0xfd;
    in_ECX = in_ECX + 0x28;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

