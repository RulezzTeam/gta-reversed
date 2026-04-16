/*
 * Decompiled function
 * Entry address: 0x4bcc30
 * Signature: undefined FUN_004bcc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00690b80 @ 0x690b80 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0063b7d0 @ 0x63b7d0 | (global)
 * CALLEE: FUN_00640430 @ 0x640430 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_00621c00 @ 0x621c00 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_00401aaf @ 0x401aaf | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bcc30(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *in_ECX;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b205;
  pvStack_c = ExceptionList;
  cVar4 = *(char *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x18);
  ExceptionList = &pvStack_c;
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  if (iVar5 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  if (*(char *)(*(int *)(iVar5 + 900) + 0xde) == '\x0f') {
    iVar5 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar5 != 0) {
      iVar6 = FUN_0065c430(iVar6,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      in_ECX[9] = iVar6;
      ExceptionList = pvStack_c;
      return;
    }
    in_ECX[9] = 0;
    ExceptionList = pvStack_c;
    return;
  }
  sVar1 = *(short *)(param_1 + 0xe);
  iStack_14 = 0;
  if ((*(int *)(iVar5 + 0x460) == *in_ECX) || (*(int *)(iVar5 + 0x464) == *in_ECX)) {
    iVar7 = FUN_0061a5a0(0x34);
    uStack_4 = 1;
    if (iVar7 == 0) {
      iStack_14 = 0;
    }
    else {
      iStack_14 = FUN_0063b8c0(iVar5,0,0,0,1);
    }
    uStack_4 = 0xffffffff;
  }
  in_ECX[9] = 0;
  if (sVar1 < 0x390) {
    if (sVar1 != 0x38f) {
      if (sVar1 == 200) {
        in_ECX[9] = 0;
        goto LAB_004bd636;
      }
      if (sVar1 == 700) {
        if (cVar4 == '\0') {
          iVar6 = FUN_0061a5a0(0x50);
          uStack_4 = 0x1c;
          if (iVar6 != 0) {
            iVar6 = FUN_00640340(iVar5,0,0);
            uStack_4 = 0xffffffff;
            in_ECX[9] = iVar6;
            goto LAB_004bd636;
          }
        }
        else {
          iVar6 = FUN_0061a5a0(0x50);
          uStack_4 = 0x1b;
          if (iVar6 != 0) {
            iVar6 = FUN_006402f0(iVar5);
            uStack_4 = 0xffffffff;
            in_ECX[9] = iVar6;
            goto LAB_004bd636;
          }
        }
        uStack_4 = 0xffffffff;
        in_ECX[9] = 0;
        goto LAB_004bd636;
      }
      if (sVar1 != 0x2be) goto LAB_004bd636;
      iVar7 = FUN_0061a5a0(0x40);
      uStack_4 = 0x12;
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      in_ECX[9] = iVar7;
      uVar8 = _rand();
      if ((uVar8 & 0x3ff) < 0x201) {
        iVar7 = FUN_0061a5a0(0x18);
        uStack_4 = 0x15;
        if (iVar7 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00407180(500,0x5dc);
          uVar9 = thunk_FUN_01562630(uVar9);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
      }
      else {
        iVar11 = *in_ECX;
        iVar7 = *(int *)(iVar11 + 0x14) + 0x30;
        if (*(int *)(iVar11 + 0x14) == 0) {
          iVar7 = iVar11 + 4;
        }
        puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
        if (*(int *)(iVar11 + 0x14) == 0) {
          puVar12 = (undefined4 *)(iVar11 + 4);
        }
        iVar2 = *(int *)(iVar6 + 0x14);
        iVar11 = iVar2 + 0x30;
        if (iVar2 == 0) {
          iVar11 = iVar6 + 4;
          puVar10 = (undefined4 *)(iVar6 + 4);
        }
        else {
          puVar10 = (undefined4 *)(iVar2 + 0x30);
        }
        fVar13 = (float10)FUN_0053cbe0(*puVar10,*(undefined4 *)(iVar11 + 4),*puVar12,
                                       *(undefined4 *)(iVar7 + 4));
        fVar13 = (float10)FUN_0053cb50((float)fVar13);
        iVar7 = FUN_0061a5a0(0x18);
        uStack_4 = 0x13;
        if (iVar7 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00667e20((float)fVar13,0x3f000000,0x3e4ccccd);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        iVar7 = FUN_0061a5a0(0x10);
        uStack_4 = 0x14;
        if (iVar7 == 0) {
          uStack_4 = 0xffffffff;
          FUN_00632d10(0);
        }
        else {
          uVar9 = FUN_00690b80();
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar9);
        }
      }
      if (*in_ECX != 0) {
        FUN_005effe0(0x78,0,0x3f800000,0,0,0);
      }
      if (cVar4 == '\0') {
        iVar7 = FUN_0061a5a0(0x54);
        uStack_4 = 0x17;
        if (iVar7 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00640430(iVar6,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        iVar6 = FUN_0061a5a0(0x50);
        uStack_4 = 0x18;
        goto LAB_004bcf93;
      }
      iVar6 = FUN_0061a5a0(0x20);
      uStack_4 = 0x16;
      if (iVar6 == 0) goto LAB_004bd442;
      uVar9 = FUN_0063b7d0(iVar5);
      goto LAB_004bd62e;
    }
    if (iVar6 == 0) {
      if (*(int *)(iVar5 + 0x460) != 0) goto LAB_004bd636;
      iVar6 = FUN_0061a5a0(0x20);
      uStack_4 = 0x1a;
      if (iVar6 != 0) {
        iVar6 = FUN_0063b7d0(iVar5);
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar6;
        goto LAB_004bd636;
      }
    }
    else {
      iVar5 = FUN_0061a5a0(0x40);
      uStack_4 = 0x19;
      if (iVar5 != 0) {
        iVar6 = FUN_0065c430(iVar6,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar6;
        goto LAB_004bd636;
      }
    }
  }
  else {
    if (sVar1 == 1000) {
      if (iVar6 != 0) {
        cVar3 = FUN_004bc3e0(*in_ECX,iVar6,param_1);
        if (cVar3 == '\0') {
          iVar5 = FUN_0061a5a0(0x40);
          uStack_4 = 2;
          if (iVar5 == 0) {
            uStack_4 = 0xffffffff;
            in_ECX[9] = 0;
          }
          else {
            iVar6 = FUN_0065c430(iVar6,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
            uStack_4 = 0xffffffff;
            in_ECX[9] = iVar6;
          }
          goto LAB_004bd636;
        }
        iVar7 = FUN_0061a5a0(0x40);
        uStack_4 = 3;
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar7;
        uVar8 = _rand();
        if ((uVar8 & 0x3ff) < 0x201) {
          iVar7 = FUN_0061a5a0(0x18);
          uStack_4 = 6;
          if (iVar7 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_00407180(500,0x5dc);
            uVar9 = thunk_FUN_01562630(uVar9);
          }
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar9);
        }
        else {
          iVar11 = *in_ECX;
          iVar7 = *(int *)(iVar11 + 0x14) + 0x30;
          if (*(int *)(iVar11 + 0x14) == 0) {
            iVar7 = iVar11 + 4;
          }
          puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
          if (*(int *)(iVar11 + 0x14) == 0) {
            puVar12 = (undefined4 *)(iVar11 + 4);
          }
          iVar2 = *(int *)(iVar6 + 0x14);
          iVar11 = iVar2 + 0x30;
          if (iVar2 == 0) {
            iVar11 = iVar6 + 4;
            puVar10 = (undefined4 *)(iVar6 + 4);
          }
          else {
            puVar10 = (undefined4 *)(iVar2 + 0x30);
          }
          fVar13 = (float10)FUN_0053cbe0(*puVar10,*(undefined4 *)(iVar11 + 4),*puVar12,
                                         *(undefined4 *)(iVar7 + 4));
          fVar13 = (float10)FUN_0053cb50((float)fVar13);
          iVar7 = FUN_0061a5a0(0x18);
          uStack_4 = 4;
          if (iVar7 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_00667e20((float)fVar13,0x3f000000,0x3e4ccccd);
          }
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar9);
          iVar7 = FUN_0061a5a0(0x10);
          uStack_4 = 5;
          if (iVar7 == 0) {
            uStack_4 = 0xffffffff;
            FUN_00632d10(0);
          }
          else {
            uVar9 = FUN_00690b80();
            uStack_4 = 0xffffffff;
            FUN_00632d10(uVar9);
          }
        }
        iVar7 = FUN_0061a5a0(0x38);
        uStack_4 = 7;
        if (iVar7 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00620e30(iVar6,0xffffffff,0,0,0,1);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        if (*in_ECX != 0) {
          FUN_005effe0(0x78,0,0x3f800000,0,0,0);
        }
        if (cVar4 == '\0') {
          iVar6 = FUN_0061a5a0(0x50);
          uStack_4 = 9;
LAB_004bcf93:
          if (iVar6 != 0) {
            uVar9 = FUN_00640340(iVar5,0,0);
            goto LAB_004bd62e;
          }
        }
        else {
          iVar6 = FUN_0061a5a0(0x50);
          uStack_4 = 8;
          if (iVar6 != 0) {
            uVar9 = FUN_006402f0(iVar5);
            goto LAB_004bd62e;
          }
        }
LAB_004bd442:
        uVar9 = 0;
        goto LAB_004bd62e;
      }
      iVar6 = FUN_0061a5a0(0x40);
      uStack_4 = 10;
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      in_ECX[9] = iVar6;
      uVar8 = _rand();
      if ((uVar8 & 0x3ff) < 0x201) {
        iVar6 = FUN_0061a5a0(0x18);
        uStack_4 = 0xd;
        if (iVar6 == 0) goto LAB_004bd58f;
        uVar9 = FUN_00407180(500,0x5dc);
        uVar9 = thunk_FUN_01562630(uVar9);
      }
      else {
        iVar7 = *in_ECX;
        iVar6 = *(int *)(iVar7 + 0x14) + 0x30;
        if (*(int *)(iVar7 + 0x14) == 0) {
          iVar6 = iVar7 + 4;
        }
        puVar12 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
        if (*(int *)(iVar7 + 0x14) == 0) {
          puVar12 = (undefined4 *)(iVar7 + 4);
        }
        iVar7 = _DAT_00000014 + 0x30;
        if (_DAT_00000014 == 0) {
          iVar7 = 4;
          puVar10 = (undefined4 *)&DAT_00000004;
        }
        else {
          puVar10 = (undefined4 *)(_DAT_00000014 + 0x30);
        }
        fVar13 = (float10)FUN_0053cbe0(*puVar10,*(undefined4 *)(iVar7 + 4),*puVar12,
                                       *(undefined4 *)(iVar6 + 4));
        fVar13 = (float10)FUN_0053cb50((float)fVar13);
        iVar6 = FUN_0061a5a0(0x18);
        uStack_4 = 0xb;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00667e20((float)fVar13,0x3f000000,0x3e4ccccd);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        iVar6 = FUN_0061a5a0(0x10);
        uStack_4 = 0xc;
        if (iVar6 == 0) {
LAB_004bd58f:
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00690b80();
        }
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      if (cVar4 == '\0') {
        iVar6 = FUN_0061a5a0(0x54);
        uStack_4 = 0xf;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00640430(0,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar9);
        iVar6 = FUN_0061a5a0(0x50);
        uStack_4 = 0x10;
        if (iVar6 == 0) goto LAB_004bd628;
        uVar9 = FUN_00640340(iVar5,0,0);
      }
      else {
        iVar6 = FUN_0061a5a0(0x20);
        uStack_4 = 0xe;
        if (iVar6 == 0) {
LAB_004bd628:
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_0063b7d0(iVar5);
        }
      }
LAB_004bd62e:
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar9);
      goto LAB_004bd636;
    }
    if (sVar1 == 0x3eb) {
      iVar6 = FUN_0061a5a0(0x20);
      uStack_4 = 0x1d;
      if (iVar6 != 0) {
        iVar6 = FUN_00621c00(iVar5,0,0,0);
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar6;
        goto LAB_004bd636;
      }
    }
    else {
      if ((sVar1 != 0x451) || (iVar6 == 0)) goto LAB_004bd636;
      cVar4 = FUN_005df8f0();
      if (cVar4 != '\0') {
        in_ECX[9] = 0;
        goto LAB_004bd636;
      }
      iVar5 = FUN_0061a5a0(0x20);
      uStack_4 = 0x11;
      if (iVar5 != 0) {
        iVar6 = FUN_0068be70(iVar6,0);
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar6;
        goto LAB_004bd636;
      }
    }
  }
  uStack_4 = 0xffffffff;
  in_ECX[9] = 0;
LAB_004bd636:
  if (iStack_14 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  FUN_0061a5a0(0x40);
  FUN_00401aaf();
  return;
}

