/*
 * Decompiled function
 * Entry address: 0x4b56c0
 * Signature: undefined FUN_004b56c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004abac0 @ 0x4abac0 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_00606e70 @ 0x606e70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 */

void FUN_004b56c0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  
  iVar3 = param_1;
  iVar8 = (int)in_ECX + 0xe;
  if (*(short *)((int)in_ECX + 0xe) == 200) {
    uVar1 = (**(code **)(*in_ECX + 4))();
    uVar2 = FUN_004abac0();
    piVar9 = in_ECX + 4;
    uVar7 = 0xffffffff;
    uVar6 = 300;
    uVar5 = 0x4b0;
    param_1 = CONCAT31(param_1._1_3_,(char)((uint)*(undefined4 *)(param_1 + 0x46c) >> 8)) &
              0xffffff01;
    uVar4 = 0x6a4;
    FUN_004684f0(iVar3,uVar1,uVar2,param_1,0x6a4,0x4b0,300,0xffffffff,param_2,iVar8,piVar9);
    FUN_00606e70(iVar3,uVar1,uVar2,param_1,uVar4,uVar5,uVar6,uVar7,param_2,iVar8,piVar9);
  }
  return;
}

