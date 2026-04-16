/*
 * Decompiled function
 * Entry address: 0x7922d1
 * Signature: undefined FUN_007922d1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: int | int
 */

int FUN_007922d1(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x40) == 0) {
      FUN_0079227b();
    }
    *(undefined4 *)(in_ECX + 0x40) = 1;
    *(undefined4 *)(in_ECX + 0x44) = 1;
  }
  return param_1;
}

