/*
 * Decompiled function
 * Entry address: 0x6c6890
 * Signature: undefined FUN_006c6890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 */

undefined1 FUN_006c6890(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar4 = 0;
  fVar1 = param_2[2] - param_1[2];
  if (fVar1 < SQRT((param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
                   (*param_2 - *param_1) * (*param_2 - *param_1) + fVar1 * fVar1) * 0.5) {
    piVar5 = &DAT_00c1c964;
    uVar4 = 0;
    do {
      iVar2 = *piVar5;
      if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x40) & 0x40000) == 0)) {
        uStack_18 = 0xbedc28f6;
        uStack_14 = 0x3fbeb852;
        uStack_10 = 0x3fc00000;
        FUN_0059c890(auStack_c,*(undefined4 *)(iVar2 + 0x14),&uStack_18);
        fVar6 = (float10)FUN_00417610(param_1,param_2,auStack_c);
        if (fVar6 < (float10)0.8) {
          iVar2 = _rand();
          *(float *)(*piVar5 + 0x8ac) = (float)(iVar2 < 0x3fff) * 0.1 - 0.05;
          iVar2 = *(int *)*piVar5;
          uVar3 = FUN_0056e210(0xffffffff,0);
          (**(code **)(iVar2 + 0xa4))(uVar3);
          *(undefined1 *)(*piVar5 + 0x9b9) = 0;
          uVar4 = 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while ((int)piVar5 < 0xc1c96c);
  }
  return uVar4;
}

