/*
 * Decompiled function
 * Entry address: 0x4e94a6
 * Signature: undefined FUN_004e94a6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_0040a0ed @ 0x40a0ed | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004e94a6(void)

{
  char in_DL;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    FUN_004d9c10(0);
    if (0 < unaff_ESI) goto code_r0x004e94a1;
  }
  else if ((char)(in_DL + '\x01') < unaff_ESI) {
code_r0x004e94a1:
    FUN_0040a0ed();
    return;
  }
  return;
}

