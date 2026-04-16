/*
 * Decompiled function
 * Entry address: 0x4c9910
 * Signature: undefined FUN_004c9910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4f70 @ 0x4c4f70 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_006d2960 @ 0x6d2960 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004c9910(undefined4 param_1)

{
  int iVar1;
  
  FUN_004c4f70(param_1);
  FUN_00749b70(param_1,&LAB_004c5280,&LAB_00733670);
  iVar1 = FUN_004c5400(param_1,"gunflash");
  if (iVar1 != 0) {
    iVar1 = FUN_007348c0(iVar1);
    if (iVar1 != 0) {
      FUN_006d2960(iVar1,0);
      *(undefined1 *)(iVar1 + 2) = 0;
      *(undefined4 *)(**(int **)(*(int *)(iVar1 + 0x18) + 0x20) + 0xc) = 0x41800000;
    }
  }
  return;
}

