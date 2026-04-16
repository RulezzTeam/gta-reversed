/*
 * Decompiled function
 * Entry address: 0x602c00
 * Signature: undefined FUN_00602c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_00601180 @ 0x601180 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_004b1490 @ 0x4b1490 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1520 @ 0x4b1520 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

undefined4 FUN_00602c00(int param_1)

{
  ushort uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  short sVar10;
  float10 fVar11;
  undefined1 *puVar12;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [8];
  float fStack_5c;
  undefined1 auStack_38 [8];
  float fStack_30;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e858;
  pvStack_c = ExceptionList;
  if (((((*(byte *)(param_1 + 0x1c) & 1) == 0) || (*(int *)(param_1 + 0xfc) != 0)) ||
      (*(int *)(param_1 + 0x530) == 0x36)) || (*(int *)(param_1 + 0x530) == 0x37)) {
    *(undefined2 *)(in_ECX + 3) = 0;
    *(undefined2 *)((int)in_ECX + 0xe) = 0;
    return 0;
  }
  ExceptionList = &pvStack_c;
  if ((((*(byte *)(param_1 + 0x46c) & 1) == 0) &&
      (ExceptionList = &pvStack_c, (*(uint *)(param_1 + 0x46c) >> 1 & 1) == 0)) &&
     ((((*(int *)(param_1 + 0xdc) != 0 &&
        (ExceptionList = &pvStack_c, 0.0 < *(float *)(param_1 + 0xd8))) ||
       ((ExceptionList = &pvStack_c, cVar3 = FUN_005df8f0(), cVar3 != '\0' &&
        ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0)))) &&
      ((iVar4 = FUN_00601070(), iVar4 == 0 &&
       ((iVar4 = FUN_00601110(), iVar4 == 0 && (fVar5 = (float)FUN_00601180(), fVar5 == 0.0))))))))
  {
    uVar1 = *(ushort *)(in_ECX + 3);
    uStack_84 = 0;
    if ((uVar1 < 0x2711) && (uVar1 != 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14) + 0x30;
      }
      fStack_90 = fVar5;
      fStack_8c = fVar5;
      fStack_88 = fVar5;
      pfVar6 = (float *)FUN_0040fe60(auStack_80,iVar4);
      fStack_90 = *pfVar6;
      fStack_8c = pfVar6[1];
      fStack_88 = pfVar6[2];
      *(ushort *)(in_ECX + 3) = uVar1 + 1;
    }
    else {
      *(undefined2 *)(in_ECX + 3) = 1;
      *(undefined2 *)((int)in_ECX + 0xe) = 0;
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar7 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      *in_ECX = *puVar7;
      in_ECX[1] = puVar7[1];
      in_ECX[2] = puVar7[2];
      fStack_90 = 0.0;
      fStack_8c = 0.0;
      fStack_88 = 0.0;
    }
    fVar5 = DAT_00b7cb5c;
    if (DAT_00b7cb5c < 0.01) {
      fVar5 = 0.01;
    }
    uVar1 = *(ushort *)(in_ECX + 3);
    fVar2 = (float)uVar1;
    if ((fVar2 <= 50.0 / (fVar5 * 4.0)) ||
       (fVar11 = (float10)FUN_00406da0(), (float10)uVar1 * (float10)0.01 <= fVar11)) {
      if (1 < *(byte *)(param_1 + 0xb9)) {
        fVar5 = DAT_00b7cb5c;
        if (DAT_00b7cb5c < 0.01) {
          fVar5 = 0.01;
        }
        if ((50.0 / (fVar5 + fVar5) < fVar2) && (ABS(fStack_88) < fVar2 * 0.004)) goto LAB_00602e40;
      }
      if ((*(byte *)(param_1 + 0xb9) != 1) ||
         ((*(int *)(param_1 + 0xbc) == 0 || ((*(byte *)(*(int *)(param_1 + 0xbc) + 0x36) & 7) != 1))
         )) goto LAB_00602f76;
      fVar5 = DAT_00b7cb5c;
      if (DAT_00b7cb5c < 0.01) {
        fVar5 = 0.01;
      }
      if ((fVar2 <= 50.0 / (fVar5 + fVar5)) || (fVar2 * 0.004 <= ABS(fStack_88))) goto LAB_00602f76;
      fStack_9c = -fStack_8c;
      fStack_98 = fStack_90;
      fStack_94 = 1.0;
      FUN_0059c910();
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar9 = FUN_0040fe30(auStack_80,iVar4,&fStack_9c,0xc1a00000,auStack_64,&uStack_84,1,0,0,0,0,0,
                           0);
      cVar3 = FUN_005674e0(uVar9);
      if (cVar3 == '\0') {
LAB_006030fb:
        fStack_a0 = 5001.0;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x14);
        iVar4 = iVar8 + 0x30;
        if (iVar8 == 0) {
          iVar4 = param_1 + 4;
          iVar8 = param_1 + 4;
        }
        else {
          iVar8 = iVar8 + 0x30;
        }
        uVar9 = FUN_0040fe30(auStack_80,iVar4,&fStack_9c,1,1,0,1,0,0,0);
        cVar3 = FUN_0056a490(iVar8,uVar9);
        if (cVar3 == '\0') goto LAB_006030fb;
        fStack_a0 = fStack_5c;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar9 = FUN_0040fe60(auStack_80,iVar4,&fStack_9c,0xc1a00000,auStack_38,&uStack_84,1,0,0,0,0,0,
                           0);
      cVar3 = FUN_005674e0(uVar9);
      if (cVar3 == '\0') {
LAB_00603199:
        fStack_a4 = 5002.0;
      }
      else {
        iVar8 = *(int *)(param_1 + 0x14);
        iVar4 = iVar8 + 0x30;
        if (iVar8 == 0) {
          iVar4 = param_1 + 4;
          iVar8 = param_1 + 4;
        }
        else {
          iVar8 = iVar8 + 0x30;
        }
        uVar9 = FUN_0040fe60(auStack_80,iVar4,&fStack_9c,1,1,0,1,0,0,0);
        cVar3 = FUN_0056a490(iVar8,uVar9);
        if (cVar3 == '\0') goto LAB_00603199;
        fStack_a4 = fStack_30;
      }
      sVar10 = 0;
      if ((fStack_a0 <= 5000.0) || (fStack_a4 <= 5000.0)) {
        iVar8 = *(int *)(param_1 + 0x14);
        iVar4 = iVar8 + 0x30;
        if (iVar8 == 0) {
          iVar4 = param_1 + 4;
        }
        if (((fStack_a0 <= *(float *)(iVar4 + 8) - 1.0) || (5000.0 <= fStack_a0)) ||
           ((5001.0 <= fStack_a4 && (fStack_a4 <= fStack_a0)))) {
          iVar4 = iVar8 + 0x30;
          if (iVar8 == 0) {
            iVar4 = param_1 + 4;
          }
          if ((fStack_a4 <= *(float *)(iVar4 + 8) - 1.0) || (5001.0 <= fStack_a4))
          goto LAB_006032d7;
          sVar10 = 2;
        }
        else {
          sVar10 = 1;
        }
        if (((*(uint *)(param_1 + 0x470) & 0x200000) == 0) &&
           ((((*(float *)(param_1 + 0xd8) <= 0.0 || (*(int *)(param_1 + 0xdc) == 0)) ||
             ((*(byte *)(*(int *)(param_1 + 0xdc) + 0x36) & 7) != 3)) ||
            (*(float *)(param_1 + 0xe8) <= 0.3)))) {
          if (sVar10 == 2) {
            puVar12 = auStack_38;
          }
          else {
            puVar12 = auStack_64;
          }
          FUN_004241c0(puVar12);
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar4 = param_1 + 4;
          }
          else {
            iVar4 = *(int *)(param_1 + 0x14) + 0x30;
          }
          *(float *)(iVar4 + 8) = *(float *)(iVar4 + 8) + 1.0;
        }
      }
      else {
        sVar10 = -1;
      }
LAB_006032d7:
      if (fStack_a0 < fStack_a4) {
        fStack_98 = fStack_98 * -1.0;
        fStack_9c = fStack_9c * -1.0;
      }
      fStack_8c = fStack_98 * 4.0;
      fStack_88 = 4.0;
      fStack_90 = fStack_9c * 4.0;
      fStack_94 = 1.0;
      FUN_005429f0(fStack_90,fStack_8c,0x40800000);
      if (-1 < sVar10) {
        fStack_88 = fStack_94 * 0.25;
        fStack_8c = fStack_98 * 0.25;
        fStack_90 = fStack_9c * 0.25;
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar4 = param_1 + 4;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x14) + 0x30;
        }
        uVar9 = FUN_0040fe30(auStack_80,iVar4,&fStack_90);
        FUN_004241c0(uVar9);
        fVar11 = (float10)FUN_0053cbe0(fStack_9c,fStack_98,0,0);
        *(float *)(param_1 + 0x558) = (float)fVar11;
        fVar11 = (float10)FUN_0053cb50((float)fVar11);
        *(float *)(param_1 + 0x558) = (float)fVar11;
        *(float *)(param_1 + 0x55c) = (float)fVar11;
        FUN_00439a80(0,0,(float)fVar11);
      }
      *(undefined2 *)((int)in_ECX + 0xe) = 2;
      goto LAB_00602f76;
    }
LAB_00602e40:
    if ((*(byte *)(param_1 + 0x20) + 3 + DAT_00b7cb4c & 7) != 0) {
      uStack_84 = *(undefined4 *)(param_1 + 0x480);
      *(undefined2 *)((int)in_ECX + 0xe) = 1;
      goto LAB_00602f76;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    pfVar6 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar6 = (float *)(param_1 + 4);
    }
    fStack_9c = *pfVar6;
    fStack_98 = pfVar6[1];
    fStack_94 = pfVar6[2] + 1.0;
    iVar8 = iVar4 + 0x30;
    if (iVar4 == 0) {
      iVar8 = param_1 + 4;
    }
    cVar3 = FUN_005674e0(&fStack_9c,*(float *)(iVar8 + 8) - 1.0,auStack_64,&uStack_84,1,1,0,1,0,0,0)
    ;
    if (cVar3 == '\0') goto LAB_00602f76;
    if ((*(uint *)(param_1 + 0x470) & 0x200000) == 0) {
LAB_00602efa:
      if (((*(float *)(param_1 + 0xd8) <= 0.0) || (*(int *)(param_1 + 0xdc) == 0)) ||
         (((*(byte *)(*(int *)(param_1 + 0xdc) + 0x36) & 7) != 3 ||
          (*(float *)(param_1 + 0xe8) <= 0.3)))) {
        fStack_94 = fStack_5c + 1.0;
        FUN_004241c0(&fStack_9c);
        if ((*(uint *)(param_1 + 0x470) & 0x200000) != 0) {
          *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffdfffff;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14) + 0x30;
      }
      if (fStack_5c + 1.0 < *(float *)(iVar4 + 8)) goto LAB_00602efa;
    }
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 1;
  }
  *(undefined2 *)(in_ECX + 3) = 0;
  *(undefined2 *)((int)in_ECX + 0xe) = 0;
LAB_00602f76:
  if (*(short *)((int)in_ECX + 0xe) != 0) {
    iVar4 = FUN_004ab650(0x42);
    if ((iVar4 == 0) || (iVar4 = FUN_004ab650(0x42), *(float *)(iVar4 + 0xc) <= 1.0)) {
      FUN_004b1490(param_1);
      uStack_4 = 0;
      FUN_004ab420(auStack_74,0);
      uStack_4 = 0xffffffff;
      FUN_004b1520();
      ExceptionList = pvStack_c;
      return 1;
    }
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffffe;
  }
  ExceptionList = pvStack_c;
  return 0;
}

