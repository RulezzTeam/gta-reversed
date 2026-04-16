/*
 * Decompiled function
 * Entry address: 0x4bf2b0
 * Signature: undefined FUN_004bf2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad1e0 @ 0x4ad1e0 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00698680 @ 0x698680 | (global)
 * CALLEE: FUN_004b3120 @ 0x4b3120 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00655020 @ 0x655020 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005f32d0 @ 0x5f32d0 | (global)
 * CALLEE: FUN_00653060 @ 0x653060 | (global)
 * CALLEE: FUN_00654740 @ 0x654740 | (global)
 * CALLEE: FUN_00655340 @ 0x655340 | (global)
 * CALLEE: FUN_0067a030 @ 0x67a030 | (global)
 * CALLEE: FUN_005f1c40 @ 0x5f1c40 | (global)
 * CALLEE: FUN_00654840 @ 0x654840 | (global)
 * CALLEE: FUN_005f7f10 @ 0x5f7f10 | (global)
 * CALLEE: FUN_006803a0 @ 0x6803a0 | (global)
 * CALLEE: FUN_0067a110 @ 0x67a110 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bf2b0(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *in_ECX;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar5 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b4fa;
  pvStack_c = ExceptionList;
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0x14);
  if (iVar13 == 0) {
    return;
  }
  iVar1 = param_1 + 0x24;
  iVar2 = param_1 + 0x18;
  ExceptionList = &pvStack_c;
  cVar7 = FUN_004ad1e0(*in_ECX);
  iVar10 = (int)*(short *)(param_1 + 0xe);
  if (iVar10 == 1) {
    ExceptionList = pvStack_c;
    return;
  }
  iVar11 = FUN_00600ee0(1000);
  iStack_40 = FUN_00600ee0(0x38b);
  iVar12 = FUN_00600ee0(0x2ce);
  (**(code **)(*piVar5 + 0x10))();
  FUN_00698680(piVar5);
  cVar8 = FUN_004b3120(iVar13);
  uVar14 = param_3;
  if (cVar8 == '\0') {
    bVar9 = FUN_00407180(0,0x400);
    uVar14 = param_3;
    param_2 = (int *)CONCAT31(param_2._1_3_,(bVar9 & 0xf) == 0xf);
    cVar8 = FUN_0061a360(param_3);
    iVar6 = iStack_40;
    uVar14 = -(uint)(cVar8 != '\0') & uVar14;
    iVar3 = *in_ECX;
    if (((*(byte *)(iVar3 + 0x46c) & 1) != 0) && (0.707 < *(float *)(param_1 + 0x20))) {
LAB_004bf40e:
      in_ECX[9] = 0;
      ExceptionList = pvStack_c;
      return;
    }
    if ((uVar14 == 0) && ((iVar11 == 0 || (*(int *)(iVar11 + 0x10) == 0)))) {
      if (((cVar7 == '\0') || (cVar7 = FUN_005f32d0(iVar3,iVar13,iVar2,iVar1), cVar7 != '\0')) ||
         (iVar10 < 5)) goto LAB_004bf40e;
      param_3 = FUN_0061a5a0(0x10);
      uStack_4 = 0xd;
      if (param_3 != 0) {
        iVar13 = FUN_00653060();
        goto LAB_004bf997;
      }
    }
    else {
      if ((iVar11 == 0) || (iVar4 = *(int *)(iVar11 + 0x10), iVar4 == 0)) {
        uStack_3c = *(undefined4 *)(uVar14 + 0xc);
        uStack_38 = *(undefined4 *)(uVar14 + 0x10);
        uStack_34 = *(undefined4 *)(uVar14 + 0x14);
      }
      else {
        if (*(int *)(iVar4 + 0x14) == 0) {
          puVar15 = (undefined4 *)(iVar4 + 4);
        }
        else {
          puVar15 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        uStack_3c = *puVar15;
        uStack_38 = puVar15[1];
        uStack_34 = puVar15[2];
      }
      if (cVar7 == '\0') {
        if (iVar11 == 0) {
          if (iStack_40 != 0) {
            iVar13 = *(int *)(iStack_40 + 0xc);
            if (iVar13 == 0) {
              param_3 = FUN_0061a5a0(0x4c);
              uStack_4 = 0xb;
              if (param_3 != 0) {
                cVar7 = '\0';
LAB_004bf943:
                iVar13 = FUN_00654740(iVar10,&uStack_3c,iVar1,iVar2,cVar7);
                in_ECX[9] = iVar13;
                ExceptionList = pvStack_c;
                return;
              }
            }
            else {
              uStack_24 = 0;
              uStack_20 = 0;
              uStack_1c = 0;
              param_3 = FUN_0061a5a0(0x4c);
              uStack_4 = 10;
              if (param_3 != 0) {
                iVar13 = FUN_00654840(iVar10,iVar13,&uStack_24,iVar1,iVar2,0);
                in_ECX[9] = iVar13;
                ExceptionList = pvStack_c;
                return;
              }
            }
            goto LAB_004bf5b2;
          }
          param_3 = FUN_0061a5a0(0x4c);
          uStack_4 = 0xc;
          if (param_3 != 0) {
            iVar13 = FUN_00654740(iVar10,&uStack_3c,iVar1,iVar2,0);
            goto LAB_004bf997;
          }
        }
        else {
          iVar13 = *(int *)(iVar11 + 0x10);
          if (iVar13 == 0) {
            param_3 = FUN_0061a5a0(0x4c);
            uStack_4 = 9;
            if (param_3 != 0) {
              iVar13 = FUN_00654740(iVar10,&uStack_3c,iVar1,iVar2,0);
              goto LAB_004bf997;
            }
          }
          else {
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            param_3 = FUN_0061a5a0(0x4c);
            uStack_4 = 8;
            if (param_3 != 0) {
              iVar13 = FUN_00654840(iVar10,iVar13,&uStack_30,iVar1,iVar2,0);
              goto LAB_004bf997;
            }
          }
        }
      }
      else {
        if ((((iStack_40 == 0) && (iVar11 == 0)) && (iVar12 == 0)) && ((char)param_2 == '\0')) {
          param_3 = FUN_0061a5a0(0x4c);
          uStack_4 = 7;
          if (param_3 != 0) {
            iVar13 = FUN_00654740(iVar10,&uStack_3c,iVar1,iVar2,cVar7);
            in_ECX[9] = iVar13;
            ExceptionList = pvStack_c;
            return;
          }
LAB_004bf525:
          in_ECX[9] = 0;
          ExceptionList = pvStack_c;
          return;
        }
        cVar8 = FUN_005f32d0(iVar3,iVar13,iVar2,iVar1);
        if (cVar8 != '\0') {
          if (iVar10 < 5) {
            param_3 = FUN_0061a5a0(0x14);
            uStack_4 = 2;
            if (param_3 != 0) {
              iVar13 = FUN_0067a030(0);
              in_ECX[9] = iVar13;
              ExceptionList = pvStack_c;
              return;
            }
LAB_004bf5b2:
            in_ECX[9] = 0;
            ExceptionList = pvStack_c;
            return;
          }
          param_3 = FUN_0061a5a0(0xc);
          uStack_4 = 1;
          if (param_3 != 0) {
            iVar13 = FUN_00655340();
            in_ECX[9] = iVar13;
            ExceptionList = pvStack_c;
            return;
          }
          goto LAB_004bf525;
        }
        if (iVar11 != 0) {
          iVar13 = *(int *)(iVar11 + 0x10);
          if (iVar13 == 0) {
            in_ECX[9] = 0;
            ExceptionList = pvStack_c;
            return;
          }
          cVar8 = FUN_005f1c40(*in_ECX,iVar13,1);
          if (cVar8 != '\0') {
            in_ECX[9] = 0;
            ExceptionList = pvStack_c;
            return;
          }
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          param_3 = FUN_0061a5a0(0x4c);
          uStack_4 = 3;
          if (param_3 != 0) {
            iVar13 = FUN_00654840(iVar10,iVar13,&uStack_30,iVar1,iVar2,cVar7);
            in_ECX[9] = iVar13;
            ExceptionList = pvStack_c;
            return;
          }
LAB_004bf654:
          in_ECX[9] = 0;
          ExceptionList = pvStack_c;
          return;
        }
        if (iVar6 == 0) {
          if (iVar12 == 0) {
            param_3 = FUN_0061a5a0(0x4c);
            uStack_4 = 6;
            if (param_3 != 0) goto LAB_004bf943;
            goto LAB_004bf5b2;
          }
          if (*(int *)(iVar12 + 0xc) == 0) {
            ExceptionList = pvStack_c;
            return;
          }
          iVar13 = *(int *)(*(int *)(iVar12 + 0xc) + 0x460);
        }
        else {
          iVar13 = *(int *)(iVar6 + 0xc);
        }
        if (iVar13 == 0) {
          ExceptionList = pvStack_c;
          return;
        }
        if (((DAT_008d2edc == 0) || (cVar8 = FUN_005f7f10(*in_ECX), cVar8 == '\0')) ||
           (iVar11 = FUN_006803a0(*in_ECX,auStack_18,&iStack_40,&param_2,1), iVar11 == 0)) {
          if ((*(byte *)(iVar13 + 0x36) & 7) == 3) {
            cVar8 = FUN_006181a0(*in_ECX);
            if (cVar8 == '\0') {
              FUN_00618970("CompBldgCollResp",*in_ECX,iVar13,3000,5,0,1,0x3e800000,500,3,0);
            }
            FUN_00681810(2);
          }
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          param_3 = FUN_0061a5a0(0x4c);
          uStack_4 = 5;
          if (param_3 != 0) {
            iVar13 = FUN_00654840(iVar10,iVar13,&uStack_30,iVar1,iVar2,cVar7);
            in_ECX[9] = iVar13;
            ExceptionList = pvStack_c;
            return;
          }
          goto LAB_004bf654;
        }
        iVar13 = *(int *)(*in_ECX + 0x14);
        param_3 = CONCAT31(param_3._1_3_,1);
        if (iVar13 == 0) {
          iVar13 = *in_ECX + 4;
        }
        else {
          iVar13 = iVar13 + 0x30;
        }
        if (fStack_10 - *(float *)(iVar13 + 8) < _DAT_008d2f34) {
          param_3 = CONCAT31(param_3._1_3_,2);
        }
        iVar13 = FUN_0061a5a0(0x30);
        uStack_4 = 4;
        if (iVar13 != 0) {
          iVar13 = FUN_0067a110(iVar11,auStack_18,iStack_40,param_2,param_3,1);
          goto LAB_004bf997;
        }
      }
    }
  }
  else {
    cVar7 = FUN_0061a360(param_3);
    if (cVar7 == '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    param_3 = FUN_0061a5a0(0x54);
    uStack_4 = 0;
    if (param_3 != 0) {
      iVar13 = FUN_00655020(iVar10,uVar14 + 0xc,iVar13);
      goto LAB_004bf997;
    }
  }
  iVar13 = 0;
LAB_004bf997:
  in_ECX[9] = iVar13;
  ExceptionList = pvStack_c;
  return;
}

