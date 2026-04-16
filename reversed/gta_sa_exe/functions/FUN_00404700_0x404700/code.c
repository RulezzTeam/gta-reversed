/*
 * Decompiled function
 * Entry address: 0x404700
 * Signature: undefined FUN_00404700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005529f0 @ 0x5529f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_00404700(undefined4 *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_2 == 0xffffffff) &&
     (iVar1 = FUN_0056e210(0xffffffff), param_2 = DAT_00b72914, iVar1 != 0)) {
    param_2 = (uint)*(byte *)(iVar1 + 0x2f);
  }
  if ((param_2 == 0) || ((float)param_1[2] < 900.0)) {
    if (param_2 == DAT_00b72914) {
      pcVar2 = FUN_004045f0;
    }
    else {
      pcVar2 = (code *)&LAB_00404690;
    }
  }
  else {
    pcVar2 = FUN_00404660;
  }
  uStack_4 = param_1[1];
  uStack_8 = *param_1;
  DAT_008e3ef8 = param_2;
  FUN_005529f0(&uStack_8,pcVar2);
  return;
}

