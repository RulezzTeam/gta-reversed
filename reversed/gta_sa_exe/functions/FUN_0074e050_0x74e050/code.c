/*
 * Decompiled function
 * Entry address: 0x74e050
 * Signature: uint FUN_0074e050(int * param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008045a0 @ 0x8045a0 | (global)
 * CALLEE: FUN_00808b00 @ 0x808b00 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * CALLEE: FUN_008045e0 @ 0x8045e0 | (global)
 * CALLEE: FUN_00808b40 @ 0x808b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint __cdecl FUN_0074e050(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = 0x28;
  if (*param_1 != 0) {
    iVar2 = FUN_008045a0(*param_1);
    iVar2 = iVar2 + 0x34;
  }
  iVar1 = FUN_00808b00(&DAT_008d62a4,param_1);
  iVar2 = FUN_007ed270(param_2,7,iVar2 + 0xc + iVar1,0x36003,0xffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_007ed270(param_2,1,0x1c,0x36003,0xffff);
  if (iVar2 == 0) {
    return 0;
  }
  local_10 = (uint)(*param_1 != 0);
  local_c = param_1[3];
  local_18 = param_1[1];
  local_8 = param_1[4];
  local_1c = 0;
  local_4 = param_1[5];
  iVar2 = FUN_007ecb30(param_2,&local_1c,0x1c);
  if (iVar2 == 0) {
    return 0;
  }
  if (*param_1 != 0) {
    iVar2 = FUN_008045e0(*param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_00808b40(&DAT_008d62a4,param_2,param_1);
  return -(uint)(iVar2 != 0) & (uint)param_1;
}

