/*
 * Decompiled function
 * Entry address: 0x569694
 * Signature: undefined FUN_00569694(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

float10 FUN_00569694(void)

{
  char cVar1;
  undefined4 uStack00000030;
  float in_stack_0000003c;
  
  uStack00000030 = 0x447a0000;
  cVar1 = FUN_005674e0();
  if (cVar1 == '\0') {
    return (float10)20.0;
  }
  return (float10)in_stack_0000003c;
}

