/*
 * Decompiled function
 * Entry address: 0x643700
 * Signature: undefined FUN_00643700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064eec0 @ 0x64eec0 | (global)
 * CALLEE: FUN_0064eee0 @ 0x64eee0 | (global)
 * CALLEE: FUN_0063d610 @ 0x63d610 | (global)
 * CALLEE: thunk_FUN_004020b0 @ 0x63d240 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00643700(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    cVar1 = FUN_0064eec0(*(int *)(in_ECX + 0xc));
    if (cVar1 != '\0') {
      cVar1 = FUN_0064eee0(param_1);
      if (cVar1 != '\0') {
        FUN_0063d610(param_1);
        thunk_FUN_004020b0(0x328,param_1);
        return;
      }
    }
  }
  thunk_FUN_004020b0(200,param_1);
  return;
}

