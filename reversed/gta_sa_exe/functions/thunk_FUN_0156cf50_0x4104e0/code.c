/*
 * Decompiled function
 * Entry address: 0x4104e0
 * Signature: undefined thunk_FUN_0156cf50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005529f0 @ 0x5529f0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156cf50(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0xffffffff) {
    iVar1 = FUN_0056e210(0xffffffff);
    if (iVar1 == 0) {
      param_2 = *(uint *)(_DAT_0156058c ^ 0xea7eade9);
    }
    else {
      param_2 = (uint)*(byte *)(iVar1 + 0x2f);
    }
  }
  uStack_8 = *param_1;
  uStack_4 = param_1[1];
  DAT_00965554 = param_2;
  if (param_2 == DAT_00b72914) {
    FUN_005529f0(&uStack_8,&LAB_004103d0);
    return;
  }
  FUN_005529f0(&uStack_8,&LAB_00410470);
  return;
}

