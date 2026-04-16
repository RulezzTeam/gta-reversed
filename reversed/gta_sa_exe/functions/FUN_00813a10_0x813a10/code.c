/*
 * Decompiled function
 * Entry address: 0x813a10
 * Signature: undefined FUN_00813a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: FUN_004cd250 @ 0x4cd250 | (global)
 * CALLEE: FUN_004c9ea0 @ 0x4c9ea0 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * CALLEE: FUN_00814270 @ 0x814270 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_007fe190 @ 0x7fe190 | (global)
 * CALLEE: FUN_007fe0a0 @ 0x7fe0a0 | (global)
 * CALLEE: FUN_007fdc30 @ 0x7fdc30 | (global)
 * CALLEE: FUN_007fdc80 @ 0x7fdc80 | (global)
 * CALLEE: FUN_007fc320 @ 0x7fc320 | (global)
 * CALLEE: FUN_00812ac0 @ 0x812ac0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_00813a10(int param_1,float param_2,uint param_3,uint param_4,int *param_5,int *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar7 = param_4;
  iVar5 = (int)param_2;
  iVar6 = *(int *)(DAT_00c9ab74 + *(int *)((int)param_2 + 8));
  fVar4 = *(float *)(iVar6 + 8 + param_4 * 0x18) * 255.0;
  puVar2 = (undefined4 *)(iVar6 + param_4 * 0x18);
  uVar3 = (uint)ROUND(fVar4);
  uVar8 = uVar3 & 0xff;
  if (((uVar8 == 0) || (param_6 == (int *)0x0)) || (*param_6 == 0)) {
    if (param_4 == 0) {
      param_2 = fVar4;
      param_4 = uVar3;
      FUN_00812ac0(param_1,iVar5,param_3,param_5);
    }
    return;
  }
  piVar1 = (int *)((int)param_2 + 0x10);
  param_4 = 0;
  param_2 = 0.0;
  if (DAT_008e2448 != *piVar1) {
    DAT_008e2448 = *piVar1;
    (**(code **)(*DAT_00c97c28 + 0x170))(DAT_00c97c28,*(undefined4 *)(iVar5 + 0x10));
  }
  piVar1 = param_5;
  iVar6 = param_1;
  if (iVar7 == 0) {
    if (((param_3 & 0x84) == 0) || (param_5 == (int *)0x0)) {
      FUN_007fde70(0,0);
    }
    else {
      FUN_007fde70(param_5,0);
      param_2 = 1.4013e-45;
      if ((((*(byte *)(*piVar1 + 0x23) & 0x20) != 0) && ((*(byte *)(*param_6 + 0x23) & 0x20) != 0))
         && (piVar1 != param_6)) {
        FUN_004cd250(*param_6);
      }
    }
    if ((puVar2[3] != 0) ||
       (((*(int *)(iVar5 + 0xc) == 0 && (*(char *)(*(int *)(iVar5 + 8) + 7) == -1)) &&
        ((param_2 == 0.0 || (iVar6 = FUN_004c9ea0(piVar1), iVar6 == 0)))))) {
      iVar6 = FUN_004c9ea0(param_6);
      if (iVar6 == 0) {
        if ((DAT_00c9abb0 != 0) ||
           ((uVar8 == 0xff && (((param_2 == 0.0 || (DAT_00c9abb8 != 0)) || (DAT_008e29c4 != 0))))))
        {
          param_4 = 1;
        }
      }
      else if (DAT_00c9ab98 != 0) {
        iStack_10 = puVar2[2];
        iStack_c = iStack_10;
        iStack_8 = iStack_10;
        iStack_4 = iStack_10;
        (**(code **)(*DAT_00c97c28 + 0x1b4))(DAT_00c97c28,0,&iStack_10,1);
        if (iStack_8 == 0) {
          FUN_00814270(param_2,0,*puVar2);
          if (DAT_008e244c != DAT_00c9ab9c) {
            DAT_008e244c = DAT_00c9ab9c;
            (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,DAT_00c9ab9c);
          }
          iVar6 = iStack_c;
          if (*(int *)(iStack_c + 8) == 0) {
            FUN_007fc200();
            (**(code **)(*DAT_00c97c28 + 0x144))
                      (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                       *(undefined4 *)(iVar5 + 0x20));
          }
          else {
            FUN_007fc200();
            (**(code **)(*DAT_00c97c28 + 0x148))
                      (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
                       *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                       *(undefined4 *)(iVar5 + 0x20));
          }
          FUN_007fde70(0,0);
          FUN_007fc340(0,0x18,0);
          FUN_007fc340(0,0xb,0);
          return;
        }
        FUN_00814270(param_2,1,*puVar2);
        if (DAT_008e244c != DAT_00c9ab98) {
          DAT_008e244c = DAT_00c9ab98;
          (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,DAT_00c9ab98);
        }
        iVar6 = iStack_c;
        if (*(int *)(iStack_c + 8) == 0) {
          FUN_007fc200();
          (**(code **)(*DAT_00c97c28 + 0x144))
                    (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                     *(undefined4 *)(iVar5 + 0x20));
        }
        else {
          FUN_007fc200();
          (**(code **)(*DAT_00c97c28 + 0x148))
                    (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
                     *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                     *(undefined4 *)(iVar5 + 0x20));
        }
        FUN_007fde70(0,1);
        FUN_007fc340(1,0x18,0);
        FUN_007fc340(1,0xb,1);
        return;
      }
    }
    if (DAT_008e244c != 0) {
      DAT_008e244c = 0;
      (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,0);
    }
    if (param_2 == 0.0) {
      FUN_007fc340(0,1,3);
      FUN_007fc340(0,3,0);
      FUN_007fc340(0,4,3);
      FUN_007fc340(0,6,0);
    }
    else {
      FUN_007fc340(0,1,4);
      FUN_007fc340(0,2,2);
      FUN_007fc340(0,3,0);
      FUN_007fc340(0,4,4);
      FUN_007fc340(0,5,2);
      FUN_007fc340(0,6,0);
    }
    iVar6 = param_1;
    if (param_4 != 0) {
      if ((uVar8 == 0xff) && (param_2 == 0.0)) {
        FUN_00814270(param_6,0,*puVar2);
        FUN_007fc340(0,1,7);
        iVar6 = param_1;
        if (*(int *)(param_1 + 8) == 0) {
          FUN_007fc200();
          (**(code **)(*DAT_00c97c28 + 0x144))
                    (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                     *(undefined4 *)(iVar5 + 0x20));
        }
        else {
          FUN_007fc200();
          (**(code **)(*DAT_00c97c28 + 0x148))
                    (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
                     *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                     *(undefined4 *)(iVar5 + 0x20));
        }
        FUN_007fde70(0,0);
        FUN_007fc340(0,0x18,0);
        FUN_007fc340(0,0xb,0);
        return;
      }
      FUN_00814270(param_6,1,*puVar2);
      if (uVar8 == 0xff) {
        FUN_007fc340(1,1,7);
        FUN_007fc340(1,2,2);
        FUN_007fc340(1,3,1);
        if (DAT_008e29c4 != 0) {
          param_6 = (int *)0x0;
          FUN_007fc200();
          iVar6 = (**(code **)(*DAT_00c97c28 + 0x118))(DAT_00c97c28,&param_6);
          if ((iVar6 < 0) || (DAT_00c9abb8 = 1, param_6 != (int *)0x1)) {
            DAT_00c9abb8 = 0;
          }
          DAT_008e29c4 = 0;
        }
      }
      else {
        FUN_007fc2d0(0x3c,((uVar8 << 8 | uVar8) << 8 | uVar8) << 8 | uVar8);
        FUN_007fc340(1,1,0x19);
        FUN_007fc340(1,0x1a,1);
        FUN_007fc340(1,2,2);
        FUN_007fc340(1,3,3);
      }
      iVar6 = param_1;
      if (*(int *)(param_1 + 8) == 0) {
        FUN_007fc200();
        (**(code **)(*DAT_00c97c28 + 0x144))
                  (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                   *(undefined4 *)(iVar5 + 0x20));
      }
      else {
        FUN_007fc200();
        (**(code **)(*DAT_00c97c28 + 0x148))
                  (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
                   *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                   *(undefined4 *)(iVar5 + 0x20));
      }
      FUN_007fde70(0,1);
      FUN_007fc340(1,0x18,0);
      FUN_007fc340(1,0xb,1);
      return;
    }
    if (*(int *)(param_1 + 8) == 0) {
      FUN_007fc200();
      (**(code **)(*DAT_00c97c28 + 0x144))
                (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
                 *(undefined4 *)(iVar5 + 0x20));
    }
    else {
      FUN_007fc200();
      (**(code **)(*DAT_00c97c28 + 0x148))
                (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
                 *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
                 *(undefined4 *)(iVar5 + 0x20));
    }
  }
  FUN_00814270(param_6,0,*puVar2);
  iVar7 = FUN_007fe190();
  if (iVar7 == 0) {
    FUN_007fe0a0(1);
  }
  (**(code **)(DAT_00c97b24 + 0x24))(10,&param_2);
  (**(code **)(DAT_00c97b24 + 0x24))(0xb,&param_4);
  FUN_007fdc30(5);
  FUN_007fdc80(2);
  uVar8 = uVar8 | ((uVar8 << 8 | uVar8) << 8 | uVar8) << 8;
  if (uVar8 == 0xffffffff) {
    FUN_007fc340(0,1,2);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,4,2);
    FUN_007fc340(0,5,2);
  }
  else {
    FUN_007fc2d0(0x3c,uVar8);
    FUN_007fc340(0,1,4);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,3);
    FUN_007fc340(0,4,2);
    FUN_007fc340(0,5,2);
    FUN_007fc340(0,6,3);
  }
  FUN_007fc320(0x89,&param_3);
  FUN_007fc320(0xe,&param_5);
  FUN_007fc320(0x1c,&param_6);
  FUN_007fc2d0(0x89,0);
  FUN_007fc2d0(0xe,0);
  if (param_6 != (int *)0x0) {
    FUN_007fc320(0x22,&param_1);
    FUN_007fc2d0(0x22,0);
  }
  if (*(int *)(iVar6 + 8) == 0) {
    FUN_007fc200();
    (**(code **)(*DAT_00c97c28 + 0x144))
              (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),
               *(undefined4 *)(iVar5 + 0x20));
  }
  else {
    FUN_007fc200();
    (**(code **)(*DAT_00c97c28 + 0x148))
              (DAT_00c97c28,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar5 + 0x14),0,
               *(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
               *(undefined4 *)(iVar5 + 0x20));
  }
  if (iStack_4 != 0) {
    FUN_007fc2d0(0x22,unaff_EBP);
  }
  FUN_007fc2d0(0xe,iStack_8);
  FUN_007fc2d0(0x89,iStack_10);
  if (uVar8 == 0xffffffff) {
    FUN_007fc340(0,1,4);
    uVar10 = 4;
    uVar9 = 4;
  }
  else {
    FUN_007fc340(0,3,0);
    uVar10 = 0;
    uVar9 = 6;
  }
  FUN_007fc340(0,uVar9,uVar10);
  FUN_007fe0a0(0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,unaff_EBX);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,iStack_c);
  FUN_007fc340(0,0x18,0);
  FUN_007fc340(0,0xb,0);
  return;
}

