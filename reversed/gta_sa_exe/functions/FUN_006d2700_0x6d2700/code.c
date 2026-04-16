/*
 * Decompiled function
 * Entry address: 0x6d2700
 * Signature: undefined FUN_006d2700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d271a @ 0x6d271a | (global)
 * CALLEE: FUN_00401ea2 @ 0x401ea2 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006d2700(int param_1,int param_2)

{
  undefined4 unaff_ESI;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 2) {
    FUN_006d271a(unaff_ESI);
    return;
  }
  FUN_00401ea2();
  return;
}

