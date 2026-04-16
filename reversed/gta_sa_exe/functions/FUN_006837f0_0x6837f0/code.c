/*
 * Decompiled function
 * Entry address: 0x6837f0
 * Signature: undefined FUN_006837f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006182b0 @ 0x6182b0 | (global)
 * CALLEE: FUN_006182f0 @ 0x6182f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_006837f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006182b0(0,param_1);
  if (cVar1 != '\0') {
    FUN_006182f0(0,param_1,0xfa);
  }
  cVar1 = FUN_006182b0(1,param_1);
  if (cVar1 != '\0') {
    FUN_006182f0(1,param_1,0xfa);
  }
  return;
}

