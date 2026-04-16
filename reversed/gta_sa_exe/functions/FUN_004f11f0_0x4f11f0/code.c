/*
 * Decompiled function
 * Entry address: 0x4f11f0
 * Signature: undefined FUN_004f11f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580a4 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004f11f0(void)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x11) = 1;
  ResumeThread((HANDLE)*in_ECX);
  return;
}

