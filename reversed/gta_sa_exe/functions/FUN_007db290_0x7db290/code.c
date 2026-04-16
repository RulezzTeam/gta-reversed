/*
 * Decompiled function
 * Entry address: 0x7db290
 * Signature: undefined FUN_007db290(int param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void __cdecl FUN_007db290(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_4;
  
  uVar1 = param_2;
  iVar4 = param_1;
  uVar2 = (uint)param_2 >> 0x18;
  uVar3 = (uint)param_2 >> 0x10;
  param_2._3_1_ = (undefined1)uVar1;
  param_2._0_3_ = CONCAT12((char)((uint)uVar1 >> 8),CONCAT11((char)uVar3,(char)uVar2));
  local_4 = 0x4000000;
  FUN_007d2be0(param_1,&local_4,4);
  FUN_007d2be0(iVar4,&DAT_00883114,4);
  FUN_007d2e10(iVar4);
  FUN_007d2e30(iVar4,&DAT_00883114,4);
  FUN_007d2e30(iVar4,&param_2,4);
  FUN_007d2be0(iVar4,&param_2,4);
  uVar1 = *(undefined4 *)(iVar4 + 0x110);
  param_1 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(iVar4,&param_1,4);
  return;
}

