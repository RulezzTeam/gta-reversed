/*
 * Decompiled function
 * Entry address: 0x5dc510
 * Signature: undefined FUN_005dc510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db8a0 @ 0x5db8a0 | (global)
 * CALLEE: FUN_005dbe40 @ 0x5dbe40 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005db7d0 @ 0x5db7d0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: short | short
 */

undefined4 FUN_005dc510(float *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  uint uVar14;
  float10 fVar15;
  uint uStack_20;
  int iStack_1c;
  
  piVar1 = DAT_00c0399c;
  if (param_2 == '\0') {
    while (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[3];
      if (((*piVar1 == 0) || (fVar15 = (float10)FUN_005dbe40(), (float10)115600.0 < fVar15)) ||
         ((iVar8 = *piVar1, piVar1 = piVar2, *(byte *)(iVar8 + 0x2f) != DAT_00b72914 &&
          (*(byte *)(iVar8 + 0x2f) != 0xd)))) {
        FUN_005db8a0();
        piVar1 = piVar2;
      }
    }
    if (DAT_00c03998 != 0) {
      fVar3 = *param_1;
      fVar4 = param_1[1];
      fVar5 = (fVar3 - 340.0) * 0.02 + 60.0;
      FUN_008219f0((double)fVar5);
      iVar8 = FUN_00821b40();
      if (iVar8 < 1) {
        uStack_20 = 0;
      }
      else {
        FUN_008219f0((double)fVar5);
        uStack_20 = FUN_00821b40();
      }
      fVar5 = (fVar4 - 340.0) * 0.02 + 60.0;
      FUN_008219f0((double)fVar5);
      iVar8 = FUN_00821b40();
      if (iVar8 < 1) {
        uVar9 = 0;
      }
      else {
        FUN_008219f0((double)fVar5);
        uVar9 = FUN_00821b40();
      }
      fVar3 = (fVar3 + 340.0) * 0.02 + 60.0;
      FUN_008219f0((double)fVar3);
      iVar8 = FUN_00821b40();
      if (iVar8 < 0x77) {
        FUN_008219f0((double)fVar3);
        _param_2 = FUN_00821b40();
      }
      else {
        _param_2 = 0x77;
      }
      fVar3 = (fVar4 + 340.0) * 0.02 + 60.0;
      FUN_008219f0((double)fVar3);
      iVar8 = FUN_00821b40();
      if (iVar8 < 0x77) {
        FUN_008219f0((double)fVar3);
        iStack_1c = FUN_00821b40();
      }
      else {
        iStack_1c = 0x77;
      }
      if (DAT_00b7cd78 == -1) {
        thunk_FUN_00408258();
        sVar13 = 1;
      }
      else {
        sVar13 = DAT_00b7cd78 + 1;
      }
      DAT_00b7cd78 = sVar13;
      if ((int)uVar9 <= iStack_1c) {
        do {
          if ((int)uStack_20 <= _param_2) {
            uVar10 = ((int)uVar9 < 1) - 1 & uVar9;
            uVar14 = uStack_20;
            do {
              uVar12 = ((int)uVar14 < 1) - 1 & uVar14;
              if (0x76 < (int)uVar12) {
                uVar12 = 0x77;
              }
              uVar11 = uVar10;
              if (0x76 < (int)uVar10) {
                uVar11 = 0x77;
              }
              piVar1 = (int *)(&DAT_00b7d0b8)[(uVar11 * 0x78 + uVar12) * 2];
joined_r0x005dc7b0:
              if (piVar1 != (int *)0x0) {
                iVar8 = *piVar1;
                piVar1 = (int *)piVar1[1];
                if (((*(uint *)(iVar8 + 0x1c) & 0x4000000) == 0) &&
                   (*(short *)(iVar8 + 0x2c) != sVar13)) {
                  *(short *)(iVar8 + 0x2c) = sVar13;
                  if ((*(byte *)(iVar8 + 0x2f) == DAT_00b72914) ||
                     (sVar13 = DAT_00b7cd78, *(byte *)(iVar8 + 0x2f) == 0xd)) {
                    piVar2 = (int *)(&DAT_00a9b0c8)[*(short *)(iVar8 + 0x22)];
                    cVar7 = (**(code **)(*piVar2 + 0x10))();
                    sVar13 = DAT_00b7cd78;
                    if ((cVar7 == '\x01') &&
                       (piVar6 = DAT_00c0399c, (*(byte *)((int)piVar2 + 0x13) & 2) != 0)) {
                      for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[3]) {
                        if (*piVar6 == iVar8) goto joined_r0x005dc7b0;
                      }
                      fVar15 = (float10)FUN_005dbe40();
                      sVar13 = DAT_00b7cd78;
                      if ((fVar15 < (float10)115600.0 != (fVar15 == (float10)115600.0)) &&
                         ((DAT_00c03998 == 0 ||
                          (FUN_005db7d0(), sVar13 = DAT_00b7cd78, DAT_00c03998 == 0)))) {
                        return 0;
                      }
                    }
                  }
                }
                goto joined_r0x005dc7b0;
              }
              uVar14 = uVar14 + 1;
            } while ((int)uVar14 <= _param_2);
          }
          uVar9 = uVar9 + 1;
          if (iStack_1c < (int)uVar9) {
            return 1;
          }
        } while( true );
      }
    }
  }
  else {
    while (piVar1 != (int *)0x0) {
      iVar8 = *piVar1;
      piVar1 = (int *)piVar1[3];
      if (iVar8 == 0) {
        FUN_005db8a0();
      }
    }
  }
  return 1;
}

