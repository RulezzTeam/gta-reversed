/*
 * Decompiled function
 * Entry address: 0x53ee60
 * Signature: undefined FUN_0053ee60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0053ee60(void)

{
  int in_ECX;
  
  if ((*(short *)(in_ECX + 0x10) != 0) && (*(short *)(in_ECX + 0x40) == 0)) {
    return 1;
  }
  return 0;
}

