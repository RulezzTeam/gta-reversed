/*
 * Decompiled function
 * Entry address: 0x6aa296
 * Signature: undefined FUN_006aa296(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059af00 @ 0x59af00 | (global)
 * CALLEE: FUN_006c21b0 @ 0x6c21b0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059b460 @ 0x59b460 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0055e710 @ 0x55e710 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_0055e6f0 @ 0x55e6f0 | (global)
 * CALLEE: FUN_006a06f0 @ 0x6a06f0 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * * | void
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006aa296(int param_1,byte param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  void **ppvVar7;
  char cVar8;
  void *in_EAX;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_c0;
  undefined1 auStack_bc [8];
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [28];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [28];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008480ab;
  ExceptionList = &pvStack_c;
  iVar11 = *(int *)(in_ECX + 0x648 + param_1 * 4);
  uVar10 = 0;
  if (iVar11 == 0) {
    ExceptionList = in_EAX;
    return;
  }
  cVar8 = '\0';
  bVar4 = false;
  uStack_64 = 0;
  uStack_60 = 0;
  iVar2 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  uStack_4 = 0;
  ppvVar7 = &pvStack_c;
  pvStack_c = in_EAX;
  switch(param_1) {
  case 2:
    uVar10 = 2;
    fStack_d4 = 1.0;
    cVar8 = '\x01';
    if ((*(byte *)(in_ECX + 0x38c) & 0x20) == 0) {
      fStack_dc = *(float *)(in_ECX + 0x494);
LAB_006aa3c7:
      fStack_d4 = 1.0;
      break;
    }
    goto LAB_006aa47e;
  case 3:
  case 4:
    uVar10 = 3;
    fStack_d4 = 1.0;
    bVar4 = true;
    if ((*(uint *)(in_ECX + 0x38c) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 0x38c) & 0x40) != 0) {
        fStack_dc = *(float *)(in_ECX + 0x498);
        goto LAB_006aa3c7;
      }
      goto LAB_006aa47e;
    }
    fStack_dc = -*(float *)(in_ECX + 0x494);
    break;
  case 5:
    fStack_d4 = -1.0;
    cVar8 = '\x01';
    if ((*(byte *)(in_ECX + 0x38c) & 0x20) == 0) {
      fStack_dc = *(float *)(in_ECX + 0x494);
      break;
    }
    goto LAB_006aa474;
  case 6:
  case 7:
    uVar10 = 1;
    fStack_d4 = -1.0;
    bVar4 = true;
    if ((*(uint *)(in_ECX + 0x38c) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 0x38c) & 0x40) == 0) goto LAB_006aa474;
      fStack_dc = *(float *)(in_ECX + 0x498);
    }
    else {
      fStack_dc = -*(float *)(in_ECX + 0x494);
    }
    break;
  default:
    goto switchD_006aa300_default;
  }
  if ((fStack_dc == 0.0) || ((param_2 & 2) != 0)) {
    if (0.0 <= fStack_d4) {
LAB_006aa47e:
      fStack_dc = 0.0;
    }
    else {
LAB_006aa474:
      fStack_dc = 3.1415927;
    }
  }
  else if (0.0 <= fStack_d4) {
    if (bVar4) {
      if (fStack_dc < 0.0) {
        fStack_dc = fStack_dc * 0.6;
      }
    }
    else if (0.0 < fStack_dc) {
      fStack_dc = fStack_dc * 0.6;
    }
  }
  else {
    if (bVar4) {
      if (0.0 < fStack_dc) {
LAB_006aa417:
        fStack_dc = fStack_dc * 0.6;
      }
    }
    else if (fStack_dc < 0.0) goto LAB_006aa417;
    fStack_dc = fStack_dc + 3.1415927;
  }
  FUN_0059bd10(iVar11 + 0x10,0);
  fVar6 = fStack_70;
  fVar5 = fStack_74;
  fStack_c0 = *(float *)(in_ECX + 0x838 + uVar10 * 4);
  fStack_d0 = *(float *)(in_ECX + 0x458);
  fVar13 = 1.0;
  if (*(short *)(iVar2 + 0x48) == -1) {
    if (bVar4) {
      fStack_d0 = (*(float *)(iVar2 + 0x44) / *(float *)(iVar2 + 0x40)) * fStack_d0;
    }
    fVar13 = *(float *)(iVar2 + 0x40) / (*(float *)(in_ECX + 0x458) * 0.7);
  }
  else if (bVar4) {
    fStack_d0 = *(float *)(iVar2 + 0x44);
  }
  else {
    fStack_d0 = *(float *)(iVar2 + 0x40);
  }
  sVar1 = *(short *)(in_ECX + 0x22);
  if ((sVar1 == 0x214) && ((param_1 == 6 || (param_1 == 3)))) {
    fStack_d0 = _DAT_008d31d4 / *(float *)(iVar2 + 0x40);
    fStack_c0 = (_DAT_008d31d4 - *(float *)(iVar2 + 0x44)) * _DAT_008d31d0 + fStack_c0;
    if (fStack_d4 < 0.0) {
      fStack_dc = fStack_dc - 3.1415927;
    }
    fStack_dc = fStack_dc * 0.5;
    if (fStack_d4 < 0.0) {
      fStack_dc = fStack_dc + 3.1415927;
    }
  }
  else if ((sVar1 == 0x201) && (param_1 == 5)) {
    fStack_dc = 0.0;
  }
  if ((*(int *)(in_ECX + 0x594) == 1) || (*(int *)(in_ECX + 0x594) == 2)) {
    fVar13 = 1.0;
  }
  else {
    if (bVar4) {
      uVar3 = *(uint *)(in_ECX + 0x38c);
      if ((uVar3 & 0xf000) != 0) {
        if ((uVar3 & 0x1000) == 0) {
          if ((uVar3 & 0x2000) == 0) {
            if ((uVar3 & 0x4000) == 0) {
              if ((char)(uVar3 >> 8) < '\0') {
                fVar13 = fVar13 * 1.25;
              }
            }
            else {
              fVar13 = fVar13 * 1.1;
            }
          }
          else {
            fVar13 = fVar13 * 0.8;
          }
        }
        else {
          fVar13 = fVar13 * 0.65;
        }
        goto LAB_006aa651;
      }
    }
    if ((cVar8 != '\0') && (uVar3 = *(uint *)(in_ECX + 0x38c), (uVar3 & 0xf00) != 0)) {
      if ((uVar3 & 0x100) == 0) {
        if ((uVar3 & 0x200) == 0) {
          if ((uVar3 & 0x400) == 0) {
            if ((uVar3 & 0x800) != 0) {
              fVar13 = fVar13 * 1.25;
            }
          }
          else {
            fVar13 = fVar13 * 1.1;
          }
        }
        else {
          fVar13 = fVar13 * 0.8;
        }
      }
      else {
        fVar13 = fVar13 * 0.65;
      }
    }
  }
LAB_006aa651:
  if (sVar1 == 0x23b) {
    fVar13 = fVar13 * 3.0;
  }
  FUN_0059af00(fVar13 * fStack_d0,fStack_d0,fStack_d0);
  if (*(int *)(in_ECX + 0x594) == 3) {
    fVar13 = 0.0;
  }
  else {
    iVar11 = FUN_006c21b0(uVar10);
    fVar12 = (float10)fStack_d4 * (float10)*(float *)(in_ECX + 0x828 + uVar10 * 4);
    if (iVar11 == 1) {
      fVar13 = (float)fVar12;
      fVar12 = (float10)fsin(fVar12);
      fStack_dc = (float)(fVar12 * (float10)0.3 + (float10)fStack_dc);
    }
    else {
      fVar13 = (float)fVar12;
    }
  }
  FUN_0059b460(fVar13,0,fStack_dc);
  if ((((*(char *)(in_ECX + 0x868) < '\0') || ((*(uint *)(in_ECX + 0x38c) & 0x20000) != 0)) ||
      ((uVar3 = *(uint *)(*(int *)(in_ECX + 900) + 0xcc), (uVar3 & 0x20000) != 0 && (cVar8 != '\0'))
      )) || (((uVar3 & 0x200000) != 0 && (bVar4)))) {
    iVar11 = uVar10 - 2;
    if (uVar10 < 2) {
      iVar11 = uVar10 + 2;
    }
    fVar12 = ABS((float10)fVar6);
    fVar12 = (float10)fpatan(((float10)*(float *)(in_ECX + 0x838 + uVar10 * 4) -
                             (float10)*(float *)(in_ECX + 0x838 + iVar11 * 4)) * (float10)fStack_d4
                             * (float10)-1.0,fVar12 + fVar12);
    fVar13 = (float)fVar12;
LAB_006aaac7:
    FUN_0059b2c0(fVar13);
  }
  else if ((((DAT_00969152 == '\0') && (*(short *)(in_ECX + 0x22) != 0x21b)) ||
           (1.0 <= *(float *)(in_ECX + 0x7e4 + uVar10 * 4))) ||
          ((*(byte *)(in_ECX + 0x42b) & 0x40) != 0)) {
    if ((((param_2 & 1) == 0) && ((cVar8 == '\0' || ((uVar3 & 0x10000) == 0)))) &&
       ((!bVar4 || ((uVar3 & 0x100000) == 0)))) {
      fVar13 = *(float *)(in_ECX + 0x898);
      fVar12 = (float10)FUN_006a06f0(cVar8);
      fVar12 = (float10)(fStack_c0 + fVar13) - fVar12 * (float10)0.5;
      if (((cVar8 != '\0') && ((uVar3 & 0x80000) != 0)) || ((bVar4 && ((uVar3 & 0x800000) != 0)))) {
        fVar12 = fVar12 * (float10)-1.0 * (float10)fStack_d4;
        if ((fVar12 < (float10)-1.0) || (fVar12 <= (float10)1.0)) {
          if ((float10)-1.0 <= fVar12) {
            fVar12 = (float10)FUN_00821e70();
            fVar13 = (float)-fVar12;
          }
          else {
            fVar12 = (float10)FUN_00821e70();
            fVar13 = (float)-fVar12;
          }
        }
        else {
          fVar12 = (float10)FUN_00821e70();
          fVar13 = (float)-fVar12;
        }
      }
      else {
        fVar12 = fVar12 * (float10)-1.0 * (float10)fStack_d4;
        if ((fVar12 < (float10)-1.0) || (fVar12 <= (float10)1.0)) {
          if ((float10)-1.0 <= fVar12) {
            fVar12 = (float10)FUN_00821e70();
            fVar13 = (float)fVar12;
          }
          else {
            fVar12 = (float10)FUN_00821e70();
            fVar13 = (float)fVar12;
          }
        }
        else {
          fVar12 = (float10)FUN_00821e70();
          fVar13 = (float)fVar12;
        }
      }
      goto LAB_006aaac7;
    }
  }
  else {
    if ((param_2 & 4) == 0) {
      FUN_0059b2c0(fStack_d4 * -1.5707964);
    }
    if ((param_2 & 8) == 0) {
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0x3f000000,0,0x3d4ccccd);
      iVar11 = uVar10 * 0x2c + in_ECX;
      uStack_b0 = *(undefined4 *)(iVar11 + 0x724);
      uStack_ac = *(undefined4 *)(iVar11 + 0x728);
      uStack_a8 = *(undefined4 *)(iVar11 + 0x72c);
      uVar9 = FUN_0040fe90(auStack_34,fStack_d4,*(undefined4 *)(in_ECX + 0x14));
      uVar9 = FUN_0040fe90(auStack_40,0x3f000000,in_ECX + 0x44,uVar9);
      FUN_0040fe30(auStack_bc,uVar9);
      cVar8 = FUN_0055e710(*(undefined1 *)(iVar11 + 0x747));
      if (cVar8 == '\0') {
        cVar8 = FUN_0055e6f0(*(undefined1 *)(iVar11 + 0x747));
        if (cVar8 != '\0') {
          FUN_004ab290(0x3f4f5c29,0x3f2b851f,0x3f11eb85,0x3eb33333,0x3f000000,0,0x3d4ccccd);
          FUN_004aa440(&uStack_b0,auStack_bc,0,auStack_28,0xbf800000,0x3f99999a,0x3f19999a,0);
        }
      }
      else if ((DAT_00b7cb4c - 1U & 1) == 0) {
        FUN_004aa440(&uStack_b0,auStack_bc,0,auStack_5c,0xbf800000,0x3f99999a,0x3f19999a,0);
      }
      else {
        fStack_b4 = fStack_b4 + _FUN_00858ca0;
        FUN_004aa440(&uStack_b0,auStack_bc,0,auStack_5c,0xbf800000,0x3f99999a,0x3f19999a,0);
      }
    }
  }
  fStack_74 = fStack_74 + fVar5;
  fStack_70 = fStack_70 + fVar6;
  fStack_6c = fStack_6c + fStack_c0;
  FUN_0059bbb0();
  ppvVar7 = ExceptionList;
switchD_006aa300_default:
  ExceptionList = ppvVar7;
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

