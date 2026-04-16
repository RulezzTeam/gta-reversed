/*
 * Decompiled function
 * Entry address: 0x10923c0
 * Signature: undefined FUN_010923c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108f180 @ 0x108f180 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_010923c0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar3 = *param_1 ^ uVar1;
  uVar1 = uVar1 << 4 ^ param_1[1];
  uVar2 = (uVar3 >> 0x10 ^ uVar1) & 0xffff;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar2 << 0x10 ^ uVar3;
  uVar2 = (uVar1 >> 2 ^ uVar3) & 0x33333333;
  uVar3 = uVar3 ^ uVar2;
  uVar1 = uVar2 << 2 ^ uVar1;
  uVar2 = (uVar3 >> 8 ^ uVar1) & 0xff00ff;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar2 << 8 ^ uVar3;
  uVar2 = (uVar1 >> 1 ^ uVar3) & 0x55555555;
  *param_1 = uVar3 ^ uVar2;
  param_1[1] = uVar2 << 1 ^ uVar1;
  FUN_0108f180(param_1,param_4,0);
  FUN_0108f180(param_1,param_3,1);
  FUN_0108f180(param_1,param_2,0);
  uVar1 = (param_1[1] >> 1 ^ *param_1) & 0x55555555;
  uVar3 = *param_1 ^ uVar1;
  uVar2 = uVar1 << 1 ^ param_1[1];
  uVar1 = (uVar3 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar1 << 8 ^ uVar3;
  uVar1 = (uVar2 >> 2 ^ uVar3) & 0x33333333;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar1 << 2 ^ uVar2;
  uVar1 = (uVar3 >> 0x10 ^ uVar2) & 0xffff;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar1 << 0x10 ^ uVar3;
  uVar1 = (uVar2 >> 4 ^ uVar3) & 0xf0f0f0f;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar1 << 4 ^ uVar2;
  return;
}

