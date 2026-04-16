/*
 * Decompiled function
 * Entry address: 0x736a50
 * Signature: undefined FUN_00736a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040a13b @ 0x40a13b | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004dcbe0 @ 0x4dcbe0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * CALLEE: FUN_0056b790 @ 0x56b790 | (global)
 * CALLEE: FUN_0050a9f0 @ 0x50a9f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053f9a0 @ 0x53f9a0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 */

undefined4
FUN_00736a50(int param_1,int param_2,int param_3,float param_4,undefined4 param_5,float param_6,
            int param_7,undefined1 param_8,float param_9,char param_10)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float10 fVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  float fVar16;
  char cStack_1a;
  char cStack_19;
  uint uStack_18;
  float fStack_14;
  int iStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  cStack_19 = '\0';
  iVar3 = FUN_0056e210(0xffffffff);
  if (param_2 == iVar3) {
    uVar4 = FUN_0040a13b();
    return uVar4;
  }
  iVar3 = 0;
  if (DAT_00c88978 != '\0') {
    puVar5 = &DAT_00c88978;
    do {
      if (0xc89137 < (int)puVar5) break;
      pcVar14 = puVar5 + 0x7c;
      puVar5 = puVar5 + 0x7c;
      iVar3 = iVar3 + 1;
    } while (*pcVar14 != '\0');
    if (iVar3 == 0x10) {
      return 0;
    }
  }
  iVar9 = iVar3 * 0x7c;
  (&DAT_00c88950)[iVar3 * 0x1f] = param_3;
  (&DAT_00c88954)[iVar3 * 0x1f] = param_4;
  (&DAT_00c88958)[iVar3 * 0x1f] = param_5;
  (&DAT_00c8895c)[iVar3 * 0x1f] = param_6;
  piVar1 = &DAT_00c88968 + iVar3 * 0x1f;
  (&DAT_00c88960)[iVar3 * 0x1f] = 0x3f800000;
  (&DAT_00c88984)[iVar3 * 0x1f] = 0;
  (&DAT_00c88988)[iVar3 * 0x1f] = 0;
  (&DAT_00c88974)[iVar3 * 0x1f] = 0x3f800000;
  if ((&DAT_00c88968)[iVar3 * 0x1f] != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_2;
  if (param_2 != 0) {
    FUN_00571b70(piVar1);
  }
  piVar1 = &DAT_00c8896c + iVar3 * 0x1f;
  if ((&DAT_00c8896c)[iVar3 * 0x1f] != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_00571b70(piVar1);
  }
  iVar10 = 0;
  (&DAT_00c88978)[iVar9] = 1;
  *(undefined1 *)(iVar9 + 0xc88979) = 1;
  (&DAT_00c8897a)[iVar9] = param_8;
  (&DAT_00c8898c)[iVar3 * 0x1f] = 0;
  pfVar8 = (float *)(&DAT_00c889b4 + iVar3 * 0x1f);
  pfVar7 = (float *)(&DAT_00c88994 + iVar3 * 0x1f);
  do {
    if ((iVar10 == 0) || (iVar6 = _rand(), iVar6 < 0x3fff)) {
      uStack_18 = _rand();
      pfVar7[-1] = ((float)(int)uStack_18 * 3.051851e-05 + (float)(int)uStack_18 * 3.051851e-05) -
                   1.0;
      uStack_18 = _rand();
      *pfVar7 = ((float)(int)uStack_18 * 3.051851e-05 + (float)(int)uStack_18 * 3.051851e-05) - 1.0;
      uStack_18 = _rand();
      pfVar7[1] = (float)(int)uStack_18 * 3.051851e-05 * 0.8 + 0.2;
      uStack_18 = _rand();
      *pfVar8 = (float)(int)uStack_18 * 3.051851e-05 * 1.5 + 0.5;
      uStack_18 = _rand();
      pfVar8[3] = (float)(int)uStack_18 * 3.051851e-05 * 10.0 + 20.0;
    }
    else {
      *pfVar8 = 0.0;
    }
    iVar6 = DAT_00b7cb84;
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar7 = pfVar7 + 3;
  } while (iVar10 < 3);
  if (param_7 == 0) {
    (&DAT_00c88980)[iVar3 * 0x1f] = 0;
  }
  else {
    (&DAT_00c88980)[iVar3 * 0x1f] = DAT_00b7cb84 + param_7;
  }
  switch(param_3) {
  case 0:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41100000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    if (param_1 == 0) {
LAB_00737193:
      iVar10 = 0;
      pfVar8 = &param_4;
      pcVar14 = "explosion_small";
      goto LAB_00737239;
    }
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
LAB_00736cc2:
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
LAB_00736cc5:
      FUN_0040fe60(&fStack_c,&param_4,iVar6);
      pfVar8 = &fStack_c;
      pcVar14 = "explosion_small";
      goto LAB_00737239;
    }
    break;
  case 1:
    (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x40c00000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 3000 + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    fVar12 = (float10)FUN_005696c0(param_4,param_5,param_6 + 3.0,&cStack_1a,0);
    if (cStack_1a != '\0') {
      param_6 = (float)fVar12;
    }
    cVar2 = FUN_006e8580(param_4,param_5,param_6,&fStack_14,0,0);
    if ((cVar2 != '\0') && (param_6 < fStack_14)) {
      cStack_19 = '\x01';
      break;
    }
    if (param_1 == 0) {
      iVar10 = 0;
      pfVar8 = &param_4;
    }
    else {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
      FUN_0040fe60(&fStack_c,&param_4,iVar6);
      pfVar8 = &fStack_c;
    }
    iVar10 = FUN_004a9be0("explosion_molotov",pfVar8,iVar10,0);
    if (iVar10 == 0) break;
    if ((&DAT_00c8897a)[iVar9] != '\0') {
      uVar4 = 0xc2100000;
      goto LAB_00737252;
    }
    goto LAB_00737265;
  case 2:
  case 3:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    if (param_3 == 3) {
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43480000;
      (&DAT_00c88974)[iVar3 * 0x1f] = 0x3e4ccccd;
    }
    if (param_1 == 0) goto LAB_00737193;
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
      goto LAB_00736cc5;
    }
    break;
  case 4:
  case 5:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41100000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x109a + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    fVar11 = (float)DAT_00b7cb84;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    (&DAT_00c8897c)[iVar3 * 0x1f] = fVar11;
    if ((&DAT_00c8896c)[iVar3 * 0x1f] != 0) {
      FUN_00532010(0x11,(&DAT_00c8896c)[iVar3 * 0x1f],0);
    }
    if ((&DAT_00c8896c)[iVar3 * 0x1f] != 0) {
      iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)((&DAT_00c8896c)[iVar3 * 0x1f] + 0x22)] + 0x5c);
      fStack_c = *(float *)(iVar10 + 0x54);
      fStack_8 = *(float *)(iVar10 + 0x58);
      fStack_4 = *(float *)(iVar10 + 0x5c);
      if ((*(int *)(param_1 + 0x18) != 0) &&
         (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 != 0)) {
        pfVar8 = &fStack_c;
        pcVar14 = "explosion_medium";
        goto LAB_00737239;
      }
    }
    break;
  case 6:
  case 7:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41c80000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x44160000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 3000 + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c8897c)[iVar3 * 0x1f] = (float)DAT_00b7cb84;
    goto LAB_007370d1;
  case 8:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    FUN_005696c0(param_4,param_5,param_6 + 4.0,0,0);
    goto LAB_00737077;
  case 9:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
