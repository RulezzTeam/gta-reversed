/*
 * Decompiled function
 * Entry address: 0x644470
 * Signature: undefined FUN_00644470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506fe0 @ 0x506fe0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_00463830 @ 0x463830 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004b1cc0 @ 0x4b1cc0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1d50 @ 0x4b1d50 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_004b1740 @ 0x4b1740 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004b17f0 @ 0x4b17f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: thunk_FUN_004011cd @ 0x6d5cf0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_006f4800 @ 0x6f4800 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_0053fb80 @ 0x53fb80 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_00639fc0 @ 0x639fc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 */

undefined4 FUN_00644470(int param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_3c [24];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084237f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar3 = FUN_00506fe0();
  if ((((*(byte *)(in_ECX + 0x5c) & 4) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) &&
     (*(int *)(param_1 + 0x58c) != 0)) {
    piVar11 = (int *)(in_ECX + 8);
    if (*(int *)(param_1 + 0x58c) != *(int *)(in_ECX + 8)) {
      if (*(int *)(in_ECX + 8) != 0) {
        FUN_00571a00(piVar11);
      }
      iVar6 = *(int *)(param_1 + 0x58c);
      *piVar11 = iVar6;
      if (iVar6 != 0) {
        FUN_00571b70(piVar11);
      }
    }
  }
  if ((*(int *)(in_ECX + 8) == 0) || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffeff;
    cVar4 = FUN_006181a0(param_1);
    if (cVar4 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
    ExceptionList = pvStack_c;
    return 1;
  }
  iVar6 = FUN_005f7e80(param_1);
  cVar4 = FUN_00463830(*(undefined4 *)(in_ECX + 8));
  if (cVar4 == '\0') {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    iVar7 = FUN_0056e210(0xffffffff);
    if (((param_1 != iVar7) &&
        (iVar7 = FUN_0056e210(0xffffffff), (*(uint *)(iVar7 + 0x46c) & 0x100) != 0)) &&
       (iVar7 = FUN_0056e210(0xffffffff), *(int *)(iVar7 + 0x58c) == *(int *)(in_ECX + 8))) {
      FUN_005effe0(0x22,0,0x3f800000,0,0,0);
    }
    if ((iVar6 == 0) || (cVar4 = FUN_005f69c0(param_1), cVar4 != '\0')) {
      iVar6 = FUN_00821b40();
      uVar10 = *(int *)(in_ECX + 0x4c) + iVar6;
      *(uint *)(in_ECX + 0x4c) = uVar10;
      if (2000 < uVar10) {
        FUN_004b1cc0(*(undefined4 *)(in_ECX + 8));
        uStack_4 = 0;
        FUN_004ab420(auStack_3c,0);
        uStack_4 = 0xffffffff;
        FUN_004b1d50();
      }
    }
  }
  cVar4 = FUN_005df8f0();
  if (((cVar4 != '\0') && (cVar4 = FUN_006d2370(), cVar4 != '\0')) &&
     ((*(char *)(in_ECX + 0x58) == '\0' || (cVar4 = thunk_FUN_0156d5d0(), cVar4 != '\0')))) {
    *(undefined4 *)(in_ECX + 0x50) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x54) = 2000;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    FUN_004b1740(param_1,*(undefined4 *)(in_ECX + 8));
    puVar12 = auStack_3c;
    uVar13 = 0;
    uStack_4 = 1;
    FUN_004aba50(puVar12,0);
    FUN_004ab420(puVar12,uVar13);
    uStack_4 = 0xffffffff;
    FUN_004b17f0();
  }
  iVar6 = *(int *)(in_ECX + 8);
  if (((*(int *)(iVar6 + 0x590) == 9) || (*(int *)(iVar6 + 0x594) == 2)) ||
     (*(short *)(iVar6 + 0x22) == 0x213)) {
    *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) | 0x100000;
  }
  cVar4 = FUN_005df8f0();
  if ((cVar4 == '\0') || (*(int *)(*(int *)(in_ECX + 8) + 0x460) != param_1)) {
    piVar11 = *(int **)(in_ECX + 8);
    if (piVar11[0x118] != param_1) {
      cVar4 = FUN_006d1bd0(param_1);
      if (cVar4 != '\0') {
        if ((*(byte *)(in_ECX + 0x5c) & 0x18) == 0) {
          iVar6 = (**(code **)(**(int **)(in_ECX + 8) + 0xbc))();
          if (iVar6 != 0) {
            puVar8 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 8) + 0xbc))();
            FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*puVar8,0xcd,0x41000000);
          }
          *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) | 0x10;
        }
        FUN_00642e70(param_1,1);
        cVar4 = FUN_005df8f0();
        if (((cVar4 != '\0') && (cVar4 = thunk_FUN_0156cf30(), cVar4 != '\0')) &&
           ((*(int *)(param_1 + 0x610) != 0 &&
            (((0 < *(int *)(param_1 + 0x61c) && (cVar4 = thunk_FUN_004011cd(param_1), cVar4 != '\0')
              ) && ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31)))))) {
          iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x468);
          iVar7 = FUN_0061a5a0(0x44);
          uStack_4 = 4;
          if (iVar7 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = FUN_006217d0(0,0,0x42c80000,100,8,iVar6 != param_1);
          }
          uStack_4 = 0xffffffff;
          FUN_004b0a00(3,uVar13,0);
          uStack_4 = 5;
          FUN_004ab420(auStack_3c,0);
          uStack_4 = 0xffffffff;
          FUN_004b0a50();
        }
      }
      goto LAB_00644af7;
    }
  }
  else {
    iVar6 = FUN_00609560();
    if (((DAT_00969179 != '\0') && (*(int *)(param_1 + 0x610) != 0)) &&
       ((0 < *(int *)(param_1 + 0x61c) && (cVar4 = thunk_FUN_004011cd(param_1), cVar4 != '\0')))) {
      iVar7 = FUN_0061a5a0(0x44);
      uStack_4 = 2;
      if (iVar7 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_006217d0(0,0,0x42c80000,100,8,0);
      }
      uStack_4 = 0xffffffff;
      FUN_004b0a00(3,uVar13,0);
      uStack_4 = 3;
      FUN_004ab420(auStack_3c,0);
      uStack_4 = 0xffffffff;
      FUN_004b0a50();
    }
    if (((*(short *)(*(int *)(param_1 + 0x58c) + 0x22) != 0x23a) &&
        (*(int *)(*(int *)(param_1 + 0x58c) + 0x590) == 6)) &&
       (cVar4 = FUN_006f4800(), cVar4 == '\0')) {
      if ((iVar6 == 0) ||
         (((sVar5 = FUN_005403f0(), (float)(int)sVar5 == 0.0 &&
           (sVar5 = FUN_0053fb80(), (float)(int)sVar5 == 0.0)) &&
          (sVar5 = FUN_00540080(), (float)(int)sVar5 == 0.0)))) {
        uVar13 = FUN_00639fc0(*(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + 900) + 0xde),0x182);
        (**(code **)(**(int **)(param_1 + 0x58c) + 0x70))(param_1,10,uVar13,0x182,0x3f800000);
      }
      goto LAB_00644af7;
    }
    if ((*(int *)(*(int *)(param_1 + 0x58c) + 0x590) == 0) && (iVar7 = FUN_006c2230(2), iVar7 == 1))
    {
      cVar4 = (**(code **)(**(int **)(param_1 + 0x58c) + 0x98))(2);
      if (cVar4 != '\0') goto LAB_00644af7;
      iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x182);
      if (((*(byte *)(*(int *)(param_1 + 0x58c) + 0x487) & 1) == 0) &&
         ((*(byte *)(*(int *)(param_1 + 0x58c) + 0x486) & 1) == 0)) {
        if (iVar7 == 0) {
          if ((iVar6 == 0) ||
             (((sVar5 = FUN_005403f0(), (float)(int)sVar5 == 0.0 &&
               (sVar5 = FUN_0053fb80(), (float)(int)sVar5 == 0.0)) &&
              (sVar5 = FUN_00540080(), (float)(int)sVar5 == 0.0)))) {
            FUN_006d3020(1);
            *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) | 0x20;
            FUN_00642700(param_1);
            ExceptionList = pvStack_c;
            return 0;
          }
        }
        else {
LAB_0064493e:
          uVar13 = FUN_00639fc0(*(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + 900) + 0xde),
                                (int)*(short *)(iVar7 + 0x2c));
          (**(code **)(**(int **)(param_1 + 0x58c) + 0x70))
                    (param_1,10,uVar13,0x182,*(undefined4 *)(iVar7 + 0x20));
        }
      }
      else if (iVar7 != 0) goto LAB_0064493e;
      FUN_00642e70(param_1,0);
      goto LAB_00644af7;
    }
    piVar11 = *(int **)(in_ECX + 8);
  }
  (**(code **)(*piVar11 + 0xb8))(param_1,uVar3);
  FUN_00642e70(param_1,1);
