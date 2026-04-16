/*
 * Decompiled function
 * Entry address: 0xd507e0
 * Signature: undefined FUN_00d507e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d51020 @ 0xd51020 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Instruction at (ram,0x00d50825) overlaps instruction at (ram,0x00d50821)
    */

void FUN_00d507e0(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined4 unaff_EBP;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    FUN_00d51020(param_1,in_ECX,unaff_EBP);
    return;
  }
  FUN_00d51020(param_1,in_ECX,unaff_EBP);
  return;
}

