/*
 * Decompiled function
 * Entry address: 0x72af70
 * Signature: undefined FUN_0072af70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_0072af70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  void *pvVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  float10 fVar19;
  float fStack_2c;
  float fStack_28;
  
  if (DAT_00b7cb48 == '\0') {
    FUN_00821b40();
    uVar9 = FUN_00821b40();
    iVar12 = DAT_00c812b0 - uVar9;
    if ((int)DAT_00c812b0 < (int)uVar9) {
      DAT_00c812b0 = DAT_00c812b0 + 1;
      iVar12 = DAT_00c812b0 - uVar9;
    }
    if (DAT_00c812b0 != uVar9 && SBORROW4(DAT_00c812b0,uVar9) == iVar12 < 0) {
      DAT_00c812b0 = DAT_00c812b0 - 1;
    }
    DAT_00c812b0 = ((int)DAT_00c812b0 < 0) - 1 & DAT_00c812b0;
    if ((((DAT_00c812b0 != 0) && (cVar7 = FUN_0072ddb0(), cVar7 == '\0')) &&
        (cVar7 = FUN_0072ddc0(), cVar7 == '\0')) && ((DAT_00c8132c <= 0.0 && (DAT_00b72914 == 0))))
    {
      puVar10 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar10 = &DAT_00b6f02c;
      }
      if ((float)puVar10[2] <= 900.0) {
        DAT_00c4b954 = 0;
        DAT_00c4b950 = 0;
        if (DAT_00c81420 == (undefined4 *)0x0) {
          DAT_00c8141c = operator_new(0x80);
          DAT_00c81420 = operator_new(0x80);
          DAT_00c81418 = operator_new(0x80);
          pvVar11 = operator_new(0x20);
          iVar18 = 0;
          iVar16 = (int)DAT_00c8141c - (int)DAT_00c81420;
          iVar12 = (int)DAT_00c81418 - (int)DAT_00c81420;
          puVar10 = DAT_00c81420;
          DAT_00c81414 = pvVar11;
          do {
            *(undefined4 *)(iVar16 + (int)puVar10) = 0;
            *puVar10 = 0;
            *(undefined4 *)(iVar12 + (int)puVar10) = 0;
            uVar8 = FUN_00821b40();
            *(undefined1 *)(iVar18 + (int)pvVar11) = uVar8;
            iVar18 = iVar18 + 1;
            puVar10 = puVar10 + 1;
          } while (iVar18 < 0x20);
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          pvVar11 = DAT_00c81414;
        }
        do {
          fVar1 = (float)*(int *)((int)DAT_00c81418 + uVar9 * 4);
          piVar17 = (int *)((int)DAT_00c81418 + uVar9 * 4);
          if (((*(char *)(uVar9 + (int)pvVar11) == '\0') || (fVar1 < 0.0 != (fVar1 == 0.0))) ||
             (fVar19 = (float10)FUN_004082c0(), (float10)8.0 < fVar19)) {
            _rand();
            uVar13 = FUN_00821b40();
            DAT_00c81420[uVar9] = uVar13;
            _rand();
            uVar13 = FUN_00821b40();
            *(undefined4 *)((int)DAT_00c8141c + uVar9 * 4) = uVar13;
            _rand();
            piVar17 = (int *)((int)DAT_00c81418 + uVar9 * 4);
            iVar12 = FUN_00821b40();
            *piVar17 = iVar12;
            uVar8 = FUN_00821b40();
            *(undefined1 *)((int)DAT_00c81414 + uVar9) = uVar8;
          }
          if ((uVar9 & 1) == 0) {
            fStack_2c = (float)(int)DAT_00c81420[uVar9] -
                        DAT_00c813e0 * DAT_00c812f0 * DAT_00c81324 * 0.1;
            fStack_28 = (float)*(int *)((int)DAT_00c8141c + uVar9 * 4) -
                        DAT_00c813e4 * DAT_00c812f0 * DAT_00c81324 * 0.1;
            iVar12 = *piVar17;
            fVar1 = DAT_00c813e8 * DAT_00c812f0 * DAT_00c81324;
          }
          else {
            fStack_2c = (float)(int)DAT_00c81420[uVar9] - DAT_00c813e0 * DAT_00c812f0 * 0.1;
            fStack_28 = (float)*(int *)((int)DAT_00c8141c + uVar9 * 4) -
                        DAT_00c813e4 * DAT_00c812f0 * 0.1;
            iVar12 = *piVar17;
            fVar1 = DAT_00c813e8 * DAT_00c812f0;
          }
          iVar14 = _rand();
          iVar16 = DAT_00c4b954;
          sVar15 = (short)DAT_00c4b950;
          (&DAT_00c4b958)[DAT_00c4b954] = sVar15;
          (&DAT_00c4b95a)[iVar16] = sVar15 + 1;
          iVar16 = _rand();
          fVar2 = (float)iVar16 * 3.051851e-05 * 0.4 - 0.2;
          iVar16 = _rand();
          fVar3 = (float)iVar16 * 3.051851e-05 * 0.4 - 0.2;
          iVar16 = _rand();
          pvVar11 = DAT_00c81414;
          iVar18 = DAT_00c4b950;
          (&DAT_00c4d970)[DAT_00c4b950 * 9] =
               (uint)*(byte *)((int)DAT_00c81414 + uVar9) << 0x18 | 0xd2d2e6;
          pvVar6 = DAT_00c8141c;
          fVar4 = (float)iVar16 * 3.051851e-05 * 0.2 - 0.1;
          (&DAT_00c4d958)[DAT_00c4b950 * 9] = (float)(int)DAT_00c81420[uVar9] + fVar2;
          pvVar5 = DAT_00c81418;
          (&DAT_00c4d95c)[DAT_00c4b950 * 9] = (float)*(int *)((int)pvVar6 + uVar9 * 4) + fVar3;
          (&DAT_00c4d960)[DAT_00c4b950 * 9] = (float)*(int *)((int)pvVar5 + uVar9 * 4) + fVar4;
          (&DAT_00c4d994)[DAT_00c4b950 * 9] =
               (uint)*(byte *)((int)pvVar11 + uVar9) << 0x17 | 0xd2d2e6;
          (&DAT_00c4d97c)[DAT_00c4b950 * 9] = fVar2 + fStack_2c;
          iVar16 = DAT_00c4b950 * 9;
          DAT_00c4b950 = DAT_00c4b950 + 2;
          (&DAT_00c4d980)[iVar16] = fVar3 + fStack_28;
          (&DAT_00c4d984)[iVar18 * 9] =
               (float)iVar14 * 3.051851e-05 * 0.4 + 0.1 + fVar4 + ((float)iVar12 - fVar1 * 0.1);
          DAT_00c4b954 = DAT_00c4b954 + 2;
          _rand();
          pvVar11 = DAT_00c81418;
          uVar13 = FUN_00821b40();
          *(undefined4 *)((int)pvVar11 + uVar9 * 4) = uVar13;
          iVar12 = FUN_00407180(2,5);
          pvVar11 = DAT_00c81414;
          if (iVar12 < (int)(uint)*(byte *)(uVar9 + (int)DAT_00c81414)) {
            *(byte *)(uVar9 + (int)DAT_00c81414) =
                 *(byte *)(uVar9 + (int)DAT_00c81414) - (char)iVar12;
          }
          else {
            *(undefined1 *)(uVar9 + (int)DAT_00c81414) = 0;
          }
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < 0x20);
        if (DAT_00c4b954 != 0) {
          (**(code **)(DAT_00c97b24 + 0x20))(8,0);
          (**(code **)(DAT_00c97b24 + 0x20))(6,1);
          (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
          (**(code **)(DAT_00c97b24 + 0x20))(0x10,1);
          (**(code **)(DAT_00c97b24 + 0x20))(10,5);
          (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
          (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
          (**(code **)(DAT_00c97b24 + 0x20))(1,0);
          iVar12 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,8);
          if (iVar12 != 0) {
            FUN_007ef550(1,&DAT_00c4b958,DAT_00c4b954);
            FUN_007ef520();
          }
          (**(code **)(DAT_00c97b24 + 0x20))(8,1);
          (**(code **)(DAT_00c97b24 + 0x20))(6,1);
          (**(code **)(DAT_00c97b24 + 0x20))(10,5);
          (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
          (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
          (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
        }
        DAT_00c4b954 = 0;
        DAT_00c4b950 = 0;
      }
    }
  }
  return;
}

