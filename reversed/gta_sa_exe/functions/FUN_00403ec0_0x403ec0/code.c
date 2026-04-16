/*
 * Decompiled function
 * Entry address: 0x403ec0
 * Signature: undefined FUN_00403ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 */

void FUN_00403ec0(undefined2 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  if (*(short *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 8) == 0) {
    FUN_004089a0((int)*(short *)((int)in_ECX + 0x22));
    *(undefined2 *)((int)in_ECX + 0x22) = param_1;
    return;
  }
  *(undefined2 *)((int)in_ECX + 0x22) = param_1;
  return;
}

