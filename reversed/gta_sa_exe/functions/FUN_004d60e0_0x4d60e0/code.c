/*
 * Decompiled function
 * Entry address: 0x4d60e0
 * Signature: undefined FUN_004d60e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cce40 @ 0x7cce40 | (global)
 * TYPE: int | int
 */

void FUN_004d60e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_007cce40(0x253f2fb,0,0,0);
  if (iVar2 == 0) {
    return;
  }
  *(int *)(iVar2 + 4) = iVar1 * 2;
  return;
}

