/*
 * Decompiled function
 * Entry address: 0x5b5360
 * Signature: undefined FUN_005b5360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004a9360 @ 0x4a9360 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1[4] | undefined1[4
 */

void FUN_005b5360(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  FILE *_File;
  char *_Src;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uStack_224;
  int iStack_220;
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  int iStack_210;
  FILE *pFStack_20c;
  float fStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  DAT_00bb4a90 = 99999.0;
  DAT_00bb4a94 = 0x47c34f80;
  DAT_00bb4a98 = 0x3f7d70a4;
  DAT_00bb4a9c = 0x3dcccccd;
  DAT_00bb4aa0 = 0x44c7ff7e;
  DAT_00bb4aa4 = 0;
  DAT_00bb4aa8 = 1.0;
  DAT_00bb4aac = '\0';
  DAT_00bb4aad = '\0';
  DAT_00bb4aae = 2;
  puVar7 = &DAT_00bb4a90;
  puVar9 = &DAT_00bb4ae0;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  DAT_00bb4afe = 0;
  puVar7 = &DAT_00bb4a90;
  puVar9 = &DAT_00bb4b30;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  DAT_00bb4b4d = '\x04';
  puVar7 = &DAT_00bb4a90;
  puVar9 = &DAT_00bb4b80;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  DAT_00bb4b9d = 4;
  DAT_00bb4b9e = 0;
  puVar7 = &DAT_00bb4a90;
  puVar9 = &DAT_00bb4bd0;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  DAT_00bb4bed = 5;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  uStack_224 = 5;
  pFStack_20c = _File;
  _Src = (char *)FUN_00536f80(_File);
  if (_Src != (char *)0x0) {
    pfVar8 = (float *)&DAT_00bb4c20;
    iStack_220 = 400;
    do {
      cVar1 = *_Src;
      if ((cVar1 != ';') && (cVar1 != '\0')) {
        if (cVar1 == '*') break;
        pfVar10 = pfVar8;
        for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar10 = 0.0;
          pfVar10 = pfVar10 + 1;
        }
        pfVar10 = pfVar8 + 6;
        _sscanf(_Src,"%s %f %f %f %f %f %f %f %d %d %d %d %d %f %f %f %s %f %f %f %f %f %d %d",
                auStack_100,pfVar8,pfVar8 + 1,pfVar8 + 2,pfVar8 + 3,&fStack_208,pfVar8 + 5,pfVar10,
                auStack_21c,auStack_204,auStack_218,auStack_214,&iStack_210,pfVar8 + 9,pfVar8 + 10,
                pfVar8 + 0xb,auStack_200,pfVar8 + 0xd,pfVar8 + 0xe,pfVar8 + 0xf,pfVar8 + 0x10,
                pfVar8 + 0x11,pfVar8 + 0x12,pfVar8 + 0x13);
        pfVar8[0xc] = 0.0;
        *(char *)(pfVar8 + 8) = (char)iStack_210;
        if (0 < iStack_210) {
          fVar3 = (float)FUN_004a9360(auStack_200);
          pfVar8[0xc] = fVar3;
        }
        *(undefined1 *)((int)pfVar8 + 0x1d) = auStack_204[0];
        *(undefined1 *)(pfVar8 + 7) = auStack_21c[0];
        *(undefined1 *)((int)pfVar8 + 0x1e) = auStack_218[0];
        *(undefined1 *)((int)pfVar8 + 0x1f) = auStack_214[0];
        pfVar8[4] = (100.0 / fStack_208) * *pfVar8 * 0.008;
        iVar4 = FUN_004c5940(auStack_100,0);
        if (iVar4 != 0) {
          if (((*pfVar8 == DAT_00bb4a90) && (*pfVar10 == DAT_00bb4aa8)) &&
             (*(char *)(pfVar8 + 7) == DAT_00bb4aac)) {
            cVar1 = *(char *)((int)pfVar8 + 0x1d);
            if (cVar1 != DAT_00bb4aad) {
              if (cVar1 != DAT_00bb4b4d) goto LAB_005b55f5;
              if (cVar1 != DAT_00bb4aad) {
                *(ushort *)(iVar4 + 0x10) = 3 - (ushort)(*(char *)((int)pfVar8 + 0x1e) != '\0');
                goto LAB_005b5793;
              }
            }
            *(ushort *)(iVar4 + 0x10) = (ushort)(*(char *)((int)pfVar8 + 0x1e) == '\0');
          }
          else {
LAB_005b55f5:
            uVar6 = 0;
            bVar2 = false;
            if (iStack_220 != 0) {
              pfVar5 = (float *)&DAT_00bb4a94;
              do {
                if (bVar2) goto LAB_005b5793;
                if (((((((*pfVar8 == pfVar5[-1]) && (pfVar8[1] == *pfVar5)) &&
                       ((pfVar8[2] == pfVar5[1] &&
                        ((pfVar8[3] == pfVar5[2] && (pfVar8[4] == pfVar5[3])))))) &&
                      (pfVar8[5] == pfVar5[4])) &&
                     (((((*pfVar10 == pfVar5[5] && (*(char *)(pfVar8 + 7) == *(char *)(pfVar5 + 6)))
                        && (*(char *)((int)pfVar8 + 0x1d) == *(char *)((int)pfVar5 + 0x19))) &&
                       ((*(char *)((int)pfVar8 + 0x1e) == *(char *)((int)pfVar5 + 0x1a) &&
                        (*(char *)((int)pfVar8 + 0x1f) == *(char *)((int)pfVar5 + 0x1b))))) &&
                      ((*(char *)(pfVar8 + 8) == *(char *)(pfVar5 + 7) &&
                       ((pfVar8[9] == pfVar5[8] && (pfVar8[10] == pfVar5[9])))))))) &&
                    ((pfVar8[0xb] == pfVar5[10] &&
                     ((((pfVar8[0xc] == pfVar5[0xb] && (pfVar8[0xd] == pfVar5[0xc])) &&
                       (pfVar8[0xe] == pfVar5[0xd])) &&
                      ((pfVar8[0xf] == pfVar5[0xe] && (pfVar8[0x10] == pfVar5[0xf])))))))) &&
                   ((pfVar8[0x11] == pfVar5[0x10] &&
                    ((pfVar8[0x12] == pfVar5[0x11] &&
                     (*(char *)(pfVar8 + 0x13) == *(char *)(pfVar5 + 0x12))))))) {
                  bVar2 = true;
                  *(short *)(iVar4 + 0x10) = (short)uVar6;
                }
                else {
                  uVar6 = uVar6 + 1;
                  pfVar5 = pfVar5 + 0x14;
                }
              } while (uVar6 < uStack_224);
              if (bVar2) goto LAB_005b5793;
            }
            *(short *)(iVar4 + 0x10) = (short)uStack_224;
            uStack_224 = uStack_224 + 1;
            iStack_220 = iStack_220 + 0x50;
            pfVar8 = pfVar8 + 0x14;
          }
        }
      }
LAB_005b5793:
      _File = pFStack_20c;
      _Src = (char *)FUN_00536f80(pFStack_20c);
    } while (_Src != (char *)0x0);
  }
  _fclose(_File);
  return;
}

