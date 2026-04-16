/*
 * Decompiled function
 * Entry address: 0x63f970
 * Signature: undefined FUN_0063f970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0064edd0 @ 0x64edd0 | (global)
 * CALLEE: FUN_0064ee50 @ 0x64ee50 | (global)
 * CALLEE: FUN_0064ef00 @ 0x64ef00 | (global)
 * CALLEE: FUN_0064ef70 @ 0x64ef70 | (global)
 * CALLEE: FUN_0064f070 @ 0x64f070 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0063e040 @ 0x63e040 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_0063a110 @ 0x63a110 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0064f1e0 @ 0x64f1e0 | (global)
 * CALLEE: FUN_0064ee10 @ 0x64ee10 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00648620 @ 0x648620 | (global)
 * CALLEE: FUN_00600e20 @ 0x600e20 | (global)
 * CALLEE: FUN_004ad250 @ 0x4ad250 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b8300 @ 0x4b8300 | (global)
 * CALLEE: FUN_004ad330 @ 0x4ad330 | (global)
 * CALLEE: FUN_00648b90 @ 0x648b90 | (global)
 * CALLEE: FUN_00401d78 @ 0x401d78 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0063f970(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841ea5;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar5 = FUN_005df8f0();
  if (((cVar5 == '\0') &&
      (fVar3 = *(float *)(*(int *)(in_ECX + 0xc) + 0x48),
      fVar4 = *(float *)(*(int *)(in_ECX + 0xc) + 0x44), 0.1 < SQRT(fVar3 * fVar3 + fVar4 * fVar4)))
     || ((cVar5 = FUN_005df8f0(), cVar5 != '\0' &&
         (fVar3 = *(float *)(*(int *)(in_ECX + 0xc) + 0x48),
         fVar4 = *(float *)(*(int *)(in_ECX + 0xc) + 0x44),
         0.2 < SQRT(fVar3 * fVar3 + fVar4 * fVar4))))) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
    cVar5 = FUN_005df8f0();
    if (cVar5 == '\0') {
      uVar9 = 0xd0;
    }
    else {
      uVar9 = 0x516;
    }
  }
  else if ((*(byte *)(in_ECX + 0x10) & 2) == 0) {
    if (((*(byte *)(in_ECX + 0x10) & 4) == 0) &&
       (cVar5 = FUN_0064ef00(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),param_1),
       cVar5 != '\0')) goto LAB_0064013b;
    iVar6 = *(int *)(in_ECX + 0xc);
    if ((*(int *)(iVar6 + 0x590) == 9) || (*(int *)(iVar6 + 0x594) == 2)) {
      cVar5 = FUN_0064ef70(iVar6,*(undefined4 *)(in_ECX + 0x14),param_1);
      if (cVar5 != '\0') {
        iVar6 = FUN_0064f070(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
        piVar1 = (int *)(in_ECX + 0x40);
        *piVar1 = iVar6;
        if (iVar6 != 0) {
          FUN_00571b70(piVar1);
        }
        if (((*piVar1 != 0) && (cVar5 = FUN_005df8f0(), cVar5 != '\0')) && (DAT_0096a8a0 == 2)) {
          uVar9 = FUN_0063e040(0x516,param_1);
          iVar6 = FUN_005f7e80(*piVar1);
          if ((iVar6 != 0) && (cVar5 = FUN_005f69c0(*piVar1), cVar5 != '\0')) {
            iStack_4 = FUN_004b5620(0xc);
            pvStack_c = (void *)0x0;
            if (iStack_4 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_0063a110();
            }
            pvStack_c = (void *)0xffffffff;
            FUN_004adfd0(*piVar1,uVar8);
            pvStack_c = (void *)0x1;
            FUN_005f7470(&stack0xffffffa4);
            pvStack_c = (void *)0xffffffff;
            FUN_004ae070();
          }
          ExceptionList = pvStack_14;
          return uVar9;
        }
        if (((*(byte *)(in_ECX + 0x10) & 4) == 0) && (*(int *)(in_ECX + 0x14) == 0x12)) {
          uVar9 = 0x327;
        }
        else {
          uVar9 = 0x334;
        }
        FUN_0063e040(uVar9,param_1);
        if ((*(int *)(in_ECX + 0x14) != 0x12) ||
           (uVar9 = 0xb, *(int *)(*(int *)(in_ECX + 0xc) + 0x464) != 0)) {
          uVar9 = 10;
        }
        iVar6 = FUN_0061a5a0(0x2c);
        iStack_4 = 2;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00648b90(*(undefined4 *)(in_ECX + 0xc),uVar9,*(undefined4 *)(in_ECX + 0x20),
                               param_1,1);
        }
        iStack_4 = 0xffffffff;
        FUN_00600e20(uVar9,1);
        if ((*piVar1 != *(int *)(*(int *)(in_ECX + 0xc) + 0x460)) ||
           (*(int *)(*(int *)(in_ECX + 0xc) + 0x464) == 0)) goto LAB_0064013b;
        iVar6 = FUN_0061a5a0(0x2c);
        iStack_4 = 3;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00648b90(*(undefined4 *)(in_ECX + 0xc),0xb,*(int *)(in_ECX + 0x20) + 200,
                               param_1,0);
        }
        iStack_4 = 0xffffffff;
        FUN_00600e20(uVar9,1);
        if (((*(int *)(*(int *)(in_ECX + 0xc) + 0x460) != *piVar1) ||
            (iVar6 = FUN_005f7e80(*piVar1), iVar6 == 0)) ||
           (cVar5 = FUN_005f69c0(*piVar1), cVar5 == '\0')) goto LAB_0064013b;
        iVar6 = FUN_004b5620(0x14);
        iStack_4 = 4;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_004b8300();
        }
        iStack_4 = 0xffffffff;
        FUN_004adfd0(*piVar1,uVar9);
        iStack_4 = 5;
LAB_0063fc0b:
        FUN_005f7470(auStack_54);
        iStack_4 = 0xffffffff;
        FUN_004ae070();
        goto LAB_0064013b;
      }
      if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
        iVar6 = *(int *)(in_ECX + 0xc);
        if (((*(byte *)(iVar6 + 0x36) & 0xf8) != 0x20) || (*(int *)(iVar6 + 0x590) != 9))
        goto LAB_0064012a;
        iVar6 = *(int *)(iVar6 + 0x14);
        if ((*(float *)(iVar6 + 8) < 0.5) &&
           ((-0.5 < *(float *)(iVar6 + 8) && (0.0 < *(float *)(iVar6 + 0x28))))) {
          FUN_0063e040(0x327,param_1);
          pbVar2 = (byte *)(*(int *)(in_ECX + 0xc) + 0x614);
          *pbVar2 = *pbVar2 | 8;
          goto LAB_0064013b;
        }
        uVar9 = 0x324;
      }
      else {
        uVar9 = 0x516;
      }
    }
    else {
      cVar5 = FUN_0064edd0(iVar6,*(undefined4 *)(in_ECX + 0x14));
      if (cVar5 == '\0') {
        cVar5 = FUN_0064ef70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),param_1);
        if (cVar5 != '\0') {
          iVar6 = FUN_0064f070(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
          piVar1 = (int *)(in_ECX + 0x40);
          *piVar1 = iVar6;
          if (iVar6 != 0) {
            FUN_00571b70(piVar1);
          }
          if (((*piVar1 != 0) && (cVar5 = FUN_005df8f0(), cVar5 != '\0')) && (DAT_0096a8a0 == 2)) {
            FUN_0063e040(0x516,param_1);
            iVar6 = FUN_005f7e80(*piVar1);
            if ((iVar6 == 0) || (cVar5 = FUN_005f69c0(*piVar1), cVar5 == '\0')) goto LAB_0064013b;
            iVar6 = FUN_004b5620(0xc);
            iStack_4 = 6;
            if (iVar6 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = FUN_0063a110();
            }
            iStack_4 = 0xffffffff;
            FUN_004adfd0(*piVar1,uVar9);
            iStack_4 = 7;
            goto LAB_0063fc0b;
          }
          if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
            if (((*piVar1 == 0) || (cVar5 = FUN_005f7f40(*piVar1,param_1), cVar5 != '\0')) ||
               ((*(uint *)(*piVar1 + 0x46c) & 0x20000000) != 0)) {
              if (((*piVar1 == 0) || ((*(byte *)(in_ECX + 0x10) & 1) == 0)) ||
                 (cVar5 = FUN_006d1c40(*piVar1), cVar5 == '\0')) {
                if ((*piVar1 != 0) && ((*(byte *)(in_ECX + 0x10) & 1) == 0)) {
                  iVar6 = *(int *)(in_ECX + 0xc);
                  iVar7 = FUN_0064f1e0(iVar6,*(undefined4 *)(in_ECX + 0x14));
                  if (*piVar1 == *(int *)(iVar6 + 0x464 + iVar7 * 4)) {
                    uVar9 = *(undefined4 *)(in_ECX + 0x14);
                    goto LAB_0063fcbd;
                  }
                }
LAB_0064012a:
                uVar9 = 0x327;
              }
              else {
                uVar9 = *(undefined4 *)(in_ECX + 0x14);
                iVar6 = *(int *)(in_ECX + 0xc);
LAB_0063fcbd:
                cVar5 = FUN_0064ee10(iVar6,uVar9);
                if (cVar5 == '\0') goto LAB_0063fe22;
                uVar9 = 0x326;
              }
              goto LAB_00640132;
            }
            if ((*(byte *)(in_ECX + 0x10) & 4) != 0) goto LAB_0063fce0;
          }
          else {
LAB_0063fce0:
            if (*piVar1 == 0) {
              uVar9 = 0x516;
              goto LAB_00640132;
            }
          }
          FUN_0063e040(0x334,param_1);
          iVar6 = FUN_0061a5a0(0x14);
          iStack_4 = 8;
          if (iVar6 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_00648620(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
          }
          iStack_4 = 0xffffffff;
          FUN_00600e20(uVar9,1);
          FUN_004ad250(*(int *)(in_ECX + 0xc),param_1,
                       CONCAT31((int3)((uint)*piVar1 >> 8),
                                *(int *)(*(int *)(in_ECX + 0xc) + 0x460) == *piVar1));
          iStack_4 = 9;
          FUN_004ab420(auStack_2c,1);
          if (((*(int *)(*(int *)(in_ECX + 0xc) + 0x460) == *piVar1) &&
              (iVar6 = FUN_005f7e80(*piVar1), iVar6 != 0)) &&
             (cVar5 = FUN_005f69c0(*piVar1), cVar5 != '\0')) {
            iVar6 = FUN_004b5620(0x14);
            iStack_4._0_1_ = 10;
            if (iVar6 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = FUN_004b8300();
            }
            iStack_4._0_1_ = 9;
            FUN_004adfd0(*piVar1,uVar9);
            iStack_4._0_1_ = 0xb;
            FUN_005f7470(auStack_40);
            iStack_4 = CONCAT31(iStack_4._1_3_,9);
            FUN_004ae070();
          }
          iStack_4 = 0xffffffff;
          FUN_004ad330();
          goto LAB_0064013b;
        }
        if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
          uVar9 = 0x327;
        }
        else {
LAB_0063fe22:
          uVar9 = 0x516;
        }
      }
      else {
        cVar5 = FUN_0064ee50(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
        if (cVar5 == '\0') {
          uVar9 = 0x323;
        }
        else {
          if (((((*(byte *)(in_ECX + 0x10) & 6) == 0) &&
               (*(char *)(*(int *)(*(int *)(in_ECX + 0xc) + 900) + 0xde) == '\x13')) &&
              (*(int *)(in_ECX + 0x14) == 10)) && (*(int *)(*(int *)(in_ECX + 0xc) + 0x460) == 0))
          goto LAB_0064012a;
          uVar9 = 0x322;
        }
      }
    }
  }
  else {
    cVar5 = FUN_0064edd0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
    if (cVar5 == '\0') {
      *(byte *)(in_ECX + 0x10) = *(byte *)(in_ECX + 0x10) & 0xfd;
      uVar9 = 0x516;
    }
    else {
      cVar5 = FUN_0064ee50(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),param_1);
      if (cVar5 == '\0') {
        uVar9 = 0x323;
      }
      else {
        uVar9 = 0x322;
      }
    }
  }
LAB_00640132:
  FUN_0063e040(uVar9,param_1);
LAB_0064013b:
  uVar9 = FUN_00401d78();
  return uVar9;
}

