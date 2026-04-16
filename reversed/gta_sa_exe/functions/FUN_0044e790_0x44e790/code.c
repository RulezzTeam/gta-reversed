/*
 * Decompiled function
 * Entry address: 0x44e790
 * Signature: undefined FUN_0044e790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0044d830 @ 0x44d830 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint3 | uint3
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044e790(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 *param_10,char param_11,int param_12)

{
  float fVar1;
  byte bVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  undefined2 extraout_var;
  uint3 uVar13;
  int in_ECX;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  int iStack_bc;
  char cStack_b5;
  float *pfStack_b4;
  float fStack_b0;
  uint uStack_ac;
  int iStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_5c;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iStack_90 = in_ECX;
  uStack_ac = _rand();
  uStack_ac = uStack_ac & 0xffff;
  iStack_98 = FUN_00821b40();
  fStack_7c = (param_4 + 30.0) * (param_4 + 30.0);
  uStack_ac = 0;
  iVar7 = FUN_0044d830(param_1,param_2);
  iStack_8c = iVar7;
  do {
    if ((*(int *)(in_ECX + 0x804 + iVar7 * 4) != 0) && (*(int *)(in_ECX + 0x11e4 + iVar7 * 4) != 0))
    {
      iVar8 = _rand();
      iVar8 = ((int)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 6) %
                    (longlong)*(int *)(in_ECX + 0x11e4 + iVar7 * 4)) +
              *(int *)(in_ECX + 0x10c4 + iVar7 * 4)) * 0x1c + *(int *)(in_ECX + 0x804 + iVar7 * 4);
      fStack_6c = (float)(int)*(short *)(iVar8 + 8) * 0.125;
      fStack_5c = (float)(int)*(short *)(iVar8 + 10) * 0.125;
      fStack_b0 = (fStack_6c - param_1) * (fStack_6c - param_1) +
                  (fStack_5c - param_2) * (fStack_5c - param_2);
      if ((fStack_b0 < fStack_7c) && (iStack_98 < (int)(*(byte *)(iVar8 + 0x1a) & 0xf))) {
        bVar2 = *(byte *)(iVar8 + 0x18);
        uStack_94 = bVar2 & 0xf;
        if (((bVar2 & 0xf) != 0) && (iStack_a8 = 0, (bVar2 & 0xf) != 0)) {
          do {
            if ((((*(byte *)(*(int *)(in_ECX + 0xc84 + iVar7 * 4) + (int)*(short *)(iVar8 + 0x10) +
                            iStack_a8) & 1) == 0) &&
                ((uVar11 = *(uint *)(*(int *)(in_ECX + 0xa44 + iVar7 * 4) +
                                    (*(short *)(iVar8 + 0x10) + iStack_a8) * 4),
                 (ushort)uVar11 < 0x40 &&
                 (iVar14 = *(int *)(in_ECX + 0x804 + (uVar11 & 0xffff) * 4), iVar14 != 0)))) &&
               ((((iVar14 = (uVar11 >> 0x10) * 0x1c + iVar14, (*(byte *)(iVar8 + 0x18) & 0x20) == 0
                  && ((*(byte *)(iVar14 + 0x18) & 0x20) == 0)) || (param_11 != '\0')) &&
                (iStack_98 < (int)(*(byte *)(iVar14 + 0x1a) & 0xf))))) {
              fStack_b0 = SQRT(fStack_b0);
              pfStack_b4 = (float *)FUN_00420a10(auStack_30);
              pfVar9 = (float *)FUN_00420a10(auStack_48);
              iVar10 = FUN_00420a10(auStack_18);
              fVar1 = *(float *)(iVar10 + 4);
              iVar10 = FUN_00420a10(auStack_3c);
              if ((fStack_b0 < param_4) ||
                 (SQRT((*pfStack_b4 - param_1) * (*pfVar9 - param_1) +
                       (*(float *)(iVar10 + 4) - param_2) * (fVar1 - param_2)) < param_4)) {
                iStack_bc = 0;
                do {
                  uVar11 = _rand();
                  pfVar9 = (float *)((float)(uVar11 & 0xff) * 0.00390625);
                  *param_10 = pfVar9;
                  pfStack_b4 = pfVar9;
                  pfVar12 = (float *)FUN_00420a10(auStack_24);
                  fStack_88 = (float)pfVar9 * *pfVar12;
                  fStack_84 = (float)pfVar9 * pfVar12[1];
                  fStack_80 = (float)pfVar9 * pfVar12[2];
                  fVar1 = 1.0 - (float)pfStack_b4;
                  pfVar9 = (float *)FUN_00420a10(auStack_c);
                  fStack_4c = fVar1 * pfVar9[2];
                  fVar4 = fVar1 * *pfVar9 + fStack_88;
                  fVar1 = fVar1 * pfVar9[1] + fStack_84;
                  fStack_9c = fStack_4c + fStack_80;
                  fVar5 = SQRT((fVar4 - param_1) * (fVar4 - param_1) +
                               (fVar1 - param_2) * (fVar1 - param_2));
                  fStack_a4 = fVar4;
                  fStack_a0 = fVar1;
                  fStack_78 = fVar4;
                  fStack_74 = fVar1;
                  fStack_70 = fStack_9c;
                  if (param_12 == 0) {
                    cVar6 = FUN_00420d40(&fStack_78,0x40000000);
                  }
                  else {
                    cVar6 = FUN_00420c40(&fStack_78,0x40000000,param_12);
                  }
                  if (cVar6 == '\0') {
                    if (((param_5 < fVar5) && (fVar5 < param_6)) &&
                       (uVar11 = _rand(), (uVar11 & 1) != 0)) goto LAB_0044ebba;
                  }
                  else if ((param_3 < fVar5) && (fVar5 < param_4)) {
LAB_0044ebba:
                    fVar5 = fStack_9c + _FUN_00858ca0;
                    *param_8 = *(undefined4 *)(iVar8 + 0x12);
                    *param_9 = *(undefined4 *)(iVar14 + 0x12);
                    *param_7 = fVar4;
                    param_7[1] = fVar1;
                    param_7[2] = fStack_9c;
                    fVar15 = (float10)FUN_005696c0(fVar4,fVar1,fVar5,&cStack_b5,0);
                    if (cStack_b5 != '\0') {
                      fVar16 = ABS(fVar15 - (float10)fStack_9c);
                      fVar3 = (float10)3.0;
                      uVar13 = (uint3)(CONCAT22(extraout_var,
                                                (ushort)(fVar16 < fVar3) << 8 |
                                                (ushort)(NAN(fVar16) || NAN(fVar3)) << 10 |
                                                (ushort)(fVar16 == fVar3) << 0xe) >> 8);
                      if (fVar16 < fVar3 || (fVar16 == fVar3) != 0) {
                        param_7[2] = (float)fVar15;
                        return CONCAT31(uVar13,1);
                      }
                      return (uint)uVar13 << 8;
                    }
                  }
                  iStack_bc = iStack_bc + 1;
                  iVar7 = iStack_8c;
                  in_ECX = iStack_90;
                } while (iStack_bc < 5);
              }
            }
            iStack_a8 = iStack_a8 + 1;
          } while (iStack_a8 < (int)uStack_94);
        }
      }
    }
    uStack_ac = uStack_ac + 1;
    if (299 < (int)uStack_ac) {
      return uStack_ac & 0xffffff00;
    }
  } while( true );
}

