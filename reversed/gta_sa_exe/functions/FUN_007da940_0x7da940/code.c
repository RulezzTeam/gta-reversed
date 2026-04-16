/*
 * Decompiled function
 * Entry address: 0x7da940
 * Signature: undefined FUN_007da940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007da940(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  param_4._0_2_ = CONCAT11((char)((uint)param_4 >> 0x10),(char)((uint)param_4 >> 0x18));
  param_4._0_3_ = CONCAT12((char)((uint)iVar2 >> 8),(undefined2)param_4);
  param_4 = CONCAT13((char)iVar2,(undefined3)param_4);
  FUN_007d2be0(param_1,&param_4,4);
  FUN_007d2be0(param_1,param_2,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,param_2,4);
  if ((param_3 != 0) && (iVar2 != 0)) {
    FUN_007d2e30(param_1,param_3,iVar2);
    FUN_007d2be0(param_1,param_3,iVar2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x110);
  param_4._0_2_ = CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18));
  param_4._0_3_ = CONCAT12((char)((uint)uVar1 >> 8),(undefined2)param_4);
  param_4 = CONCAT13((char)uVar1,(undefined3)param_4);
  FUN_007d2be0(param_1,&param_4,4);
  return;
}

