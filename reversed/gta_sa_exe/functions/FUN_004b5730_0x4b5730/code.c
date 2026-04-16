/*
 * Decompiled function
 * Entry address: 0x4b5730
 * Signature: undefined FUN_004b5730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004abac0 @ 0x4abac0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_00606e70 @ 0x606e70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 * TYPE: undefined1 * | undefined1
 * TYPE: short[2] | short[2
 * TYPE: uint | uint
 */

undefined4 FUN_004b5730(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  short *psVar9;
  undefined1 *puVar10;
  short asStack_8 [2];
  undefined1 auStack_4 [4];
  
  iVar3 = param_1;
  uVar1 = (**(code **)(*in_ECX + 4))();
  uVar2 = FUN_004abac0();
  param_1 = CONCAT31(param_1._1_3_,(char)((uint)*(undefined4 *)(param_1 + 0x46c) >> 8)) & 0xffffff01
  ;
  puVar10 = auStack_4;
  psVar9 = asStack_8;
  uVar8 = 0;
  uVar6 = 0xffffffff;
  uVar5 = 0xffffffff;
  uVar4 = 0xffffffff;
  iVar7 = param_2;
  FUN_004684f0(iVar3,uVar1,uVar2,param_1,0xffffffff,0xffffffff,0xffffffff,param_2,0,psVar9,puVar10);
  FUN_00606e70(iVar3,uVar1,uVar2,param_1,uVar4,uVar5,uVar6,iVar7,uVar8,psVar9,puVar10);
  return CONCAT31((int3)(char)((ushort)asStack_8[0] >> 8),param_2 == asStack_8[0]);
}

