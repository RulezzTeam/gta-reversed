/*
 * Decompiled function
 * Entry address: 0x6860b4
 * Signature: undefined FUN_006860b4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_0061e040 @ 0x61e040 | (global)
 * CALLEE: FUN_00685700 @ 0x685700 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_0061c3d0 @ 0x61c3d0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0050bff0 @ 0x50bff0 | (global)
 * CALLEE: FUN_005406b0 @ 0x5406b0 | (global)
 * CALLEE: FUN_0060dc50 @ 0x60dc50 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_005410c0 @ 0x5410c0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_00609d90 @ 0x609d90 | (global)
 * CALLEE: FUN_0056d270 @ 0x56d270 | (global)
 * CALLEE: FUN_0060c0c0 @ 0x60c0c0 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00540850 @ 0x540850 | (global)
 * CALLEE: FUN_0060e530 @ 0x60e530 | (global)
 * CALLEE: FUN_00540880 @ 0x540880 | (global)
 * CALLEE: FUN_00600c60 @ 0x600c60 | (global)
 * CALLEE: FUN_004b85b0 @ 0x4b85b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b0700 @ 0x4b0700 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: void * | void
 */

void FUN_006860b4(void)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  int in_EAX;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  int unaff_ESI;
  float10 fVar14;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  int *in_stack_00000028;
  int in_stack_0000002c;
  void *in_stack_00000098;
  undefined4 in_stack_000000a0;
  undefined4 uVar15;
  
  piVar6 = in_stack_00000028;
  if ((*(int *)(in_EAX * 0x1c + 0x5a4 + unaff_ESI) == 2) &&
     (((uint)in_stack_00000028[6] >> 0xc & 1) != 0)) {
    iVar5 = FUN_00600f70();
    if (iVar5 == 0) {
      if ((*(uint *)(unaff_ESI + 0x46c) & 0x4000000) == 0) {
        iVar5 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),
                             -(((uint)piVar6[6] >> 0xc & 1) != 0) & 0xe2);
        if (iVar5 == 0) {
          iVar5 = piVar6[7];
          uVar8 = *(undefined4 *)(unaff_ESI + 0x18);
          uVar15 = 0x40800000;
          uVar9 = -(uint)(((uint)piVar6[6] >> 0xc & 1) != 0) & 0xe2;
LAB_0068688f:
          FUN_004d4610(uVar8,iVar5,uVar9,uVar15);
        }
      }
      else {
        iVar5 = FUN_00685700();
        if (((iVar5 != 0) && (DAT_008d2fe8 != '\0')) && (iVar5 = FUN_006010a0(1), iVar5 != 0)) {
          FUN_006010a0(1);
          cVar3 = FUN_0061c3d0();
          if (cVar3 == '\0') {
            uVar8 = FUN_00685700();
            iVar5 = FUN_004d68b0(*(undefined4 *)(unaff_ESI + 0x18),uVar8);
            if (iVar5 == 0) {
              iVar5 = piVar6[7];
              uVar15 = 0x40800000;
              uVar9 = FUN_00685700(0x40800000);
              uVar8 = *(undefined4 *)(unaff_ESI + 0x18);
              goto LAB_0068688f;
            }
          }
        }
      }
    }
    else {
      uVar8 = *(undefined4 *)(unaff_ESI + 0x71c);
      uVar15 = 4;
      iVar5 = unaff_ESI;
      FUN_00681810(0);
      FUN_0061e040(iVar5,uVar8,uVar15);
    }
  }
  cVar3 = FUN_00540670();
  if ((((cVar3 == '\0') ||
       (*(char *)(*(int *)(unaff_ESI + 0x480) + 0x20) != *(char *)(unaff_ESI + 0x718))) ||
      ((*(int *)(unaff_ESI + 0x534) == 7 && (*piVar6 != 0)))) ||
     (cVar3 = FUN_0050bff0(), cVar3 != '\0')) {
    cVar3 = FUN_00540670();
    if (((cVar3 != '\0') || (*(int *)(unaff_ESI + 0xfc) != 0)) &&
       ((*(char *)(*(int *)(unaff_ESI + 0x480) + 0x20) == *(char *)(unaff_ESI + 0x718) &&
        ((*(int *)(unaff_ESI + 0x534) != 7 && (cVar3 = FUN_0050bff0(), cVar3 != '\0')))))) {
      iVar5 = FUN_00681810(0);
      if (iVar5 == 0) {
        iVar5 = FUN_0061a5a0(0x3c);
        in_stack_000000a0 = 0xc;
        goto LAB_00686e31;
      }
      goto LAB_00686e83;
    }
    if (((*(int *)(unaff_ESI + 0x71c) != 0) ||
        ((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) != 0)) &&
       (iVar5 = FUN_00600f30(), iVar5 != 0)) {
      if (-0.5 <= *(float *)(*(int *)(unaff_ESI + 0x480) + 0x10)) {
        uVar8 = 0xf;
      }
      else {
        uVar8 = 0x10;
      }
      uVar15 = 0;
      FUN_00600f30(0,uVar8);
      FUN_0061c5e0(uVar15,uVar8);
    }
    iVar5 = FUN_00600f70();
    if (iVar5 != 0) {
      iVar5 = FUN_00540180(0);
      if ((iVar5 != 0) ||
         (((sVar4 = FUN_0053fd30(), (float)(int)sVar4 <= 50.0 &&
           (sVar4 = FUN_0053fd30(), -50.0 <= (float)(int)sVar4)) &&
          ((sVar4 = FUN_0053fc90(), (float)(int)sVar4 <= 50.0 &&
           (sVar4 = FUN_0053fc90(), -50.0 <= (float)(int)sVar4)))))) {
        FUN_00600f70();
        FUN_0061e0a0();
      }
      else {
        uVar8 = *(undefined4 *)(unaff_ESI + 0x71c);
        uVar15 = 7;
        iVar5 = unaff_ESI;
        FUN_00600f70();
        FUN_0061e040(iVar5,uVar8,uVar15);
      }
      if ((((uint)piVar6[6] >> 1 & 1) == 0) &&
         (uVar9 = (uint)DAT_00b6f081, (&DAT_00b6f1a8)[uVar9 * 0x11c] == 4)) {
        fVar14 = (float10)fpatan(-(float10)(float)(&DAT_00b6f32c)[uVar9 * 0x8e],
                                 (float10)(float)(&DAT_00b6f330)[uVar9 * 0x8e]);
        *(float *)(unaff_ESI + 0x55c) = (float)fVar14;
      }
      if ((*(int *)(unaff_ESI + 0x71c) != 0) ||
         ((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) != 0)) {
        iVar5 = unaff_ESI;
        FUN_00600f70();
        FUN_0061dfa0(iVar5);
      }
    }
    if (*(int *)(unaff_ESI + 0x71c) != 0) {
      FUN_00609c80();
    }
    FUN_00609ed0();
    puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  else {
    if (((*(byte *)(piVar6 + 6) & 1) == 0) ||
       ((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) != 0)) {
      if ((((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) == 0) ||
          ((*(byte *)(piVar6 + 6) & 1) == 0)) ||
         (((cVar3 = FUN_00540850(), cVar3 == '\0' && (cVar3 = FUN_00540880(), cVar3 == '\0')) ||
          (DAT_00b6ec2e != '\0')))) {
        if (((((uint)piVar6[6] >> 3 & 1) == 0) || (*(int *)(unaff_ESI + 0x71c) != 0)) ||
           ((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) != 0)) {
          if ((DAT_00b6ec2e != '\0') && ((*(byte *)(*(int *)(unaff_ESI + 0x480) + 0x34) & 8) != 0))
          {
            FUN_0060b650(*piVar6 != 0);
          }
        }
        else {
          puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
          *puVar1 = *puVar1 | 8;
        }
      }
      else if (*(int *)(unaff_ESI + 0x71c) == 0) {
        uVar8 = FUN_00540850();
        FUN_0060e530(0,uVar8);
      }
      else {
        cVar3 = FUN_00540850();
        if (cVar3 != '\0') {
          FUN_0060e530(*(undefined4 *)(unaff_ESI + 0x71c),1);
        }
        cVar3 = FUN_00540880();
        if (cVar3 != '\0') {
          FUN_0060e530(*(undefined4 *)(unaff_ESI + 0x71c),0);
        }
      }
    }
    else {
      if (*(int *)(unaff_ESI + 0x71c) == 0) {
        if (DAT_00b6ec2e == '\0') {
          cVar3 = FUN_005406b0();
          if (((cVar3 != '\0') || (DAT_00b6f048 != '\0')) ||
             (*(uint *)(in_stack_0000002c + 0xc) < DAT_00b7cb4c - 1U)) {
            FUN_0060dc50();
          }
        }
        else {
          FUN_00609c80();
        }
      }
      else {
        sVar4 = FUN_00541040(unaff_ESI);
        if (((((100.0 < ABS((float)(int)sVar4)) ||
              (sVar4 = FUN_005410c0(unaff_ESI), 100.0 < ABS((float)(int)sVar4))) &&
             (cVar3 = thunk_FUN_0156cf30(), cVar3 == '\0')) ||
            ((iVar5 = *(int *)(unaff_ESI + 0x71c), iVar5 == 0 || (DAT_00b6ec2e == '\x01')))) ||
           ((((iVar5 != 0 && ((*(byte *)(iVar5 + 0x36) & 7) == 3)) &&
             ((cVar3 = FUN_00609d90(iVar5), cVar3 == '\0' ||
              ((cVar3 = FUN_0056d270(), cVar3 == '\0' &&
               ((iVar5 = *(int *)(*(int *)(unaff_ESI + 0x71c) + 0x530), iVar5 == 0x36 ||
                (iVar5 == 0x37)))))))) ||
            (cVar3 = FUN_0060c0c0(*(undefined4 *)(unaff_ESI + 0x71c),
                                  *(char *)(unaff_ESI + 0x718) * 0x1c + 0x5a0 + unaff_ESI),
            cVar3 != '\0')))) {
LAB_00686a55:
          FUN_00609c80();
          puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
          *puVar1 = *puVar1 | 8;
        }
        else if ((*(byte *)(unaff_ESI + 0x46c) & 0x40) == 0) {
          uVar8 = *(undefined4 *)(*(char *)(unaff_ESI + 0x718) * 0x1c + 0x5a0 + unaff_ESI);
          uVar15 = FUN_005e6580();
          iVar5 = FUN_00743c60(uVar8,uVar15);
          if ((*(byte *)(iVar5 + 0x18) & 1) == 0) goto LAB_00686a55;
        }
        if (*(int *)(unaff_ESI + 0x71c) != 0) {
          cVar3 = FUN_00540850();
          if (cVar3 != '\0') {
            FUN_0060e530(*(undefined4 *)(unaff_ESI + 0x71c),1);
          }
          cVar3 = FUN_00540880();
          if (cVar3 != '\0') {
            FUN_0060e530(*(undefined4 *)(unaff_ESI + 0x71c),0);
          }
        }
        piVar6 = (int *)FUN_00743c60(*(undefined4 *)
                                      (*(char *)(unaff_ESI + 0x718) * 0x1c + 0x5a0 + unaff_ESI),1);
        if (((*piVar6 == 1) && (iVar5 = *(int *)(unaff_ESI + 0x71c), iVar5 != 0)) &&
           ((*(byte *)(iVar5 + 0x36) & 7) == 3)) {
          if (*(int *)(unaff_ESI + 0x14) == 0) {
            iVar10 = unaff_ESI + 4;
          }
          else {
            iVar10 = *(int *)(unaff_ESI + 0x14) + 0x30;
          }
          cVar3 = FUN_00600c60(iVar10);
          if ((cVar3 != '\0') &&
             ((piVar6 = (int *)FUN_004b85b0(), piVar6 == (int *)0x0 ||
              (iVar10 = (**(code **)(*piVar6 + 0x10))(), iVar10 != 0x259)))) {
            if (*(int *)(*(char *)(unaff_ESI + 0x718) * 0x1c + 0x5a0 + unaff_ESI) != 0x17) {
              FUN_005effe0(0xb0,0,0x3f800000,0,0,0);
            }
            iVar10 = FUN_005f7e80(iVar5);
            if (iVar10 == 0) {
              FUN_004b0700();
              in_stack_000000a0 = 10;
              FUN_004ab420(&stack0x00000030,0);
              in_stack_000000a0 = 0xffffffff;
              FUN_004b07b0();
            }
            else {
              cVar3 = FUN_005f7f40(iVar5);
              if (cVar3 == '\0') {
                iVar10 = FUN_004b5620(0x18);
                in_stack_000000a0 = 8;
                if (iVar10 == 0) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = FUN_004b0700();
                }
                in_stack_000000a0 = 0xffffffff;
                FUN_004adfd0(iVar5,uVar8);
                in_stack_000000a0 = 9;
                FUN_005f7470(&stack0x00000030);
                in_stack_000000a0 = 0xffffffff;
                FUN_004ae070();
              }
            }
          }
        }
      }
      if (*(int *)(unaff_ESI + 0x71c) == 0) {
        puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
        *puVar1 = *puVar1 | 8;
      }
    }
    if (*(int *)(unaff_ESI + 0x71c) == 0) {
      iVar5 = *in_stack_00000028;
      if (((iVar5 == 0) || (iVar5 == 2)) || (iVar5 == 5)) goto LAB_006870fc;
    }
    else if ((*in_stack_00000028 != 0) || ((*(uint *)(unaff_ESI + 0x46c) & 0x4000000) != 0)) {
      puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
      *puVar1 = *puVar1 & 0xfffffff7;
    }
    FUN_0050bfb0(0x35,0,0);
    iVar5 = *(int *)(unaff_ESI + 0x71c);
    if (iVar5 == 0) {
      iVar5 = *(int *)(unaff_ESI + 0x14);
      fVar14 = (float10)fsin((float10)*(float *)(*(int *)(unaff_ESI + 0x480) + 0x54));
      in_stack_00000014 = *(float *)(iVar5 + 0x10) * 5.0;
      in_stack_00000018 = *(float *)(iVar5 + 0x14) * 5.0;
      in_stack_0000001c = (float)((fVar14 + (float10)*(float *)(iVar5 + 0x18)) * (float10)5.0);
      if (iVar5 == 0) {
        iVar5 = unaff_ESI + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      FUN_00411a00(iVar5);
      puVar7 = &stack0x00000014;
    }
    else if (*(int *)(iVar5 + 0x14) == 0) {
      puVar7 = (undefined4 *)(iVar5 + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30);
    }
    FUN_0050cb10(puVar7);
    iVar5 = FUN_00681810(0);
    if (iVar5 == 0) {
      iVar5 = FUN_0061a5a0(0x3c);
      in_stack_000000a0 = 0xb;
LAB_00686e31:
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        in_stack_00000014 = 0.0;
        in_stack_00000018 = 0.0;
        in_stack_0000001c = 0.0;
        uVar8 = FUN_0061de60(*(undefined4 *)(unaff_ESI + 0x71c),0,0,0,1,1,0);
      }
      in_stack_000000a0 = 0xffffffff;
      FUN_00681b60(uVar8,0);
    }
    else {
LAB_00686e83:
      iVar5 = FUN_00600f70();
      if (iVar5 != 0) {
        uVar8 = *(undefined4 *)(unaff_ESI + 0x71c);
        uVar15 = 1;
        iVar5 = unaff_ESI;
        FUN_00681810(0);
        FUN_0061e040(iVar5,uVar8,uVar15);
      }
    }
  }
