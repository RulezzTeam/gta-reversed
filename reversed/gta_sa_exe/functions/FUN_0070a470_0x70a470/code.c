/*
 * Decompiled function
 * Entry address: 0x70a470
 * Signature: undefined FUN_0070a470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007086b0 @ 0x7086b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0070a470(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,float param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    piVar1 = (int *)piVar1[1];
    if (((((short)piVar2[0xb] != DAT_00b7cd78) &&
         (*(short *)(piVar2 + 0xb) = DAT_00b7cd78, (*(byte *)(piVar2 + 7) & 1) != 0)) &&
        ((*(byte *)((int)piVar2 + 0x1e) & 1) == 0)) &&
       ((*(byte *)((int)piVar2 + 0x2f) == DAT_00b72914 || (*(byte *)((int)piVar2 + 0x2f) == 0xd))))
    {
      if (piVar2[5] == 0) {
        FUN_0054f560();
        FUN_0054f1b0(piVar2[5]);
      }
      if (((0.97 < *(float *)(piVar2[5] + 0x28)) &&
          ((**(code **)(*piVar2 + 0x24))(&fStack_10), param_2 < fStack_8)) &&
         ((fStack_10 < param_4 && ((param_3 < fStack_c && (fStack_4 < param_5)))))) {
        iVar3 = piVar2[5];
        piVar4 = (int *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          piVar4 = piVar2 + 1;
        }
        if (*(float *)(param_6 + 8) - param_15 <
            *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar2 + 0x22)] + 0x14) + 0x14) +
            (float)piVar4[2]) {
          piVar4 = (int *)(iVar3 + 0x30);
          if (iVar3 == 0) {
            piVar4 = piVar2 + 1;
          }
          if (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar2 + 0x22)] + 0x14) + 8) +
              (float)piVar4[2] < *(float *)(param_6 + 8)) {
            FUN_007086b0(piVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17,
                         param_18,param_19);
          }
        }
      }
    }
  }
  return;
}