LAB_00737077:
    if ((&DAT_00c8897a)[iVar9] != '\0') {
      FUN_004dcbe0(0x81,&DAT_00c88954 + iVar3 * 0x1f,0);
    }
    break;
  case 10:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
LAB_007370d1:
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    if (param_1 == 0) {
      iVar10 = 0;
      pfVar8 = &param_4;
      pcVar14 = "explosion_large";
    }
    else {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
      FUN_0040fe60(&fStack_c,&param_4,iVar6);
      pfVar8 = &fStack_c;
      pcVar14 = "explosion_large";
    }
LAB_00737239:
    iVar10 = FUN_004a9be0(pcVar14,pfVar8,iVar10,0);
    if (iVar10 != 0) {
      if ((&DAT_00c8897a)[iVar9] != '\0') {
        uVar4 = 0;
LAB_00737252:
        FUN_004dcbe0(0x81,&DAT_00c88954 + iVar3 * 0x1f,uVar4);
      }
LAB_00737265:
      FUN_004aa3d0();
    }
    break;
  case 0xb:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x40400000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x42b40000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    if (param_1 == 0) goto LAB_00737193;
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(param_1 + 0x14) == 0) goto LAB_00736cc2;
      iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      goto LAB_00736cc5;
    }
    break;
  case 0xc:
    if (param_10 == '\0') {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0x40400000;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0x42b40000;
    }
    else {
      (&DAT_00c88960)[iVar3 * 0x1f] = 0;
      (&DAT_00c88984)[iVar3 * 0x1f] = 0;
    }
    iStack_10 = iVar6 + 0x2ee + param_7;
    fVar11 = (float)iStack_10;
    if (iStack_10 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar3 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar3 * 0x1f] = 0x3f000000;
    if (param_1 == 0) {
      iVar10 = 0;
      pfVar8 = &param_4;
    }
    else {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
      FUN_0040fe60(&fStack_c,&param_4,iVar6);
      pfVar8 = &fStack_c;
    }
    pcVar14 = "explosion_tiny";
    goto LAB_00737239;
  }
  if (param_1 != 0) {
    FUN_00602590(0x1b,param_1);
  }
  if (cStack_19 != '\0') {
    (&DAT_00c88978)[iVar9] = 0;
    return 0;
  }
  switch(param_3) {
  case 1:
    iVar9 = _rand();
    uStack_18 = iVar9 - 2;
    break;
  case 2:
  case 3:
  case 9:
    iVar9 = _rand();
    uStack_18 = iVar9 + 1;
    break;
  default:
    goto switchD_007372a4_caseD_4;
  }
  uStack_18 = uStack_18 & 3;
  if (uStack_18 != 0) {
    iVar9 = 0;
    if (uStack_18 != 0) {
      do {
        fStack_c = (float)(&DAT_00c88954)[iVar3 * 0x1f];
        fVar11 = (float)(&DAT_00c88958)[iVar3 * 0x1f];
        fStack_4 = (float)(&DAT_00c8895c)[iVar3 * 0x1f];
        if (iVar9 != 0) {
          fStack_8 = fVar11;
          iStack_10 = _rand();
          fStack_c = ((float)iStack_10 * 3.051851e-05 * 8.0 + fStack_c) - 4.0;
          iStack_10 = _rand();
          fVar11 = ((float)iStack_10 * 3.051851e-05 * 8.0 + fStack_8) - 4.0;
        }
        fVar16 = fStack_c;
        fStack_8 = fVar11;
        fVar12 = (float10)FUN_005696c0(fStack_c,fVar11,fStack_4 + 3.0,&cStack_1a,0);
        fStack_4 = (float)fVar12;
        if ((cStack_1a != '\0') && (ABS(fStack_4 - (float)(&DAT_00c8895c)[iVar3 * 0x1f]) < 10.0)) {
          iStack_10 = _rand();
          uVar15 = 1;
          uVar13 = 3;
          uVar4 = FUN_00821b40(3,1);
          FUN_00539f00(fVar16,fVar11,fStack_4,0x3f4ccccd,iVar9 != 0,(&DAT_00c88968)[iVar3 * 0x1f],
                       uVar4,uVar13,uVar15);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uStack_18);
    }
    if (((param_2 != 0) && ((*(byte *)(param_2 + 0x36) & 7) == 3)) &&
       (*(int *)(param_2 + 0x598) == 0)) {
      FUN_0055c180(0xd8,0x3f800000);
    }
  }
switchD_007372a4_caseD_4:
  fStack_4 = param_6 + 5.0;
  fStack_c = param_4;
  fStack_8 = (float)param_5;
  FUN_00706f60(1,DAT_00c403e8,&fStack_c,0x41000000,0,0,0xc1000000,200,0,0,0,0x41200000,30000,
               0x3f800000);
  if (((float)(&DAT_00c88984)[iVar3 * 0x1f] != 0.0) && ((&DAT_00c88980)[iVar3 * 0x1f] == 0)) {
    if ((((param_3 == 2) || ((param_3 == 5 || (param_3 == 8)))) || (param_3 == 9)) ||
       (param_3 == 10)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    FUN_0056b790(&param_4,(&DAT_00c88960)[iVar3 * 0x1f],(&DAT_00c88984)[iVar3 * 0x1f],param_1,
                 param_2,uVar4,(&DAT_00c88974)[iVar3 * 0x1f]);
  }
  if (param_3 != 1) {
    if (param_9 == -1.0) {
      param_9 = 0.6;
    }
    FUN_0050a9f0(param_9,param_4,param_5,param_6);
    uVar15 = 0x80;
    uVar13 = 300;
    fVar11 = param_4;
    uVar4 = param_5;
    fVar16 = param_6;
    FUN_0053fb70(0,300,0x80,param_4,param_5,param_6);
    FUN_0053f9a0(uVar13,uVar15,fVar11,uVar4,fVar16);
    cVar2 = thunk_FUN_0156cf30();
    if (cVar2 != '\0') {
      uVar15 = 0x80;
      uVar13 = 300;
      fVar11 = param_4;
      uVar4 = param_5;
      fVar16 = param_6;
      FUN_0053fb70(1,300,0x80,param_4,param_5,param_6);
      FUN_0053f9a0(uVar13,uVar15,fVar11,uVar4,fVar16);
    }
    return 1;
  }
  if (param_9 == -1.0) {
    param_9 = 0.2;
  }
  FUN_0050a9f0(param_9,param_4,param_5,param_6);
  return 1;
}

