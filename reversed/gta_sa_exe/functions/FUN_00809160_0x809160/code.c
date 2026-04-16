/*
 * Decompiled function
 * Entry address: 0x809160
 * Signature: undefined FUN_00809160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int * FUN_00809160(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(**(code **)(DAT_00c97b24 + 0x134))(0x10,0x30000);
  if (piVar1 == (int *)0x0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000013,0x10);
    FUN_00808820(&uStack_8);
    return (int *)0x0;
  }
  piVar1[3] = param_1;
  piVar1[1] = 0;
  piVar1[2] = 0x14;
  iVar2 = (**(code **)(DAT_00c97b24 + 0x134))(param_1 * 0x14,param_2 | 0x1000000);
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000013,piVar1[2] * piVar1[3]);
    FUN_00808820(&uStack_8);
    (**(code **)(DAT_00c97b24 + 0x138))(piVar1);
    return (int *)0x0;
  }
  return piVar1;
}

