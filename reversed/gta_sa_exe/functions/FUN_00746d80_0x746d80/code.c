/*
 * Decompiled function
 * Entry address: 0x746d80
 * Signature: undefined FUN_00746d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: int[79] | int[79
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00746d80(int *param_1,int param_2)

{
  int iVar1;
  int *piStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int aiStack_13c [79];
  
  aiStack_13c[0] = 0x13c;
  uStack_154 = 0x18;
  uStack_150 = 0x10;
  uStack_148 = 1;
  uStack_14c = 0;
  uStack_144 = 0xfffff830;
  uStack_140 = 2000;
  if (param_1 != (int *)0x0) {
    puStack_160 = (undefined4 *)0x0;
    piStack_164 = aiStack_13c;
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (-1 < iVar1) {
      puStack_160 = (undefined4 *)0x4;
      piStack_164 = param_1;
      iVar1 = (**(code **)(*param_1 + 0x18))();
      if (iVar1 < 0) {
        return 1;
      }
    }
  }
  uStack_14c = 4;
  if (param_1 != (int *)0x0) {
    puStack_160 = (undefined4 *)0x4;
    piStack_164 = aiStack_13c;
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (-1 < iVar1) {
      puStack_160 = (undefined4 *)0x4;
      piStack_164 = param_1;
      iVar1 = (**(code **)(*param_1 + 0x18))();
      if (iVar1 < 0) {
        return 1;
      }
    }
  }
  uStack_14c = 8;
  if (param_1 != (int *)0x0) {
    puStack_160 = (undefined4 *)0x1;
    piStack_164 = (int *)0x8;
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1,aiStack_13c);
    if (-1 < iVar1) {
      puStack_160 = &uStack_154;
      piStack_164 = (int *)0x4;
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
      if (iVar1 < 0) {
        return 1;
      }
      (&DAT_00c92149)[param_2 * 0x10] = 1;
    }
  }
  uStack_14c = 0x14;
  if (param_1 != (int *)0x0) {
    puStack_160 = (undefined4 *)0x1;
    piStack_164 = (int *)0x14;
    iVar1 = (**(code **)(*param_1 + 0x38))(param_1,aiStack_13c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,4,&piStack_164);
      if (iVar1 < 0) {
        return 1;
      }
      (&DAT_00c9214a)[param_2 * 0x10] = 1;
    }
  }
  return 0;
}

