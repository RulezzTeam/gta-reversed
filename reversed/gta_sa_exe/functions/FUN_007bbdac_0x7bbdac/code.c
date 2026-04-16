/*
 * Decompiled function
 * Entry address: 0x7bbdac
 * Signature: undefined FUN_007bbdac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * CALLEE: FUN_007c0f5f @ 0x7c0f5f | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: FUN_007c4120 @ 0x7c4120 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007bbdac(undefined8 *param_1,undefined4 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uStack_18;
  uint uStack_10;
  
  FastExitMediaState();
  FUN_007c0f5f(&uStack_18,param_2);
  PackedFloatingMUL((ulonglong)param_3,0x3f0000003f000000);
  uVar1 = FUN_007c4120();
  uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar3 = CONCAT44(uVar4,uVar4);
  uVar2 = PackedFloatingMUL(uStack_18,uVar3);
  uVar3 = PackedFloatingMUL((ulonglong)uStack_10,uVar3);
  *param_1 = uVar2;
  param_1[1] = CONCAT44((int)uVar1,(int)uVar3);
  FastExitMediaState();
  return;
}