LAB_006870fc:
  piVar6 = in_stack_00000028;
  uVar9 = *(uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
  *(uint *)(*(int *)(unaff_ESI + 0x480) + 0x34) =
       uVar9 ^ ((uint)(*(int *)(unaff_ESI + 0x71c) != 0) << 2 ^ uVar9) & 4;
  iVar5 = *(int *)(unaff_ESI + 0x71c);
  bVar2 = false;
  if (iVar5 != 0) {
    if (((*(byte *)(iVar5 + 0x36) & 7) == 3) &&
       (((*(uint *)(iVar5 + 0x474) & 0x100000) != 0 || (*(int *)(iVar5 + 0x530) == 0x37)))) {
      bVar2 = true;
    }
    if (((*in_stack_00000028 == 0) && ((iVar10 = FUN_00600f30(), iVar10 == 0 || (bVar2)))) ||
       (((*(uint *)(unaff_ESI + 0x46c) & 0x4000000) == 0 && (((uint)piVar6[6] >> 1 & 1) != 0)))) {
      pfVar12 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
      if (*(int *)(unaff_ESI + 0x14) == 0) {
        pfVar12 = (float *)(unaff_ESI + 4);
      }
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar11 = (float *)(iVar5 + 4);
      }
      else {
        pfVar11 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      in_stack_00000014 = *pfVar11 - *pfVar12;
      in_stack_00000018 = pfVar11[1] - pfVar12[1];
      in_stack_0000001c = pfVar11[2] - pfVar12[2];
      pfVar12 = (float *)FUN_0041ccb0(&stack0x00000048);
      if (0.0 < in_stack_00000014 * *pfVar12 +
                in_stack_00000018 * pfVar12[1] + in_stack_0000001c * pfVar12[2]) {
        cVar3 = FUN_006181a0();
        if ((cVar3 == '\0') || (iVar10 = FUN_006181d0(unaff_ESI), iVar10 != iVar5)) {
          uVar8 = 0xffffffff;
          if ((*(byte *)(iVar5 + 0x36) & 7) == 3) {
            uVar8 = 5;
          }
          FUN_00618970("ProcPlyrWeapon",unaff_ESI,iVar5,&DAT_0098967f,uVar8,0,0,0x3e800000,500,3,0);
        }
        goto LAB_0068728d;
      }
    }
  }
  iVar10 = in_stack_0000002c;
  if (((*(int *)(in_stack_0000002c + 0x18) != 0) && (cVar3 = FUN_006181a0(), cVar3 != '\0')) &&
     (iVar13 = FUN_006181d0(unaff_ESI), iVar13 == *(int *)(iVar10 + 0x18))) {
    FUN_00618280(unaff_ESI,0xfa);
  }
LAB_0068728d:
  *(int *)(in_stack_0000002c + 0x18) = iVar5;
  ExceptionList = in_stack_00000098;
  return;
}

