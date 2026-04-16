/*
 * Decompiled function
 * Entry address: 0x781b9e
 * Signature: undefined FUN_00781b9e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858024 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00781b9e(void)

{
  undefined4 *in_ECX;
  
  if ((HGDIOBJ)*in_ECX != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)*in_ECX);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 0;
}

