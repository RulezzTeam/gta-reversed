/*
 * Decompiled function
 * Entry address: 0x65e200
 * Signature: undefined FUN_0065e200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_0065daf0 @ 0x65daf0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669fb0 @ 0x669fb0 | (global)
 * CALLEE: FUN_005f7ee0 @ 0x5f7ee0 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632e50 @ 0x632e50 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005f8020 @ 0x5f8020 | (global)
 * CALLEE: FUN_005fc7e0 @ 0x5fc7e0 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_005f6190 @ 0x5f6190 | (global)
 * CALLEE: FUN_005f6200 @ 0x5f6200 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0065e200(float param_1)

{
  void *pvVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int in_ECX;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  int iStack_68;
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [28];
  undefined1 auStack_28 [28];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar11 = (int)param_1;
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008443d6;
  pvStack_c = ExceptionList;
  ppvVar2 = &pvStack_c;
  if (*(char *)(in_ECX + 0x24) != '\0') {
    if (*(char *)(in_ECX + 0x24) == '\0') {
      return;
    }
    ExceptionList = &pvStack_c;
    if (*(char *)(in_ECX + 0x25) != '\0') {
      ExceptionList = &pvStack_c;
      *(uint *)(in_ECX + 0x1c) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x25) = 0;
    }
    ppvVar2 = ExceptionList;
    if (DAT_00b7cb84 < (uint)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x1c))) {
      ExceptionList = pvVar1;
      return;
    }
  }
  ExceptionList = ppvVar2;
  _rand();
  iVar4 = FUN_00821b40();
  if (iVar4 < 5) {
    iVar4 = *(int *)((int)param_1 + 0x47c);
    param_1 = 0.0;
    do {
      iVar9 = *(int *)(iVar4 + 0xe0 + (int)param_1 * 4);
      if ((((iVar9 != 0) && (*(int *)(iVar9 + 0x594) == 0)) &&
          ((*(byte *)(iVar9 + 0x36) & 0xf8) == 0x20)) &&
         (((*(byte *)(iVar9 + 0x42e) & 1) == 0 && (*(char *)(iVar9 + 0x4a4) != '\x02')))) {
        iVar8 = *(int *)(iVar11 + 0x14);
        pfVar13 = (float *)(iVar8 + 0x30);
        if (iVar8 == 0) {
          pfVar13 = (float *)(iVar11 + 4);
        }
        iVar12 = *(int *)(iVar9 + 0x14);
        pfVar5 = (float *)(iVar12 + 0x30);
        if (iVar12 == 0) {
          pfVar5 = (float *)(iVar9 + 4);
        }
        if ((pfVar5[2] - pfVar13[2]) * (pfVar5[2] - pfVar13[2]) +
            (pfVar5[1] - pfVar13[1]) * (pfVar5[1] - pfVar13[1]) +
            (*pfVar5 - *pfVar13) * (*pfVar5 - *pfVar13) < 300.0) {
          if (iVar12 == 0) {
            iVar12 = iVar9 + 4;
          }
          else {
            iVar12 = iVar12 + 0x30;
          }
          iVar6 = iVar8 + 0x30;
          if (iVar8 == 0) {
            iVar6 = iVar11 + 4;
          }
          if (ABS(*(float *)(iVar12 + 8) - *(float *)(iVar6 + 8)) < 5.0) {
            uVar7 = FUN_00407180(10000,25000);
            iVar8 = FUN_004b5620(0x14);
            uStack_4 = 0;
            if (iVar8 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_0065daf0(iVar9,uVar7);
            }
            uStack_4 = 0xffffffff;
            FUN_004adfd0(iVar11,uVar7);
            uStack_4 = 1;
            FUN_005f7470(auStack_5c);
            *(uint *)(in_ECX + 0x1c) = DAT_00b7cb84;
            *(undefined4 *)(in_ECX + 0x20) = 60000;
            *(undefined1 *)(in_ECX + 0x24) = 1;
            uStack_4 = 0xffffffff;
            FUN_004ae070();
          }
        }
      }
      param_1 = (float)((int)param_1 + 1);
    } while ((int)param_1 < 0x10);
  }
  else if (iVar4 == 0x14) {
    iVar11 = *(int *)((int)param_1 + 0x47c);
    iStack_68 = 0;
    do {
      iVar4 = *(int *)(iVar11 + 0x130 + iStack_68 * 4);
      if ((((iVar4 != 0) && (*(char *)(iVar4 + 0x484) == '\x01')) &&
          (*(int *)((int)param_1 + 0x598) == *(int *)(iVar4 + 0x598))) &&
         ((iVar9 = FUN_005f7e80(iVar4), iVar9 != *(int *)(in_ECX + 0xc) &&
          ((*(uint *)(iVar4 + 0x46c) & 0x100) == 0)))) {
        FUN_0056e210(0xffffffff);
        cVar3 = FUN_005f6a10(iVar4);
        if ((cVar3 == '\0') &&
           (((piVar10 = (int *)FUN_00681740(0x390), piVar10 == (int *)0x0 ||
             (iVar8 = (**(code **)(*piVar10 + 0x2c))(), iVar8 != 4)) ||
            (cVar3 = FUN_00669fb0(), cVar3 != '\0')))) {
          if (iVar9 == 0) {
            uVar7 = FUN_005f7ee0(*(undefined4 *)(in_ECX + 0xc));
            iVar11 = FUN_005f6aa0();
            if (iVar11 < 7) {
              iVar11 = FUN_0061a5a0(0x28);
              uStack_4 = 2;
              if (iVar11 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_00632e50(uVar7,0);
              }
              uStack_4 = 0xffffffff;
              FUN_004b0a00(3,uVar7,0);
              uStack_4 = 3;
              FUN_004ab420(auStack_5c,0);
              FUN_005f8020(iVar4);
              FUN_005fc7e0();
              uStack_4 = 0xffffffff;
              FUN_004b0a50();
            }
          }
          iVar11 = 0;
          param_1 = 1e+09;
          iStack_68 = 0;
          do {
            iVar9 = FUN_005f69b0(iStack_68);
            if ((iVar9 != 0) && (iVar9 != iVar4)) {
              iVar8 = *(int *)(iVar9 + 0x14) + 0x30;
              if (*(int *)(iVar9 + 0x14) == 0) {
                iVar8 = iVar9 + 4;
              }
              if (*(int *)(iVar4 + 0x14) == 0) {
                iVar12 = iVar4 + 4;
              }
              else {
                iVar12 = *(int *)(iVar4 + 0x14) + 0x30;
              }
              FUN_0040fe60(auStack_5c,iVar12,iVar8);
              fVar14 = (float10)FUN_00406da0();
              if (fVar14 < (float10)param_1) {
                param_1 = (float)fVar14;
                iVar11 = iVar9;
              }
            }
            iStack_68 = iStack_68 + 1;
          } while (iStack_68 < 8);
          if ((param_1 < 100.0 != (param_1 == 100.0)) && (16.0 <= param_1)) {
            uVar7 = FUN_00407180(0,7);
            FUN_005f6190(uVar7,iVar11,1,0x3f000000);
            uStack_4 = 4;
            FUN_004ab420(auStack_28,0);
            FUN_005f6190(uVar7,iVar4,0,0x3f000000);
            uStack_4._0_1_ = 5;
            FUN_004ab420(auStack_44,0);
            uStack_4 = CONCAT31(uStack_4._1_3_,4);
            FUN_005f6200();
            uStack_4 = 0xffffffff;
            FUN_005f6200();
          }
          *(uint *)(in_ECX + 0x1c) = DAT_00b7cb84;
          *(undefined4 *)(in_ECX + 0x20) = 10000;
          *(undefined1 *)(in_ECX + 0x24) = 1;
          ExceptionList = pvStack_c;
          return;
        }
      }
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 < 0x10);
  }
  ExceptionList = pvStack_c;
  return;
}

