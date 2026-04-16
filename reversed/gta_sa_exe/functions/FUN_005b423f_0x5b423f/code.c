/*
 * Decompiled function
 * Entry address: 0x5b423f
 * Signature: undefined FUN_005b423f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0044d2e0 @ 0x44d2e0 | (global)
 * CALLEE: FUN_0044d2d0 @ 0x44d2d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b423f(void)

{
  char *in_ECX;
  char *unaff_retaddr;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  int in_stack_0000007c;
  
  uStack00000044 = 0x3f800000;
  uStack00000040 = 0;
  _sscanf(in_ECX,unaff_retaddr);
  if (in_stack_0000007c == -1) {
    FUN_00821b40();
    FUN_00821b40();
    FUN_00821b40();
    FUN_00821b40();
    FUN_0044d2e0();
    return;
  }
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_00821b40();
  FUN_0044d2d0();
  return;
}

