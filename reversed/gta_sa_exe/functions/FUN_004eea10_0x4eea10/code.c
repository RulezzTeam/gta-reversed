/*
 * Decompiled function
 * Entry address: 0x4eea10
 * Signature: undefined FUN_004eea10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580a4 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004eea10(void)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x809) = 1;
  ResumeThread((HANDLE)*in_ECX);
  return;
}

