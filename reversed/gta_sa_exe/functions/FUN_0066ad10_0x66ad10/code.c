/*
 * Decompiled function
 * Entry address: 0x66ad10
 * Signature: undefined FUN_0066ad10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0066ad10(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x50) & 1) != 0) && (cVar1 = FUN_006181a0(param_1), cVar1 != '\0')) {
    FUN_00618280(param_1,0xfa);
  }
  return;
}

