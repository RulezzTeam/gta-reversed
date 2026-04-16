/*
 * Decompiled function
 * Entry address: 0x781b90
 * Signature: undefined FUN_00781b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858024 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00781b90(void)

{
  undefined4 *in_ECX;
  
  if ((HGDIOBJ)*in_ECX != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*in_ECX);
  }
  return;
}

