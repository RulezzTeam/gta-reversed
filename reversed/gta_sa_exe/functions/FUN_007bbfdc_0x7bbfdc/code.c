/*
 * Decompiled function
 * Entry address: 0x7bbfdc
 * Signature: undefined FUN_007bbfdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007bbe18 @ 0x7bbe18 | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe5, 4) | (global)
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 * TYPE: uint | uint
 */

void FUN_007bbfdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  FUN_007bbe18(auStack_20,param_2,param_5,param_6);
  FUN_007bbe18(auStack_10,param_3,param_4,param_6);
  uVar1 = (ulonglong)param_6;
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar2 = PackedFloatingSUB(uVar1,uVar2);
  uVar2 = PackedFloatingMUL(uVar2,0x4000000040000000);
  FUN_007bbe18(param_1,auStack_20,auStack_10,(int)uVar2);
  FastExitMediaState();
  return;
}

