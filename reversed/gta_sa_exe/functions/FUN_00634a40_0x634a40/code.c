/*
 * Decompiled function
 * Entry address: 0x634a40
 * Signature: undefined FUN_00634a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00634a40(undefined4 param_1)

{
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x1d) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x1d) = 1;
    (**(code **)(*in_ECX + 0x18))(param_1,0,0);
  }
  return;
}

