/*
 * Decompiled function
 * Entry address: 0x539d50
 * Signature: undefined FUN_00539d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_00539d50(void)

{
  byte *in_ECX;
  int iVar1;
  
  iVar1 = 0x3c;
  do {
    if (((*in_ECX & 1) != 0) && (*(int *)(in_ECX + 0x24) == 0)) {
      FUN_00539360(in_ECX + 4,0);
    }
    in_ECX = in_ECX + 0x28;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

