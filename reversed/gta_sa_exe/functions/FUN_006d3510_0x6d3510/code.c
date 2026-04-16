/*
 * Decompiled function
 * Entry address: 0x6d3510
 * Signature: undefined FUN_006d3510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c080 @ 0x59c080 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_007f0b00 @ 0x7f0b00 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00732290 @ 0x732290 | (global)
 * CALLEE: FUN_007322b0 @ 0x7322b0 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c88f0 @ 0x4c88f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

int FUN_006d3510(int *param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (param_4 != '\0') {
    DAT_00a9b0b0 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x2c))();
  puVar2 = param_2;
  iVar1 = *(int *)(iVar3 + 4);
  FUN_0059c080(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x40) = *puVar2;
  *(undefined4 *)(iVar1 + 0x44) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x48) = puVar2[2];
  FUN_007f18a0(iVar1 + 0x10);
  FUN_0074a490(*(undefined4 *)(in_ECX + 0x18),iVar3);
  FUN_007f0b00(param_3,iVar1);
  FUN_004c4ba0();
  if (param_4 == '\0') {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  FUN_00732290(iVar3,uVar4);
  FUN_007322b0(iVar3,0x800);
  FUN_007322b0(iVar3,0x400);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_0074c790(*(undefined4 *)(iVar3 + 0x18),&LAB_004c77c0,&param_1);
  if ((char)param_1 == '\0') {
    FUN_007328a0(iVar3,&LAB_00733240);
  }
  else {
    FUN_007328a0(iVar3,&LAB_00733f80);
    FUN_007322b0(iVar3,0x40);
  }
  FUN_004c88f0(iVar3,0);
  DAT_00a9b0b0 = 0;
  return iVar3;
}

