/*
 * Decompiled function
 * Entry address: 0x4df210
 * Signature: undefined FUN_004df210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_004defe0 @ 0x4defe0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_00402002 @ 0x402002 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df210(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined2 uStack_56;
  undefined2 uStack_52;
  undefined2 uStack_4e;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bf5b;
  pvStack_c = ExceptionList;
  if ((DAT_00b61368 & 1) == 0) {
    DAT_00b61368 = DAT_00b61368 | 1;
    DAT_00b61364 = DAT_00b7cb84;
  }
  uStack_9c = 0;
  uStack_4 = 0;
  if ((DAT_00b61368 & 2) == 0) {
    DAT_00b61368 = DAT_00b61368 | 2;
    DAT_00b61358 = 0xc527b000;
    DAT_00b6135c = 0x44b4a000;
    DAT_00b61360 = 0x42140000;
  }
  if ((DAT_00b61368 & 4) == 0) {
    DAT_00b61368 = DAT_00b61368 | 4;
    DAT_00b6134c = 0xc527b000;
    DAT_00b61350 = 0x44e18000;
    DAT_00b61354 = 0x428a0000;
  }
  if ((DAT_00b61368 & 8) == 0) {
    DAT_00b61368 = DAT_00b61368 | 8;
    DAT_00b61340 = 0x4501b4cd;
    DAT_00b61344 = 0x44f0bccd;
    DAT_00b61348 = 0x41500000;
  }
  if ((DAT_00b61368 & 0x10) == 0) {
    DAT_00b61368 = DAT_00b61368 | 0x10;
    DAT_00b61334 = 2085.8;
    DAT_00b61338 = 1905.5;
    DAT_00b6133c = 11.3;
  }
  if ((DAT_00b61368 & 0x20) == 0) {
    DAT_00b61368 = DAT_00b61368 | 0x20;
    DAT_00b61328 = 0x4502b800;
    DAT_00b6132c = 0x44ec1ccd;
    DAT_00b61330 = 0x4131999a;
  }
  ExceptionList = &pvStack_c;
  switch(DAT_00b61324) {
  case 0:
    if (DAT_00c81314 == 1) {
      ExceptionList = &pvStack_c;
      if ((DAT_00b7cb4c & 0x3ff) == 0) {
        if (DAT_00b6f03c == 0) {
          puVar2 = &DAT_00b6f02c;
        }
        else {
          puVar2 = (undefined4 *)(DAT_00b6f03c + 0x30);
        }
        ExceptionList = &pvStack_c;
        FUN_004241c0(puVar2);
        fVar9 = (float10)FUN_0041bd90(0,0x40c90fdb);
        fStack_a8 = (float)fVar9;
        fVar9 = (float10)FUN_0041bd90(0x42200000,0x42a00000);
        iVar5 = *(int *)(*(int *)(in_ECX + 0xa0) + 0x14);
        if (iVar5 == 0) {
          pfVar6 = (float *)(*(int *)(in_ECX + 0xa0) + 4);
        }
        else {
          pfVar6 = (float *)(iVar5 + 0x30);
        }
        fVar8 = (float10)fcos((float10)fStack_a8);
        *pfVar6 = (float)(fVar8 * fVar9 + (float10)*pfVar6);
        iVar5 = *(int *)(*(int *)(in_ECX + 0xa0) + 0x14);
        if (iVar5 == 0) {
          iVar5 = *(int *)(in_ECX + 0xa0) + 4;
        }
        else {
          iVar5 = iVar5 + 0x30;
        }
        fVar8 = (float10)fsin((float10)fStack_a8);
        *(float *)(iVar5 + 4) = (float)(fVar8 * fVar9 + (float10)*(float *)(iVar5 + 4));
        iVar3 = *(int *)(in_ECX + 0xa0);
        iVar5 = *(int *)(iVar3 + 0x14) + 0x30;
        if (*(int *)(iVar3 + 0x14) == 0) {
          iVar5 = iVar3 + 4;
        }
        iVar4 = *(int *)(iVar3 + 0x14) + 0x30;
        if (*(int *)(iVar3 + 0x14) == 0) {
          iVar4 = iVar3 + 4;
        }
        fVar9 = (float10)FUN_00404330(*(undefined4 *)(iVar5 + 8),0x41a00000);
        *(float *)(iVar4 + 8) = (float)fVar9;
        DAT_00b61324 = 1;
        FUN_004defe0(&DAT_00b61318,&DAT_00b6131c,&DAT_00b61320);
      }
    }
    else if (DAT_00c81314 == 3) {
      if (DAT_00b6f03c == 0) {
        puVar2 = &DAT_00b6f02c;
      }
      else {
        puVar2 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      ExceptionList = &pvStack_c;
      FUN_0040fe60(auStack_18,puVar2,&DAT_00b61334);
      fVar9 = (float10)FUN_00406da0();
      if (((fVar9 < (float10)_DAT_008ae5dc) && (cVar1 = FUN_004d88c0(0x27,2), cVar1 != '\0')) &&
         ((DAT_00b612f0 == 0 && ((DAT_00b612f4 == 0 && (DAT_00b612f8 == 0)))))) {
        FUN_004efe50(2,3,in_ECX,DAT_00b61340,DAT_00b61344,DAT_00b61348,DAT_008ae5d8,0x3f800000,
                     0x3f800000,0x3f800000,0,0,0,0);
        fStack_88 = DAT_008ae5d4;
        fStack_8c = (float)DAT_008ae5d0;
        uStack_4e = 4;
        DAT_00b612f0 = FUN_004efb10(auStack_a4);
        FUN_004efe50(2,3,in_ECX,DAT_00b61334,DAT_00b61338,DAT_00b6133c,DAT_008ae5d8,0x3f800000,
                     0x3f800000,0x3f800000,0,0,0,0);
        fStack_8c = _DAT_008ae5cc + DAT_008ae5d4;
        fStack_90 = (float)DAT_008ae5d0;
        uStack_52 = 4;
        DAT_00b612f4 = FUN_004efb10(&fStack_a8);
        FUN_004efe50(2,3,in_ECX,DAT_00b61328,DAT_00b6132c,DAT_00b61330,DAT_008ae5d8,0x3f800000,
                     0x3f800000,0x3f800000,0,0,0,0);
        fStack_90 = DAT_008ae5d4 - _DAT_008ae5cc;
        uStack_94 = DAT_008ae5d0;
        uStack_56 = 4;
        DAT_00b612f8 = FUN_004efb10(&fStack_ac);
        DAT_00b61324 = 5;
      }
    }
    else {
      ExceptionList = &pvStack_c;
      if (((DAT_00c81314 != 4) && (ExceptionList = &pvStack_c, 0.5 <= _DAT_00c812fc)) &&
         (ExceptionList = &pvStack_c, (DAT_00b7cb4c & 0x3ff) == 0)) {
        if (DAT_00b6f03c == 0) {
          puVar2 = &DAT_00b6f02c;
        }
        else {
          puVar2 = (undefined4 *)(DAT_00b6f03c + 0x30);
        }
        ExceptionList = &pvStack_c;
        FUN_0040fe60(auStack_30,puVar2,&DAT_00b61358);
        fVar9 = (float10)FUN_00406da0();
        if (((fVar9 < (float10)_DAT_008ae5ec) && (cVar1 = FUN_004d88c0(0x3b,0), cVar1 != '\0')) &&
           (DAT_00b612fc == 0)) {
          FUN_004efe50(0x11,0xd,in_ECX,DAT_00b61358,DAT_00b6135c,DAT_00b61360,DAT_008ae5e8,
                       0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
          fStack_88 = DAT_008ae5e4;
          fStack_8c = DAT_008ae5e0;
          uStack_4e = 4;
          DAT_00b612fc = FUN_004efb10(auStack_a4);
          DAT_00b61364 = DAT_00b7cb84;
          DAT_00b61324 = 2;
        }
      }
    }
    break;
  case 1:
    ExceptionList = &pvStack_c;
    if (DAT_00b7cb84 < DAT_00b61320 + DAT_00b61364) break;
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0056e010(auStack_24,0xffffffff);
    iVar5 = *(int *)(in_ECX + 0xa0);
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar4 = iVar5 + 4;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x14) + 0x30;
    }
    fStack_ac = *(float *)(iVar3 + 8) - *(float *)(iVar4 + 8);
    fVar9 = (float10)FUN_004082c0();
    if (fVar9 < (float10)24.0 == (fVar9 == (float10)24.0)) {
      *(byte *)(iVar5 + 0x36) = *(byte *)(iVar5 + 0x36) & 0xfe | 6;
      FUN_00506f40(0x91,DAT_00b6131c,*(undefined4 *)(in_ECX + 0xa0));
      _DAT_00b61318 = _DAT_00b61318 + -1;
      if (_DAT_00b61318 != 0) {
        if (DAT_00b6131c == 0x16) {
          uVar11 = 0x4b0;
          uVar10 = 500;
LAB_004df87f:
          DAT_00b61320 = FUN_004d9c10(uVar10,uVar11);
        }
        else if (DAT_00b6131c == 0x1e) {
          uVar11 = 0x1c2;
          uVar10 = 0x5a;
          goto LAB_004df87f;
        }
        DAT_00b61364 = DAT_00b7cb84;
        break;
      }
      iVar5 = FUN_00407180(0,100);
      if (iVar5 < 0x28) {
        FUN_004defe0(&DAT_00b61318,&DAT_00b6131c,&DAT_00b61320);
        DAT_00b61364 = DAT_00b7cb84;
        break;
      }
    }
    DAT_00b61324 = 0;
    DAT_00b61364 = DAT_00b7cb84;
    break;
  case 2:
    if (DAT_008ae5c8 + DAT_00b61364 < DAT_00b7cb84) {
      ExceptionList = &pvStack_c;
      if (DAT_00b612fc != 0) {
        ExceptionList = &pvStack_c;
        FUN_004ef1c0();
      }
      DAT_00b61324 = 3;
      break;
    }
    goto LAB_004df9a4;
  case 3:
    ExceptionList = &pvStack_c;
    if (((DAT_008ae5c4 + DAT_00b61364 < DAT_00b7cb84) &&
        (ExceptionList = &pvStack_c, cVar1 = FUN_004d88c0(0x3b,0), cVar1 != '\0')) &&
       (DAT_00b612fc == 0)) {
      FUN_004efe50(0x11,0xd,in_ECX,DAT_00b6134c,DAT_00b61350,DAT_00b61354,DAT_008ae5e8,0x3f800000,
                   0x3f800000,0x3f800000,0,0,0,0);
      fStack_88 = DAT_008ae5c0;
      fStack_8c = DAT_008ae5e0;
      uStack_4e = 4;
      DAT_00b612fc = FUN_004efb10(auStack_a4);
      DAT_00b61364 = DAT_00b7cb84;
      DAT_00b61324 = 4;
    }
    break;
  case 4:
    if (DAT_008ae5c8 + DAT_00b61364 < DAT_00b7cb84) {
      ExceptionList = &pvStack_c;
      if (DAT_00b612fc != 0) {
        ExceptionList = &pvStack_c;
        FUN_004ef1c0();
      }
      goto LAB_004dfa49;
    }
LAB_004df9a4:
    ExceptionList = &pvStack_c;
    if ((DAT_008ae5bc + DAT_00b61364 < DAT_00b7cb84) &&
       (ExceptionList = &pvStack_c, DAT_00b612fc != 0)) {
      ExceptionList = &pvStack_c;
      *(float *)(DAT_00b612fc + 0x14) = *(float *)(DAT_00b612fc + 0x14) - _DAT_008ae5b8;
    }
    break;
  case 5:
    if (DAT_00b6f03c == 0) {
      pfVar6 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar6 = (float *)(DAT_00b6f03c + 0x30);
    }
    if ((DAT_00c81314 == 3) &&
       (ExceptionList = &pvStack_c,
       (pfVar6[2] - DAT_00b6133c) * (pfVar6[2] - DAT_00b6133c) +
       (pfVar6[1] - DAT_00b61338) * (pfVar6[1] - DAT_00b61338) +
       (*pfVar6 - DAT_00b61334) * (*pfVar6 - DAT_00b61334) <= _DAT_008ae5dc)) break;
    piVar7 = &DAT_00b612f0;
    ExceptionList = &pvStack_c;
    do {
      if (*piVar7 != 0) {
        FUN_004ef1c0();
      }
      piVar7 = piVar7 + 1;
    } while ((int)piVar7 < 0xb612fc);
LAB_004dfa49:
    DAT_00b61324 = 0;
  }
  FUN_00402002();
  return;
}

