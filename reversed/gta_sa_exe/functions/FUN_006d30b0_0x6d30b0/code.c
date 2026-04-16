/*
 * Decompiled function
 * Entry address: 0x6d30b0
 * Signature: undefined FUN_006d30b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_006d30b0(undefined1 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x18),param_1);
  if (iVar1 != 0) {
    FUN_007f1200(iVar1,&LAB_004c7bb0,0x1000);
  }
  return;
}

