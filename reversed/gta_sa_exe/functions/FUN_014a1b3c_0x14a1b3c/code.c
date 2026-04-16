/*
 * Decompiled function
 * Entry address: 0x14a1b3c
 * Signature: undefined FUN_014a1b3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x50142444, 4) | (global)
 * CALLEE: FUN_014a1bdc @ 0x14a1bdc | (global)
 * CALLEE: FUN_014a200c @ 0x14a200c | (global)
 * CALLEE: FUN_014a206c @ 0x14a206c | (global)
 * CALLEE: FUN_014a1aac @ 0x14a1aac | (global)
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

void FUN_014a1b3c(void)

{
  int iVar1;
  uint3 in_ECX;
  
  uRam0041c3bc = (*(code *)0x50142444)(&DAT_004161e0,0x401450,(uint)in_ECX);
                    /* WARNING: Read-only address (ram,0x0041c3bc) is written */
                    /* WARNING: Read-only address (ram,0x0041c3a0) is written */
  uRam0041c3a0 = 0x10;
                    /* WARNING: Read-only address (ram,0x0041c3b0) is written */
  uRam0041c3b0 = 0;
  iVar1 = FUN_014a1bdc(2,0,3000);
  if (iVar1 != 0) {
    FUN_014a200c();
    FUN_014a1bdc(4,0,0);
    iVar1 = FUN_014a206c();
    if (iVar1 == 0) {
      FUN_014a1aac(&DAT_004161ec);
    }
  }
  FUN_014a1bdc(1,DAT_0041c5c8,0);
  return;
}

