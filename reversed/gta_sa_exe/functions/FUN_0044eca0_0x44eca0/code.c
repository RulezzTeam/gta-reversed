/*
 * Decompiled function
 * Entry address: 0x44eca0
 * Signature: undefined FUN_0044eca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044d830 @ 0x44d830 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044eca0(float param_1,float param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 extraout_var;
  int in_ECX;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  
  uStack_54 = 0;
  iVar10 = FUN_0044d830(param_1,param_2);
  pfVar9 = param_3;
  do {
    if ((*(int *)(in_ECX + 0x804 + iVar10 * 4) != 0) &&
       (*(int *)(in_ECX + 0x11e4 + iVar10 * 4) != 0)) {
      iVar11 = _rand();
      iVar11 = ((int)(CONCAT44(iVar11 >> 0x1f,iVar11 >> 6) %
                     (longlong)*(int *)(in_ECX + 0x11e4 + iVar10 * 4)) +
               *(int *)(in_ECX + 0x10c4 + iVar10 * 4)) * 0x1c +
               *(int *)(in_ECX + 0x804 + iVar10 * 4);
      fVar7 = (float)(int)*(short *)(iVar11 + 8) * 0.125;
      fVar8 = (float)(int)*(short *)(iVar11 + 10) * 0.125;
      if (((fVar7 - param_1) * (fVar7 - param_1) + (fVar8 - param_2) * (fVar8 - param_2) < 2500.0)
         && (900.0 < (float)(int)*(short *)(iVar11 + 0xc) * 0.125)) {
        bVar1 = *(byte *)(iVar11 + 0x18);
        if (((bVar1 & 0xf) != 0) && (iStack_58 = 0, (bVar1 & 0xf) != 0)) {
          do {
            uVar12 = *(uint *)(*(int *)(in_ECX + 0xa44 + iVar10 * 4) +
                              (*(short *)(iVar11 + 0x10) + iStack_58) * 4);
            if (((ushort)uVar12 < 0x40) &&
               (iVar13 = *(int *)(in_ECX + 0x804 + (uVar12 & 0xffff) * 4), iVar13 != 0)) {
              iVar13 = (uVar12 >> 0x10) * 0x1c + iVar13;
              iStack_5c = 0;
              do {
                uVar12 = _rand();
                fVar7 = (float)(uVar12 & 0xff) * 0.00390625;
                *param_6 = fVar7;
                sVar2 = *(short *)(iVar13 + 10);
                sVar3 = *(short *)(iVar13 + 0xc);
                sVar4 = *(short *)(iVar11 + 10);
                sVar5 = *(short *)(iVar11 + 0xc);
                fVar8 = 1.0 - fVar7;
                *pfVar9 = (float)(int)*(short *)(iVar11 + 8) * 0.125 * fVar8 +
                          (float)(int)*(short *)(iVar13 + 8) * 0.125 * fVar7;
                pfVar9[1] = (float)(int)sVar4 * 0.125 * fVar8 + (float)(int)sVar2 * 0.125 * fVar7;
                pfVar9[2] = (float)(int)sVar5 * 0.125 * fVar8 + (float)(int)sVar3 * 0.125 * fVar7;
                fVar14 = (float10)FUN_005696c0(*pfVar9,pfVar9[1],pfVar9[2] + _FUN_00858ca0,&param_3,
                                               0);
                if ((char)param_3 != '\0') {
                  fVar15 = ABS(fVar14 - (float10)pfVar9[2]);
                  fVar6 = (float10)3.0;
                  if (fVar15 < fVar6) {
                    pfVar9[2] = (float)fVar14;
                    return CONCAT31((int3)(CONCAT22(extraout_var,
                                                    (ushort)(fVar15 < fVar6) << 8 |
                                                    (ushort)(NAN(fVar15) || NAN(fVar6)) << 10 |
                                                    (ushort)(fVar15 == fVar6) << 0xe) >> 8),1);
                  }
                }
                iStack_5c = iStack_5c + 1;
              } while (iStack_5c < 5);
            }
            iStack_58 = iStack_58 + 1;
          } while (iStack_58 < (int)(bVar1 & 0xf));
        }
      }
    }
    uStack_54 = uStack_54 + 1;
  } while ((int)uStack_54 < 200);
  return uStack_54 & 0xffffff00;
}

