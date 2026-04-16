/*
 * Decompiled function
 * Entry address: 0x6b3f70
 * Signature: undefined FUN_006b3f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004120c0 @ 0x4120c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b3f70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  short sVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int in_ECX;
  int iVar13;
  float *pfVar14;
  int iVar15;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  piVar1 = (int *)*param_1;
  uVar2 = *(undefined4 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14);
  sVar5 = DAT_00b7cd78;
  if ((DAT_00c1c268 & 1) == 0) {
    DAT_00c1c268 = DAT_00c1c268 | 1;
    _DAT_00c1c260 = 0;
    _DAT_00c1c264 = 0;
    _atexit((_func_4879 *)&LAB_00856a10);
    sVar5 = DAT_00b7cd78;
  }
  do {
    do {
      do {
        do {
          if (piVar1 == (int *)0x0) {
            return 0;
          }
          iVar3 = *piVar1;
          piVar1 = (int *)piVar1[1];
        } while ((((iVar3 == in_ECX) || (*(int *)(iVar3 + 0x590) != 0)) ||
                 (*(short *)(iVar3 + 0x22) == 0x1b9)) || (*(short *)(iVar3 + 0x2c) == sVar5));
        *(short *)(iVar3 + 0x2c) = sVar5;
        iVar13 = *(int *)(in_ECX + 0x14);
        pfVar8 = (float *)(iVar13 + 0x30);
        if (iVar13 == 0) {
          pfVar8 = (float *)(in_ECX + 4);
        }
        iVar15 = *(int *)(iVar3 + 0x14);
        pfVar7 = (float *)(iVar15 + 0x30);
        if (iVar15 == 0) {
          pfVar7 = (float *)(iVar3 + 4);
        }
        pfVar14 = (float *)(iVar13 + 0x30);
        if (0.0 <= *pfVar8 - *pfVar7) {
          if (iVar13 == 0) {
            pfVar14 = (float *)(in_ECX + 4);
          }
          pfVar8 = (float *)(iVar15 + 0x30);
          if (iVar15 == 0) {
            pfVar8 = (float *)(iVar3 + 4);
          }
          fVar4 = *pfVar14 - *pfVar8;
        }
        else {
          if (iVar13 == 0) {
            pfVar14 = (float *)(in_ECX + 4);
          }
          pfVar8 = (float *)(iVar15 + 0x30);
          if (iVar15 == 0) {
            pfVar8 = (float *)(iVar3 + 4);
          }
          fVar4 = -(*pfVar14 - *pfVar8);
        }
        sVar5 = DAT_00b7cd78;
      } while (10.0 <= fVar4);
      iVar10 = iVar13 + 0x30;
      if (iVar13 == 0) {
        iVar10 = in_ECX + 4;
      }
      iVar9 = iVar15 + 0x30;
      if (iVar15 == 0) {
        iVar9 = iVar3 + 4;
      }
      if (0.0 <= *(float *)(iVar10 + 4) - *(float *)(iVar9 + 4)) {
        if (iVar13 == 0) {
          iVar13 = in_ECX + 4;
        }
        else {
          iVar13 = iVar13 + 0x30;
        }
        iVar10 = iVar15 + 0x30;
        if (iVar15 == 0) {
          iVar10 = iVar3 + 4;
        }
        fVar4 = *(float *)(iVar13 + 4) - *(float *)(iVar10 + 4);
      }
      else {
        if (iVar13 == 0) {
          iVar13 = in_ECX + 4;
        }
        else {
          iVar13 = iVar13 + 0x30;
        }
        iVar10 = iVar15 + 0x30;
        if (iVar15 == 0) {
          iVar10 = iVar3 + 4;
        }
        fVar4 = -(*(float *)(iVar13 + 4) - *(float *)(iVar10 + 4));
      }
    } while (10.0 <= fVar4);
    iVar13 = (&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)];
    iVar15 = 0;
    pfVar8 = (float *)(iVar3 + 0x7e4);
    do {
      if ((*pfVar8 < 1.0) || ((*(byte *)(iVar3 + 0x36) & 0xf8) == 0x10)) {
        FUN_004c7d20(iVar15,auStack_38,0);
        uVar11 = FUN_0059b920(*(undefined4 *)(in_ECX + 0x14),&DAT_00c1c220);
        FUN_0059bbc0(uVar11);
        uVar11 = FUN_0059c890(auStack_2c,*(undefined4 *)(iVar3 + 0x14),auStack_38);
        puVar12 = (undefined4 *)FUN_0059c890(auStack_20,&DAT_00c1c220,uVar11);
        uStack_14 = *puVar12;
        uStack_10 = puVar12[1];
        uStack_c = puVar12[2];
        fStack_8 = *(float *)(iVar13 + 0x40) * 0.25;
        cVar6 = FUN_004120c0(&uStack_14,uVar2);
        if (cVar6 != '\0') {
          return 1;
        }
      }
      iVar15 = iVar15 + 1;
      pfVar8 = pfVar8 + 1;
      sVar5 = DAT_00b7cd78;
    } while (iVar15 < 4);
  } while( true );
}

