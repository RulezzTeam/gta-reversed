/*
 * Decompiled function
 * Entry address: 0x59bd90
 * Signature: undefined FUN_0059bd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_0059bd90(int param_1,byte param_2)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) != 0) && (*(int *)(in_ECX + 0x44) != 0)) {
    FUN_007f2a20(*(int *)(in_ECX + 0x40));
  }
  *(int *)(in_ECX + 0x40) = param_1;
  *(uint *)(in_ECX + 0x44) = (uint)param_2;
  if (param_1 != 0) {
    FUN_0059ad70(param_1);
  }
  return;
}

