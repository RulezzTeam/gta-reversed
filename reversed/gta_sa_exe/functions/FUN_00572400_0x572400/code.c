/*
 * Decompiled function
 * Entry address: 0x572400
 * Signature: undefined FUN_00572400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572360 @ 0x572360 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined1 * FUN_00572400(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00572360(param_1,0);
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = iVar1;
    }
    return &DAT_00ba1df0 + (uint)*(ushort *)(iVar1 + 0x1c) * 0x11;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)&DAT_00ba3798;
  }
  return &DAT_00ba1df0;
}

