/*
 * Decompiled function
 * Entry address: 0x6859a0
 * Signature: undefined FUN_006859a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * CALLEE: FUN_00742c60 @ 0x742c60 | (global)
 * CALLEE: FUN_00540250 @ 0x540250 | (global)
 * CALLEE: thunk_FUN_0060cc50 @ 0x60d5a0 | (global)
 * CALLEE: FUN_005406b0 @ 0x5406b0 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0050bff0 @ 0x50bff0 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_0061e0a0 @ 0x61e0a0 | (global)
 * CALLEE: FUN_0050bfb0 @ 0x50bfb0 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00540390 @ 0x540390 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006225f0 @ 0x6225f0 | (global)
 * CALLEE: FUN_00601e00 @ 0x601e00 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_0061c3d0 @ 0x61c3d0 | (global)
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0061c470 @ 0x61c470 | (global)
 * CALLEE: FUN_00540340 @ 0x540340 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_005407a0 @ 0x5407a0 | (global)
 * CALLEE: FUN_0061c5e0 @ 0x61c5e0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006859a0(int param_1)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [56];
  undefined1 auStack_34 [20];
  undefined1 uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846bce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_80 = FUN_00609560();
  uVar8 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar4 = FUN_005e6580();
  piVar5 = (int *)FUN_00743c60(uVar8,uVar4);
  piStack_7c = piVar5;
  if (((*(byte *)(*(int *)(param_1 + 0x480) + 0x34) & 4) != 0) && (*(int *)(param_1 + 0x71c) == 0))
  {
    FUN_0050ab10();
    FUN_00742c60(*(undefined4 *)(param_1 + 0x598));
  }
  *(byte *)(param_1 + 0x71a) = (-((*(byte *)(piVar5 + 6) & 1) != 0) & 0xfbU) + 100;
  cVar2 = FUN_00540250(param_1);
  if ((cVar2 != '\0') &&
     ((*(int *)(param_1 + 0x71c) != 0 ||
      ((DAT_00b6ec2e != '\0' && (*(int *)(param_1 + 0x79c) != 0)))))) {
    thunk_FUN_0060cc50();
  }
  if ((*(int *)(param_1 + 0x730) == 0) && (((uint)piVar5[6] >> 2 & 1) != 0)) {
    cVar2 = FUN_005406b0();
    if (((cVar2 != '\0') || (DAT_00b6f048 != '\0')) ||
       ((cVar2 = FUN_00540670(), cVar2 != '\0' && (*(uint *)(in_ECX + 0xc) < DAT_00b7cb4c - 1U)))) {
      iVar6 = *(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
      if (iVar6 == 0x23) {
        uVar8 = 8;
      }
      else if (iVar6 == 0x24) {
        iVar6 = *(int *)(param_1 + 0x480);
        *(uint *)(iVar6 + 0x94) = DAT_00b7cb84;
        *(undefined4 *)(iVar6 + 0x98) = 0;
        uVar8 = 0x33;
      }
      else if (iVar6 == 0x22) {
        uVar8 = 7;
      }
      else if (iVar6 == 0x2b) {
        uVar8 = 0x2e;
      }
      else {
        uVar8 = 0x22;
      }
      FUN_0050bfb0(uVar8,0,0);
      FUN_005e4500(0xc);
      ExceptionList = pvStack_c;
      return;
    }
    cVar2 = FUN_0050bff0();
    if ((cVar2 == '\0') &&
       ((((iVar6 = *(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1), iVar6 == 0x23 ||
          (iVar6 == 0x24)) || (iVar6 == 0x22)) || (iVar6 == 0x2b)))) {
      iVar6 = FUN_00600f70();
      if (iVar6 != 0) {
        FUN_00600f70();
        FUN_0061e0a0();
      }
      puVar1 = (uint *)(*(int *)(param_1 + 0x480) + 0x34);
      *puVar1 = *puVar1 & 0xfffffffb;
      ExceptionList = pvStack_c;
      return;
    }
  }
  else {
    cVar2 = FUN_00540670();
    if ((cVar2 == '\0') && (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 0x24))
    {
      iVar6 = *(int *)(param_1 + 0x480);
      *(undefined4 *)(iVar6 + 0x94) = 0;
      *(undefined4 *)(iVar6 + 0x98) = 0;
    }
  }
  if (*piVar5 != 0) {
    if (*piVar5 == 5) {
      cVar2 = FUN_00540250(0);
      if (cVar2 != '\0') {
        iVar6 = *(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
        if (iVar6 == 0x28) {
          iVar6 = *(int *)(param_1 + 0x14);
          if (iVar6 == 0) {
            FUN_00742300(param_1,param_1 + 4,param_1 + 4,0,0,0);
          }
          else {
            FUN_00742300(param_1,iVar6 + 0x30,iVar6 + 0x30,0,0,0);
          }
        }
        else if (((0x2b < iVar6) && (iVar6 < 0x2e)) &&
                (*(int *)(*(int *)(param_1 + 0x47c) + 0x10) == 0)) {
          iVar6 = FUN_0061a5a0(0xc);
          uStack_4 = 4;
          if (iVar6 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_00634ef0();
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(uVar8,3,0);
          *(undefined1 *)(*(int *)(param_1 + 0x480) + 0x85) = 1;
        }
      }
      goto switchD_006862cd_default;
    }
    iVar6 = FUN_00540180(param_1);
    if (iVar6 == 0) {
      iVar6 = FUN_00600fb0();
      if (iVar6 != 0) {
        uVar11 = 0;
        uVar4 = 0;
        uVar8 = 1;
        FUN_00681810(0);
        FUN_0061f810(uVar8,uVar4,uVar11);
      }
      goto switchD_006862cd_default;
    }
    if ((*(int *)(param_1 + 0x534) == 7) ||
       (cVar2 = *(char *)(param_1 + 0x718), *(char *)(*(int *)(param_1 + 0x480) + 0x20) != cVar2))
    goto switchD_006862cd_default;
    switch(*piStack_7c) {
    case 1:
    case 3:
      uStack_84 = CONCAT31(uStack_84._1_3_,2);
      cVar2 = FUN_0061e200(param_1,*(undefined4 *)(param_1 + 0x71c));
      if (cVar2 == '\0') {
        if (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a4 + param_1) == 2) {
          cVar2 = FUN_00540670();
          if (((cVar2 == '\0') && (*(int *)(param_1 + 0x71c) == 0)) &&
             ((*(byte *)(*(int *)(param_1 + 0x480) + 0x34) & 8) == 0)) break;
          uStack_84 = CONCAT31(uStack_84._1_3_,1);
        }
      }
      else {
        uStack_84 = CONCAT31(uStack_84._1_3_,5);
      }
      iVar6 = FUN_00681810(0);
      if (iVar6 == 0) {
        iVar6 = FUN_0061a5a0(0x3c);
        uStack_4 = 5;
        if (iVar6 == 0) {
          uVar8 = 0;
        }
        else {
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uVar8 = FUN_0061de60(*(undefined4 *)(param_1 + 0x71c),0,0,0,uStack_84,1,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00681b60(uVar8,0);
        *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x2c) = 0;
      }
      else {
        piVar5 = (int *)FUN_00681810(0);
        iVar6 = (**(code **)(*piVar5 + 0x10))();
        if (iVar6 == 0x3f9) {
          iVar6 = FUN_00600f70();
          if (iVar6 != 0) {
            uVar8 = *(undefined4 *)(param_1 + 0x71c);
            iVar6 = param_1;
            uVar10 = uStack_84;
            FUN_00681810(0);
            FUN_0061e040(iVar6,uVar8,uVar10);
          }
        }
        else {
          piVar5 = (int *)FUN_00681810(0);
          (**(code **)(*piVar5 + 0x18))(param_1,1,0);
        }
      }
      cVar2 = FUN_00540670();
      if (cVar2 == '\0') {
        if (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 0x2a) {
          *(float *)(*(int *)(param_1 + 0x480) + 0x54) = -_DAT_008d610c;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x54) = 0;
        }
      }
      break;
    case 2:
      iVar6 = cVar2 * 0x1c + param_1;
      iVar7 = *(int *)(iVar6 + 0x5a0);
      if ((iVar7 == 0x23) || (iVar7 == 0x24)) {
        uStack_84 = CONCAT31(uStack_84._1_3_,2);
        if (*(int *)(iVar6 + 0x5a4) == 2) {
          uStack_84 = CONCAT31(uStack_84._1_3_,1);
        }
        iVar6 = FUN_00681810(0);
        if (iVar6 != 0) {
          piVar5 = (int *)FUN_00681810(0);
          iVar6 = (**(code **)(*piVar5 + 0x10))();
          if (iVar6 == 0x3f9) {
            iVar6 = FUN_00600f70();
            if (iVar6 != 0) {
              uVar8 = *(undefined4 *)(param_1 + 0x71c);
              uVar10 = uStack_84;
              FUN_00681810(0);
              FUN_0061e040(param_1,uVar8,uVar10);
            }
          }
          else {
            piVar5 = (int *)FUN_00681810(0);
            (**(code **)(*piVar5 + 0x18))(param_1,1,0);
          }
          break;
        }
        iVar6 = FUN_0061a5a0(0x3c);
        uStack_4 = 6;
        if (iVar6 == 0) goto LAB_00686530;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uVar8 = FUN_0061de60(*(undefined4 *)(param_1 + 0x71c),0,0,0,uStack_84,1,0);
      }
      else {
        iVar6 = FUN_00681810(0);
        if ((iVar6 != 0) || (cVar2 = FUN_00540250(param_1), cVar2 == '\0')) {
          iVar6 = FUN_00681810(0);
          if (iVar6 != 0) {
            piVar5 = (int *)FUN_00681810(0);
            iVar6 = (**(code **)(*piVar5 + 0x10))();
            if (iVar6 != 0x3fa) {
              piVar5 = (int *)FUN_00681810(0);
              (**(code **)(*piVar5 + 0x18))(param_1,1,0);
              break;
            }
          }
          iVar6 = FUN_00600fb0();
          if (iVar6 != 0) {
            FUN_00681810(0);
            uVar11 = 0;
            uVar4 = 0;
            uVar8 = FUN_00540250(param_1);
            FUN_0061f810(uVar8,uVar4,uVar11);
          }
          break;
        }
        iVar6 = FUN_0061a5a0(0x24);
        uStack_4 = 7;
        if (iVar6 == 0) {
LAB_00686530:
          uVar8 = 0;
        }
        else {
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uVar8 = FUN_0061f660(0,0,0,0);
        }
      }
      uStack_4 = 0xffffffff;
      FUN_00681b60(uVar8,0);
      break;
    case 4:
      if (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e) &&
         (*(uint *)((cVar2 + 0x34) * 0x1c + param_1) < DAT_00b7cb84)) {
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0x3f19999a;
        puVar9 = (undefined4 *)FUN_0059c890(auStack_74,*(undefined4 *)(param_1 + 0x14),&uStack_90);
        uStack_90 = *puVar9;
        uStack_8c = puVar9[1];
        uStack_88 = puVar9[2];
        FUN_00742300(param_1,&uStack_90,0,0,0,0);
      }
    }
    goto switchD_006862cd_default;
  }
  cVar2 = '\0';
  iVar6 = 0;
  uStack_84 = uStack_84 & 0xffffff00;
  uStack_94 = 0;
  if (((*(int *)(param_1 + 0x71c) == 0) && (cVar3 = FUN_00540670(), cVar3 == '\0')) &&
     (iVar7 = FUN_00681810(0), iVar7 == 0)) {
    cVar3 = FUN_00540390(0);
    if (cVar3 != '\0') {
      cVar2 = '\v';
      uStack_84 = CONCAT31(uStack_84._1_3_,0xb);
    }
    iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x15b);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x18) = 0xc0000000;
    }
    if (cVar2 == '\0') {
LAB_00685f47:
      iVar6 = FUN_00600f30();
      if (iVar6 != 0) {
        FUN_00681810(0);
        if ((*(int *)(param_1 + 0x534) == 1) && (cVar2 = FUN_005407a0(), cVar2 != '\0')) {
          FUN_0061c5e0(*(undefined4 *)(param_1 + 0x71c),0xf);
        }
        else if (*(char *)(*(int *)(param_1 + 0x480) + 0x20) == *(char *)(param_1 + 0x718)) {
          FUN_0061c5e0(*(undefined4 *)(param_1 + 0x71c),0);
        }
        else {
          FUN_0061c5e0(*(undefined4 *)(param_1 + 0x71c),1);
        }
      }
      goto switchD_006862cd_default;
    }
    if (cVar2 == '\x13') goto LAB_00685c62;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x71c);
    if (iVar7 == 0) {
LAB_00685cb5:
      if ((DAT_00b6ec2e != '\0') && (*(int *)(param_1 + 0x79c) != 0)) {
        iVar6 = *(int *)(param_1 + 0x79c);
      }
    }
    else {
      if ((*(byte *)(iVar7 + 0x36) & 7) == 3) {
        iVar6 = iVar7;
      }
      if (iVar7 == 0) goto LAB_00685cb5;
    }
    if (((((iVar6 == 0) || (cVar2 = FUN_00540670(), cVar2 == '\0')) ||
         (1.9 <= *(float *)(*(int *)(param_1 + 0x480) + 0x14))) ||
        ((*(int *)(param_1 + 0x534) == 7 || (iVar7 = FUN_00681810(0), iVar7 != 0)))) ||
       (((iVar7 = piStack_7c[7], iVar7 == 0 ||
         ((*(int *)(DAT_00b4ea34 + iVar7 * 0x14) == 0 ||
          (*(char *)(*(int *)(DAT_00b4ea34 + iVar7 * 0x14) + 0x10) == '\0')))) ||
        (cVar2 = FUN_00601e00(iVar6,0), cVar2 == '\0')))) {
      iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x15b);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x18) = 0xc0000000;
      }
    }
    else if ((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) {
      iVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),piStack_7c[7],0x15b,0x41000000);
    }
    else {
      iVar7 = FUN_006010a0(1);
      if (iVar7 != 0) {
        FUN_006010a0(1);
        cVar2 = FUN_0061c3d0();
        if (cVar2 != '\0') {
          iVar7 = FUN_004d15e0(*(undefined4 *)(param_1 + 0x18));
          goto LAB_00685e10;
        }
      }
      iVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),piStack_7c[7],0x15b,0x41000000);
    }
LAB_00685e10:
    if ((*(int *)(param_1 + 0x71c) != 0) || (cVar2 = FUN_00540670(), cVar2 != '\0')) {
      uStack_94 = 1;
    }
    cVar2 = FUN_00540390(uStack_94);
    if ((((cVar2 != '\0') && (iVar7 != 0)) && (0.5 < *(float *)(iVar7 + 0x18))) &&
       ((iVar6 != 0 && (cVar3 = FUN_00601e00(iVar6,1), cVar3 != '\0')))) {
LAB_00685c62:
      iVar7 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_006225f0(1,iVar6,piStack_7c[7]);
      }
      uStack_4 = 0xffffffff;
      FUN_00681af0(uVar8,3,0);
      FUN_004ad3f0(param_1,0,*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),3,
                   0);
      uStack_4 = 1;
      FUN_004ad830(param_1,DAT_00b7cb84,
                   *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),3,0,0,
                   *(uint *)(iVar6 + 0x46c) >> 8 & 0xffffff01);
      uStack_20 = 2;
      cVar2 = FUN_004b35a0(iVar6);
      if (cVar2 != '\0') {
        FUN_004b5ac0(iVar6,auStack_34,0);
        FUN_004ab420(auStack_6c,0);
        FUN_00532010(0x12,iVar6,param_1);
        FUN_004e69f0(0x9c);
      }
      FUN_00609c80();
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      FUN_004ad960();
      uStack_4 = 0xffffffff;
      FUN_004ad420();
      goto switchD_006862cd_default;
    }
    if (cVar2 == '\x01') {
LAB_00685ea8:
      cVar2 = '\v';
    }
    else {
      if (cVar2 == '\x04') {
        cVar2 = '\f';
        uStack_84 = CONCAT31(uStack_84._1_3_,0xc);
        iVar6 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1)
        ;
        if ((*(uint *)(iVar6 + 0x18) >> 9 & 1) == 0) goto LAB_00685eae;
        goto LAB_00685ea8;
      }
      if (cVar2 != '\x03') {
        cVar2 = FUN_00540340(0);
        if (((cVar2 == '\0') || (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) != 9)
            ) || (iVar6 = FUN_00681810(0), iVar6 == 0)) goto LAB_00685f47;
        goto LAB_00685ea8;
      }
      cVar2 = '\x02';
    }
    uStack_84 = CONCAT31(uStack_84._1_3_,cVar2);
  }
LAB_00685eae:
  iVar6 = FUN_00681810(0);
  if (iVar6 == 0) {
    iVar6 = FUN_0061a5a0(0x28);
    uStack_4 = 3;
    if (iVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_0061c470(*(undefined4 *)(param_1 + 0x71c),cVar2,2000);
    }
    uStack_4 = 0xffffffff;
    FUN_00681b60(uVar8,0);
  }
  else {
    iVar6 = FUN_00600f30();
    if (iVar6 != 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x71c);
      uVar10 = uStack_84;
      FUN_00681810(0);
      FUN_0061c5e0(uVar8,uVar10);
    }
  }
switchD_006862cd_default:
  FUN_004072a5();
  return;
}

