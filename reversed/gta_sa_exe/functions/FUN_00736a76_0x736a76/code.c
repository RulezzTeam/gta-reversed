/*
 * Decompiled function
 * Entry address: 0x736a76
 * Signature: undefined FUN_00736a76(void)
 *
 * --- Related symbols (see also pcode.md) ---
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
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

undefined4 FUN_00736a76(void)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_EBX;
  float *pfVar7;
  int unaff_EBP;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float10 fVar12;
  undefined4 in_stack_00000010;
  uint in_stack_00000014;
  float in_stack_00000018;
  int in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  float in_stack_00000044;
  int in_stack_00000048;
  undefined1 in_stack_0000004c;
  float in_stack_00000050;
  char in_stack_00000054;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  iVar4 = in_EAX * 400;
  *(int *)(&DAT_00b7ced8 + iVar4) = *(int *)(&DAT_00b7ced8 + iVar4) + 5;
  *(float *)(&DAT_00b7cee0 + iVar4) = *(float *)(&DAT_00b7cee0 + iVar4) + 7.0;
  iVar4 = 0;
  if (DAT_00c88978 != '\0') {
    puVar5 = &DAT_00c88978;
    do {
      if (0xc89137 < (int)puVar5) break;
      pcVar14 = puVar5 + 0x7c;
      puVar5 = puVar5 + 0x7c;
      iVar4 = iVar4 + 1;
    } while (*pcVar14 != '\0');
    if (iVar4 == 0x10) {
      return 0;
    }
  }
  iVar9 = iVar4 * 0x7c;
  (&DAT_00c88950)[iVar4 * 0x1f] = in_stack_00000038;
  (&DAT_00c88954)[iVar4 * 0x1f] = in_stack_0000003c;
  (&DAT_00c88958)[iVar4 * 0x1f] = in_stack_00000040;
  (&DAT_00c8895c)[iVar4 * 0x1f] = in_stack_00000044;
  piVar1 = &DAT_00c88968 + iVar4 * 0x1f;
  (&DAT_00c88960)[iVar4 * 0x1f] = 0x3f800000;
  (&DAT_00c88984)[iVar4 * 0x1f] = unaff_EBX;
  (&DAT_00c88988)[iVar4 * 0x1f] = unaff_EBX;
  (&DAT_00c88974)[iVar4 * 0x1f] = 0x3f800000;
  if ((&DAT_00c88968)[iVar4 * 0x1f] != unaff_EBX) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = unaff_EBP;
  if (unaff_EBP != unaff_EBX) {
    FUN_00571b70(piVar1);
  }
  piVar1 = &DAT_00c8896c + iVar4 * 0x1f;
  if ((&DAT_00c8896c)[iVar4 * 0x1f] != unaff_EBX) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = in_stack_00000030;
  if (in_stack_00000030 != unaff_EBX) {
    FUN_00571b70(piVar1);
  }
  iVar10 = 0;
  (&DAT_00c88978)[iVar9] = 1;
  *(undefined1 *)(iVar9 + 0xc88979) = 1;
  (&DAT_00c8897a)[iVar9] = in_stack_0000004c;
  (&DAT_00c8898c)[iVar4 * 0x1f] = 0;
  pfVar8 = (float *)(&DAT_00c889b4 + iVar4 * 0x1f);
  pfVar7 = (float *)(&DAT_00c88994 + iVar4 * 0x1f);
  do {
    if ((iVar10 == 0) || (iVar6 = _rand(), iVar6 < 0x3fff)) {
      in_stack_00000014 = _rand();
      pfVar7[-1] = ((float)(int)in_stack_00000014 * 3.051851e-05 +
                   (float)(int)in_stack_00000014 * 3.051851e-05) - 1.0;
      in_stack_00000014 = _rand();
      *pfVar7 = ((float)(int)in_stack_00000014 * 3.051851e-05 +
                (float)(int)in_stack_00000014 * 3.051851e-05) - 1.0;
      in_stack_00000014 = _rand();
      pfVar7[1] = (float)(int)in_stack_00000014 * 3.051851e-05 * 0.8 + 0.2;
      in_stack_00000014 = _rand();
      *pfVar8 = (float)(int)in_stack_00000014 * 3.051851e-05 * 1.5 + 0.5;
      in_stack_00000014 = _rand();
      pfVar8[3] = (float)(int)in_stack_00000014 * 3.051851e-05 * 10.0 + 20.0;
    }
    else {
      *pfVar8 = 0.0;
    }
    iVar6 = DAT_00b7cb84;
    iVar10 = iVar10 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar7 = pfVar7 + 3;
  } while (iVar10 < 3);
  if (in_stack_00000048 == 0) {
    (&DAT_00c88980)[iVar4 * 0x1f] = 0;
  }
  else {
    (&DAT_00c88980)[iVar4 * 0x1f] = DAT_00b7cb84 + in_stack_00000048;
  }
  switch(in_stack_00000038) {
  case 0:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41100000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    if (in_stack_00000030 == 0) {
LAB_00737193:
      iVar10 = 0;
      puVar16 = &stack0x0000003c;
      pcVar14 = "explosion_small";
      goto LAB_00737239;
    }
    if ((*(int *)(in_stack_00000030 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(in_stack_00000030 + 0x14) == 0) {
LAB_00736cc2:
        iVar6 = in_stack_00000030 + 4;
      }
      else {
        iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      }
LAB_00736cc5:
      FUN_0040fe60(&stack0x00000020,&stack0x0000003c,iVar6);
      puVar16 = &stack0x00000020;
      pcVar14 = "explosion_small";
      goto LAB_00737239;
    }
    break;
  case 1:
    (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x40c00000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 3000 + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    fVar12 = (float10)FUN_005696c0(in_stack_0000003c,in_stack_00000040,in_stack_00000044 + 3.0,
                                   (int)&stack0x00000010 + 2,0);
    if (in_stack_00000010._2_1_ != '\0') {
      in_stack_00000044 = (float)fVar12;
    }
    cVar3 = FUN_006e8580(in_stack_0000003c,in_stack_00000040,in_stack_00000044,&stack0x00000018,0,0)
    ;
    if ((cVar3 != '\0') && (in_stack_00000044 < in_stack_00000018)) {
      in_stack_00000010._3_1_ = '\x01';
      break;
    }
    if (in_stack_00000030 == 0) {
      iVar10 = 0;
      puVar16 = &stack0x0000003c;
    }
    else {
      if ((*(int *)(in_stack_00000030 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(in_stack_00000030 + 0x14) == 0) {
        iVar6 = in_stack_00000030 + 4;
      }
      else {
        iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      }
      FUN_0040fe60(&stack0x00000020,&stack0x0000003c,iVar6);
      puVar16 = &stack0x00000020;
    }
    iVar10 = FUN_004a9be0("explosion_molotov",puVar16,iVar10,0);
    if (iVar10 == 0) break;
    if ((&DAT_00c8897a)[iVar9] != '\0') {
      uVar18 = 0xc2100000;
      goto LAB_00737252;
    }
    goto LAB_00737265;
  case 2:
  case 3:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    if (in_stack_00000038 == 3) {
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43480000;
      (&DAT_00c88974)[iVar4 * 0x1f] = 0x3e4ccccd;
    }
    if (in_stack_00000030 == 0) goto LAB_00737193;
    if ((*(int *)(in_stack_00000030 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(in_stack_00000030 + 0x14) == 0) {
        iVar6 = in_stack_00000030 + 4;
      }
      else {
        iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      }
      goto LAB_00736cc5;
    }
    break;
  case 4:
  case 5:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41100000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43960000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x109a + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    fVar11 = (float)DAT_00b7cb84;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    (&DAT_00c8897c)[iVar4 * 0x1f] = fVar11;
    if ((&DAT_00c8896c)[iVar4 * 0x1f] != 0) {
      FUN_00532010(0x11,(&DAT_00c8896c)[iVar4 * 0x1f],0);
    }
    if ((&DAT_00c8896c)[iVar4 * 0x1f] != 0) {
      iVar10 = *(int *)((&DAT_00a9b0c8)[*(short *)((&DAT_00c8896c)[iVar4 * 0x1f] + 0x22)] + 0x5c);
      in_stack_00000020 = *(float *)(iVar10 + 0x54);
      in_stack_00000024 = *(float *)(iVar10 + 0x58);
      in_stack_00000028 = *(float *)(iVar10 + 0x5c);
      if ((*(int *)(in_stack_00000030 + 0x18) != 0) &&
         (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 != 0)) {
        puVar16 = &stack0x00000020;
        pcVar14 = "explosion_medium";
        goto LAB_00737239;
      }
    }
    break;
  case 6:
  case 7:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41c80000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x44160000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 3000 + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c8897c)[iVar4 * 0x1f] = (float)DAT_00b7cb84;
    goto LAB_007370d1;
  case 8:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    FUN_005696c0(in_stack_0000003c,in_stack_00000040,in_stack_00000044 + 4.0,0,0);
    goto LAB_00737077;
  case 9:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
LAB_00737077:
    if ((&DAT_00c8897a)[iVar9] != '\0') {
      FUN_004dcbe0(0x81,&DAT_00c88954 + iVar4 * 0x1f,0);
    }
    break;
  case 10:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x41200000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x43160000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
LAB_007370d1:
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    if (in_stack_00000030 == 0) {
      iVar10 = 0;
      puVar16 = &stack0x0000003c;
      pcVar14 = "explosion_large";
    }
    else {
      if ((*(int *)(in_stack_00000030 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(in_stack_00000030 + 0x14) == 0) {
        iVar6 = in_stack_00000030 + 4;
      }
      else {
        iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      }
      FUN_0040fe60(&stack0x00000020,&stack0x0000003c,iVar6);
      puVar16 = &stack0x00000020;
      pcVar14 = "explosion_large";
    }
LAB_00737239:
    iVar10 = FUN_004a9be0(pcVar14,puVar16,iVar10,0);
    if (iVar10 != 0) {
      if ((&DAT_00c8897a)[iVar9] != '\0') {
        uVar18 = 0;
LAB_00737252:
        FUN_004dcbe0(0x81,&DAT_00c88954 + iVar4 * 0x1f,uVar18);
      }
LAB_00737265:
      FUN_004aa3d0();
    }
    break;
  case 0xb:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x40400000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x42b40000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    if (in_stack_00000030 == 0) goto LAB_00737193;
    if ((*(int *)(in_stack_00000030 + 0x18) != 0) &&
       (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 != 0)) {
      if (*(int *)(in_stack_00000030 + 0x14) == 0) goto LAB_00736cc2;
      iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      goto LAB_00736cc5;
    }
    break;
  case 0xc:
    if (in_stack_00000054 == '\0') {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0x40400000;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0x42b40000;
    }
    else {
      (&DAT_00c88960)[iVar4 * 0x1f] = 0;
      (&DAT_00c88984)[iVar4 * 0x1f] = 0;
    }
    in_stack_0000001c = iVar6 + 0x2ee + in_stack_00000048;
    fVar11 = (float)in_stack_0000001c;
    if (in_stack_0000001c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    (&DAT_00c88970)[iVar4 * 0x1f] = fVar11;
    (&DAT_00c88964)[iVar4 * 0x1f] = 0x3f000000;
    if (in_stack_00000030 == 0) {
      iVar10 = 0;
      puVar16 = &stack0x0000003c;
    }
    else {
      if ((*(int *)(in_stack_00000030 + 0x18) == 0) ||
         (iVar10 = *(int *)(*(int *)(in_stack_00000030 + 0x18) + 4) + 0x10, iVar10 == 0)) break;
      if (*(int *)(in_stack_00000030 + 0x14) == 0) {
        iVar6 = in_stack_00000030 + 4;
      }
      else {
        iVar6 = *(int *)(in_stack_00000030 + 0x14) + 0x30;
      }
      FUN_0040fe60(&stack0x00000020,&stack0x0000003c,iVar6);
      puVar16 = &stack0x00000020;
    }
    pcVar14 = "explosion_tiny";
    goto LAB_00737239;
  }
  if (in_stack_00000030 != 0) {
    FUN_00602590(0x1b,in_stack_00000030);
  }
  if (in_stack_00000010._3_1_ != '\0') {
    (&DAT_00c88978)[iVar9] = 0;
    return 0;
  }
  switch(in_stack_00000038) {
  case 1:
    iVar9 = _rand();
    in_stack_00000014 = iVar9 - 2;
    break;
  case 2:
  case 3:
  case 9:
    iVar9 = _rand();
    in_stack_00000014 = iVar9 + 1;
    break;
  default:
    goto switchD_007372a4_caseD_4;
  }
  in_stack_00000014 = in_stack_00000014 & 3;
  if (in_stack_00000014 != 0) {
    iVar9 = 0;
    if (in_stack_00000014 != 0) {
      do {
        in_stack_00000020 = (float)(&DAT_00c88954)[iVar4 * 0x1f];
        fVar11 = (float)(&DAT_00c88958)[iVar4 * 0x1f];
        in_stack_00000028 = (float)(&DAT_00c8895c)[iVar4 * 0x1f];
        if (iVar9 != 0) {
          in_stack_00000024 = fVar11;
          in_stack_0000001c = _rand();
          in_stack_00000020 =
               ((float)in_stack_0000001c * 3.051851e-05 * 8.0 + in_stack_00000020) - 4.0;
          in_stack_0000001c = _rand();
          fVar11 = ((float)in_stack_0000001c * 3.051851e-05 * 8.0 + in_stack_00000024) - 4.0;
        }
        fVar2 = in_stack_00000020;
        in_stack_00000024 = fVar11;
        fVar12 = (float10)FUN_005696c0(in_stack_00000020,fVar11,in_stack_00000028 + 3.0,
                                       (int)&stack0x00000010 + 2,0);
        in_stack_00000028 = (float)fVar12;
        if ((in_stack_00000010._2_1_ != '\0') &&
           (ABS(in_stack_00000028 - (float)(&DAT_00c8895c)[iVar4 * 0x1f]) < 10.0)) {
          in_stack_0000001c = _rand();
          uVar13 = 1;
          uVar17 = 3;
          uVar18 = FUN_00821b40(3,1);
          FUN_00539f00(fVar2,fVar11,in_stack_00000028,0x3f4ccccd,iVar9 != 0,
                       (&DAT_00c88968)[iVar4 * 0x1f],uVar18,uVar17,uVar13);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)in_stack_00000014);
    }
    if (((in_stack_00000034 != 0) && ((*(byte *)(in_stack_00000034 + 0x36) & 7) == 3)) &&
       (*(int *)(in_stack_00000034 + 0x598) == 0)) {
      FUN_0055c180(0xd8,0x3f800000);
    }
  }
switchD_007372a4_caseD_4:
  in_stack_00000028 = in_stack_00000044 + 5.0;
  in_stack_00000020 = (float)in_stack_0000003c;
  in_stack_00000024 = (float)in_stack_00000040;
  FUN_00706f60(1,DAT_00c403e8,&stack0x00000020,0x41000000,0,0,0xc1000000,200,0,0,0,0x41200000,30000,
               0x3f800000);
  iVar9 = in_stack_00000038;
  if (((float)(&DAT_00c88984)[iVar4 * 0x1f] != 0.0) && ((&DAT_00c88980)[iVar4 * 0x1f] == 0)) {
    if ((((in_stack_00000038 == 2) || ((in_stack_00000038 == 5 || (in_stack_00000038 == 8)))) ||
        (in_stack_00000038 == 9)) || (in_stack_00000038 == 10)) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0;
    }
    FUN_0056b790(&stack0x0000003c,(&DAT_00c88960)[iVar4 * 0x1f],(&DAT_00c88984)[iVar4 * 0x1f],
                 in_stack_00000030,in_stack_00000034,uVar18,(&DAT_00c88974)[iVar4 * 0x1f]);
  }
  if (iVar9 != 1) {
    if (in_stack_00000050 == -1.0) {
      in_stack_00000050 = 0.6;
    }
    FUN_0050a9f0(in_stack_00000050,in_stack_0000003c,in_stack_00000040,in_stack_00000044);
    uVar15 = 0x80;
    uVar13 = 300;
    uVar18 = in_stack_0000003c;
    uVar17 = in_stack_00000040;
    fVar11 = in_stack_00000044;
    FUN_0053fb70(0,300,0x80,in_stack_0000003c,in_stack_00000040,in_stack_00000044);
    FUN_0053f9a0(uVar13,uVar15,uVar18,uVar17,fVar11);
    cVar3 = thunk_FUN_0156cf30();
    if (cVar3 != '\0') {
      uVar15 = 0x80;
      uVar13 = 300;
      uVar18 = in_stack_0000003c;
      uVar17 = in_stack_00000040;
      fVar11 = in_stack_00000044;
      FUN_0053fb70(1,300,0x80,in_stack_0000003c,in_stack_00000040,in_stack_00000044);
      FUN_0053f9a0(uVar13,uVar15,uVar18,uVar17,fVar11);
    }
    return 1;
  }
  if (in_stack_00000050 == -1.0) {
    in_stack_00000050 = 0.2;
  }
  FUN_0050a9f0(in_stack_00000050,in_stack_0000003c,in_stack_00000040,in_stack_00000044);
  return 1;
}

