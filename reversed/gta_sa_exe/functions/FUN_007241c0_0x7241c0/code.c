/*
 * Decompiled function
 * Entry address: 0x7241c0
 * Signature: undefined FUN_007241c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00722150 @ 0x722150 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float10 | float10
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007241c0(void)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  short *psVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 uStack_a;
  undefined1 uStack_9;
  int iStack_8;
  int iStack_4;
  
  if (DAT_00c7c6fc != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    DAT_00c4b954 = 0;
    DAT_00c4b950 = 0;
    iStack_4 = 0;
    if (0 < DAT_00c7c6fc) {
      pfVar13 = (float *)&DAT_00c7cb64;
      uVar5 = uStack_9;
      do {
        if ((0xfd8 < DAT_00c4b954) || (0x7d8 < DAT_00c4b950)) {
          FUN_00722150();
        }
        _rand();
        uVar7 = *(undefined1 *)(pfVar13 + 10);
        switch(uVar7) {
        case 1:
        case 0xd:
          uVar5 = FUN_00821b40();
          uStack_a = 0xff;
          uStack_9 = uVar5;
          break;
        case 2:
        case 0xe:
          uStack_a = 0x80;
          uStack_9 = FUN_00821b40();
          goto LAB_007242d4;
        case 3:
        case 0xf:
          uStack_9 = FUN_00821b40();
          uStack_a = uStack_9;
LAB_007242d4:
          uVar5 = 0xff;
        }
        if (45.0 <= pfVar13[9]) {
          uVar6 = FUN_00821b40();
        }
        else {
          uVar6 = 0xff;
        }
        switch(uVar7) {
        case 1:
        case 2:
        case 3:
          uVar7 = FUN_00821b40();
          fVar3 = _DAT_008d5da4 * *pfVar13;
          fVar4 = _DAT_008d5d8c * pfVar13[3];
          fVar1 = pfVar13[-3];
          uVar11 = CONCAT31(CONCAT21(CONCAT11(uVar7,uVar5),uStack_a),uStack_9);
          (&DAT_00c4d970)[DAT_00c4b950 * 9] = uVar11;
          (&DAT_00c4d958)[DAT_00c4b950 * 9] = fVar4 + fVar3 + fVar1;
          (&DAT_00c4d95c)[DAT_00c4b950 * 9] =
               _DAT_008d5da4 * pfVar13[1] + _DAT_008d5d8c * pfVar13[4] + pfVar13[-2];
          (&DAT_00c4d960)[DAT_00c4b950 * 9] =
               _DAT_008d5d8c * pfVar13[5] + _DAT_008d5da4 * pfVar13[2] + pfVar13[-1];
          (&DAT_00c4d994)[DAT_00c4b950 * 9] = uVar11;
          (&DAT_00c4d97c)[DAT_00c4b950 * 9] =
               _DAT_008d5d90 * pfVar13[3] + _DAT_008d5da8 * *pfVar13 + pfVar13[-3];
          (&DAT_00c4d980)[DAT_00c4b950 * 9] =
               _DAT_008d5da8 * pfVar13[1] + _DAT_008d5d90 * pfVar13[4] + pfVar13[-2];
          (&DAT_00c4d984)[DAT_00c4b950 * 9] =
               _DAT_008d5d90 * pfVar13[5] + _DAT_008d5da8 * pfVar13[2] + pfVar13[-1];
          (&DAT_00c4d9b8)[DAT_00c4b950 * 9] = uVar11;
          (&DAT_00c4d9a0)[DAT_00c4b950 * 9] =
               _DAT_008d5dac * *pfVar13 + _DAT_008d5d94 * pfVar13[3] + pfVar13[-3];
          (&DAT_00c4d9a4)[DAT_00c4b950 * 9] =
               _DAT_008d5d94 * pfVar13[4] + _DAT_008d5dac * pfVar13[1] + pfVar13[-2];
          (&DAT_00c4d9a8)[DAT_00c4b950 * 9] =
               _DAT_008d5dac * pfVar13[2] + _DAT_008d5d94 * pfVar13[5] + pfVar13[-1];
          (&DAT_00c4d9dc)[DAT_00c4b950 * 9] = uVar11;
          (&DAT_00c4d9c4)[DAT_00c4b950 * 9] =
               _DAT_008d5db0 * *pfVar13 + _DAT_008d5d98 * pfVar13[3] + pfVar13[-3];
          (&DAT_00c4d9c8)[DAT_00c4b950 * 9] =
               _DAT_008d5d98 * pfVar13[4] + _DAT_008d5db0 * pfVar13[1] + pfVar13[-2];
          (&DAT_00c4d9cc)[DAT_00c4b950 * 9] =
               _DAT_008d5db0 * pfVar13[2] + _DAT_008d5d98 * pfVar13[5] + pfVar13[-1];
          (&DAT_00c4da00)[DAT_00c4b950 * 9] = uVar11;
          (&DAT_00c4d9e8)[DAT_00c4b950 * 9] =
               _DAT_008d5db4 * *pfVar13 + _DAT_008d5d9c * pfVar13[3] + pfVar13[-3];
          (&DAT_00c4d9ec)[DAT_00c4b950 * 9] =
               _DAT_008d5d9c * pfVar13[4] + _DAT_008d5db4 * pfVar13[1] + pfVar13[-2];
          (&DAT_00c4d9f0)[DAT_00c4b950 * 9] =
               _DAT_008d5db4 * pfVar13[2] + _DAT_008d5d9c * pfVar13[5] + pfVar13[-1];
          (&DAT_00c4da24)[DAT_00c4b950 * 9] = uVar11;
          psVar12 = &DAT_00c4b958 + DAT_00c4b954;
          (&DAT_00c4da0c)[DAT_00c4b950 * 9] =
               _DAT_008d5db8 * *pfVar13 + _DAT_008d5da0 * pfVar13[3] + pfVar13[-3];
          (&DAT_00c4da10)[DAT_00c4b950 * 9] =
               _DAT_008d5da0 * pfVar13[4] + _DAT_008d5db8 * pfVar13[1] + pfVar13[-2];
          (&DAT_00c4da14)[DAT_00c4b950 * 9] =
               _DAT_008d5db8 * pfVar13[2] + _DAT_008d5da0 * pfVar13[5] + pfVar13[-1];
          psVar8 = &DAT_008d5dbc;
          do {
            *psVar12 = *psVar8 + (short)DAT_00c4b950;
            psVar8 = psVar8 + 1;
            psVar12 = psVar12 + 1;
          } while ((int)psVar8 < 0x8d5dd4);
          DAT_00c4b954 = DAT_00c4b954 + 0xc;
          DAT_00c4b950 = DAT_00c4b950 + 6;
          break;
        default:
          break;
        case 0xd:
        case 0xe:
        case 0xf:
          iStack_8 = 0;
          pfVar9 = (float *)(&DAT_00c4d958 + DAT_00c4b950 * 9);
          do {
            fVar14 = (float10)iStack_8;
            pfVar9[6] = (float)CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uStack_a),uStack_9);
            iStack_8 = iStack_8 + 1;
            fVar15 = (float10)fsin(fVar14 * (float10)0.7853982);
            fVar15 = fVar15 * (float10)_DAT_008d5e48;
            fVar14 = (float10)fcos(fVar14 * (float10)0.7853982);
            fVar14 = fVar14 * (float10)_DAT_008d5e48;
            *pfVar9 = (float)(fVar15 * (float10)pfVar13[3] + fVar14 * (float10)*pfVar13 +
                             (float10)pfVar13[-3]);
            pfVar9[1] = (float)(fVar15 * (float10)pfVar13[4] + fVar14 * (float10)pfVar13[1] +
                               (float10)pfVar13[-2]);
            pfVar9[2] = (float)(fVar15 * (float10)pfVar13[5] + fVar14 * (float10)pfVar13[2] +
                               (float10)pfVar13[-1]);
            pfVar9 = pfVar9 + 9;
          } while (iStack_8 < 8);
          iVar10 = 0;
          psVar12 = &DAT_00c4b95a + DAT_00c4b954;
          do {
            sVar2 = (short)DAT_00c4b950;
            psVar12[-1] = sVar2;
            *psVar12 = (short)iVar10 + 1 + sVar2;
            psVar12[1] = (short)iVar10 + 2 + sVar2;
            iVar10 = iVar10 + 1;
            psVar12 = psVar12 + 3;
          } while (iVar10 < 6);
          DAT_00c4b954 = DAT_00c4b954 + 0x12;
          DAT_00c4b950 = DAT_00c4b950 + 8;
        }
        iStack_4 = iStack_4 + 1;
        pfVar13 = pfVar13 + 0xe;
      } while (iStack_4 < DAT_00c7c6fc);
      if (DAT_00c4b954 != 0) {
        thunk_FUN_00541336();
        iVar10 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
        if (iVar10 != 0) {
          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
          FUN_007ef520();
        }
        DAT_00c4b950 = 0;
        DAT_00c4b954 = 0;
      }
    }
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    DAT_00c7c6fc = 0;
  }
  return;
}

