/*
 * Decompiled function
 * Entry address: 0x74dd30
 * Signature: undefined FUN_0074dd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_008046e0 @ 0x8046e0 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00808ab0 @ 0x808ab0 | (global)
 * TYPE: int[3] | int[3
 * TYPE: int[4] | int[4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

/* WARNING: Type propagation algorithm not settling */

int * FUN_0074dd30(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uStack_2c;
  int aiStack_28 [3];
  int aiStack_1c [4];
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = FUN_007ed2d0(param_1,1,aiStack_28,&uStack_2c);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  if ((uStack_2c < 0x34000) || (0x36003 < uStack_2c)) {
LAB_0074df9b:
    aiStack_28[1] = 2;
    aiStack_28[2] = FUN_008088d0(0x80000004);
    FUN_00808820(aiStack_28 + 1);
    return (int *)0x0;
  }
  piVar3 = aiStack_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  iVar2 = FUN_007ec9d0(param_1,aiStack_1c,aiStack_28[0]);
  if (iVar2 != aiStack_28[0]) {
    return (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x144))
                            (*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),0x30007);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  *(undefined2 *)(piVar3 + 6) = 1;
  piVar3[1] = -1;
  *piVar3 = 0;
  piVar3[2] = 0;
  piVar3[3] = DAT_008d62bc;
  piVar3[4] = DAT_008d62c0;
  piVar3[5] = DAT_008d62c4;
  FUN_008086e0(&DAT_008d62a4,piVar3);
  piVar3[1] = aiStack_1c[1];
  piVar3[3] = iStack_c;
  piVar3[4] = iStack_8;
  piVar3[5] = iStack_4;
  *piVar3 = 0;
  if (aiStack_1c[3] != 0) {
    iVar2 = FUN_007ed2d0(param_1,6,0,&uStack_2c);
    if (iVar2 == 0) {
      sVar1 = (short)piVar3[6];
      if (sVar1 == 1) {
        FUN_00808740(&DAT_008d62a4,piVar3);
        if (*piVar3 != 0) {
          FUN_007f3820(*piVar3);
        }
        *piVar3 = 0;
        (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),piVar3);
        return (int *)0x0;
      }
      goto LAB_0074dfce;
    }
    if ((uStack_2c < 0x34000) || (0x36003 < uStack_2c)) {
      if ((short)piVar3[6] == 1) {
        FUN_00808740(&DAT_008d62a4,piVar3);
        if (*piVar3 != 0) {
          FUN_007f3820(*piVar3);
        }
        *piVar3 = 0;
        (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),piVar3);
      }
      else {
        *(short *)(piVar3 + 6) = (short)piVar3[6] + -1;
      }
      goto LAB_0074df9b;
    }
    iVar2 = FUN_008046e0(param_1);
    *piVar3 = iVar2;
  }
  DAT_00c92510 = 0;
  DAT_00c924e8 = 0;
  iVar2 = FUN_00808980(&DAT_008d62a4,param_1,piVar3);
  if (iVar2 != 0) {
    if (DAT_00c92510 != 0) {
      FUN_00808ab0(&DAT_008d62a4,DAT_00c92510,piVar3,DAT_00c924e8);
    }
    return piVar3;
  }
  sVar1 = (short)piVar3[6];
  if (sVar1 == 1) {
    FUN_00808740(&DAT_008d62a4,piVar3);
    if (*piVar3 != 0) {
      FUN_007f3820(*piVar3);
    }
    *piVar3 = 0;
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c92514 + DAT_00c97b24),piVar3);
    return (int *)0x0;
  }
LAB_0074dfce:
  *(short *)(piVar3 + 6) = sVar1 + -1;
  return (int *)0x0;
}

