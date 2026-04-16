/*
 * Decompiled function
 * Entry address: 0x7db040
 * Signature: undefined FUN_007db040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007db040(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  param_3._0_2_ = CONCAT11((char)((uint)param_3 >> 0x10),(char)((uint)param_3 >> 0x18));
  param_3._0_3_ = CONCAT12((char)((uint)iVar2 >> 8),(undefined2)param_3);
  param_3 = CONCAT13((char)iVar2,(undefined3)param_3);
  FUN_007d2be0(param_1,&param_3,4);
  FUN_007d2be0(param_1,&DAT_008830ec,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,&DAT_008830ec,4);
  if ((param_2 != 0) && (iVar2 != 0)) {
    FUN_007d2e30(param_1,param_2,iVar2);
    FUN_007d2be0(param_1,param_2,iVar2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x110);
  param_3._0_2_ = CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18));
  param_3._0_3_ = CONCAT12((char)((uint)uVar1 >> 8),(undefined2)param_3);
  param_3 = CONCAT13((char)uVar1,(undefined3)param_3);
  FUN_007d2be0(param_1,&param_3,4);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 4;
  return;
}

