/*
 * Decompiled function
 * Entry address: 0x758a90
 * Signature: undefined FUN_00758a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int * FUN_00758a90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c926f0,0x30502);
  if (piVar1 == (int *)0x0) {
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000013,0xc);
    FUN_00808820(&uStack_8);
    return (int *)0x0;
  }
  piVar1[1] = 0;
  if (param_1 != 0) {
    iVar2 = (**(code **)(DAT_00c97b24 + 0x134))(param_1 * 0x14,&DAT_01030502);
    piVar1[2] = iVar2;
    if (iVar2 == 0) {
      (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c926f0,piVar1);
      uStack_8 = 2;
      uStack_4 = FUN_008088d0(0x80000013,param_1 * 0x14);
      FUN_00808820(&uStack_8);
      return (int *)0x0;
    }
    *piVar1 = param_1;
    return piVar1;
  }
  piVar1[2] = 0;
  *piVar1 = 0;
  return piVar1;
}

