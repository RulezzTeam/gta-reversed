/*
 * Decompiled function
 * Entry address: 0x751e30
 * Signature: uint FUN_00751e30(uint param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * CALLEE: FUN_00808b40 @ 0x808b40 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint __cdecl FUN_00751e30(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  iVar1 = FUN_00808b00(&DAT_008d62f8,param_1);
  iVar1 = FUN_007ed270(param_2,0x12,iVar1 + 0x30,0x36003,0xffff);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed270(param_2,1,0x18,0x36003,0xffff);
  if (iVar1 == 0) {
    return 0;
  }
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(undefined4 *)(param_1 + 0x18);
  local_c = *(undefined4 *)(param_1 + 0x20);
  local_8 = *(undefined4 *)(param_1 + 0x28);
  local_4 = (uint)*(byte *)(param_1 + 1) << 0x10 | (uint)*(byte *)(param_1 + 2);
  iVar1 = FUN_007ecb30(param_2,&local_18,0x18);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00808b40(&DAT_008d62f8,param_2,param_1);
  return -(uint)(iVar1 != 0) & param_1;
}

