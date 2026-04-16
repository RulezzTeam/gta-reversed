/*
 * Decompiled function
 * Entry address: 0x7112d0
 * Signature: undefined FUN_007112d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00710bc0 @ 0x710bc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007112d0(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  
  uVar1 = FUN_0072f420();
  *(undefined4 *)(unaff_ESI + 0x10) = uVar1;
  FUN_00571b70();
  FUN_00710bc0(&DAT_00c6a168);
  return;
}

