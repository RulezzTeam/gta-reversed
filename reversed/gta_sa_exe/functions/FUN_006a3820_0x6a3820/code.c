/*
 * Decompiled function
 * Entry address: 0x6a3820
 * Signature: undefined FUN_006a3820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156e9c0 @ 0x44d520 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_006a3820(void)

{
  char cVar1;
  int *in_ECX;
  
  if ((*(byte *)((int)in_ECX + 0x3db) & 3) != 0) {
    cVar1 = thunk_FUN_0156e9c0();
    if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x006a383a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*in_ECX + 0xd8))();
      return;
    }
  }
  return;
}

