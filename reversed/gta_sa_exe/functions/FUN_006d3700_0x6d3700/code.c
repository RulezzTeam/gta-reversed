/*
 * Decompiled function
 * Entry address: 0x6d3700
 * Signature: undefined FUN_006d3700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_00732a00 @ 0x732a00 | (global)
 * CALLEE: FUN_007f0b00 @ 0x7f0b00 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00732290 @ 0x732290 | (global)
 * CALLEE: FUN_007322b0 @ 0x7322b0 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c88f0 @ 0x4c88f0 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_006d3700(int *param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  if (param_4 != '\0') {
    DAT_00a9b0b0 = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x2c))();
  FUN_004c4ba0();
  iVar1 = *(int *)(iVar2 + 4);
  FUN_0074a490(*(undefined4 *)(in_ECX + 0x18),iVar2);
  if (param_5 == '\0') {
    FUN_0074bf20(iVar2,param_2);
    FUN_007f05a0(iVar1);
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x24) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x20003;
    FUN_007f18a0((undefined4 *)(iVar1 + 0x10));
    FUN_00732a00(iVar1,0);
    FUN_007f0b00(param_2,iVar1);
  }
  FUN_00732290(iVar2,param_3 & 0xfffffffc);
  if (param_4 == '\0') {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_007322b0(iVar2,uVar3);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_0074c790(*(undefined4 *)(iVar2 + 0x18),&LAB_004c77c0,&param_1);
  if ((char)param_1 == '\0') {
    puVar4 = &LAB_00733240;
  }
  else {
    puVar4 = &LAB_00733f80;
  }
  FUN_007328a0(iVar2,puVar4);
  FUN_004c88f0(iVar2,0);
  DAT_00a9b0b0 = 0;
  return iVar2;
}