LAB_00644af7:
  iVar6 = FUN_005e02e0();
  if (iVar6 == 0) {
    iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xa9);
    if (iVar6 == 0) {
      FUN_0063c500(param_1);
    }
    else {
      cVar4 = FUN_006181a0();
      if (cVar4 != '\0') {
        FUN_00618280(param_1,0xfa);
      }
      if (*(int *)(in_ECX + 0x20) != -1) {
        *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
      }
    }
    if ((*(char *)(param_1 + 0x484) == '\x01') && (iVar6 = FUN_005f7e80(param_1), iVar6 == 0)) {
      if ((*(int *)(*(int *)(in_ECX + 8) + 0x460) == 0) &&
         (*(int *)(*(int *)(in_ECX + 8) + 0x464) == param_1)) {
        if (*(char *)(in_ECX + 0x1c) == '\0') {
          *(undefined4 *)(in_ECX + 0x14) = DAT_00b7cb84;
          *(undefined4 *)(in_ECX + 0x18) = 4000;
          *(undefined1 *)(in_ECX + 0x1c) = 1;
        }
        cVar4 = thunk_FUN_0156d5d0();
        if (cVar4 != '\0') {
          iVar6 = FUN_0061a5a0(0x40);
          uStack_4 = 6;
          if (iVar6 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = FUN_00632bd0();
          }
          uStack_4 = 0xffffffff;
          iVar6 = FUN_0061a5a0(0x34);
          uStack_4 = 7;
          if (iVar6 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_0063b8c0(*(undefined4 *)(in_ECX + 8),0,0,1,0);
          }
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar9);
          iVar6 = FUN_0061a5a0(0x24);
          uStack_4 = 8;
          if (iVar6 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_0063cb10(*(undefined4 *)(in_ECX + 8),0,0x41200000);
          }
          uStack_4 = 0xffffffff;
          FUN_00632d10(uVar9);
          FUN_004b0a00(3,uVar13,0);
          uStack_4 = 9;
          FUN_004ab420(auStack_24,0);
          uStack_4 = 0xffffffff;
          FUN_004b0a50();
        }
      }
      else {
        *(undefined1 *)(in_ECX + 0x1c) = 0;
      }
    }
    if ((((((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb4c & 0x3fff) == 0) &&
         (iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x460), iVar6 != 0)) && (iVar6 != param_1)) &&
       (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
      fVar1 = *(float *)(*(int *)(in_ECX + 8) + 0x48);
      fVar2 = *(float *)(*(int *)(in_ECX + 8) + 0x44);
      if (0.7 < SQRT(fVar1 * fVar1 + fVar2 * fVar2)) {
        FUN_005effe0(0x20,0,0x3f800000,0,0,0);
      }
      fVar1 = *(float *)(*(int *)(in_ECX + 8) + 0x48);
      fVar2 = *(float *)(*(int *)(in_ECX + 8) + 0x44);
      if (SQRT(fVar1 * fVar1 + fVar2 * fVar2) < 0.1) {
        FUN_005effe0(0x27,0,0x3f800000,0,0,0);
      }
      FUN_005effe0(0x29,0,0x3f800000,0,0,0);
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  uVar13 = FUN_00407f90();
  return uVar13;
}

