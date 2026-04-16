/*
 * Decompiled function
 * Entry address: 0x69bca0
 * Signature: undefined FUN_0069bca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00699db0 @ 0x699db0 | (global)
 * CALLEE: FUN_00699f00 @ 0x699f00 | (global)
 * CALLEE: FUN_00699dd0 @ 0x699dd0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0069a420 @ 0x69a420 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_0069a4c0 @ 0x69a4c0 | (global)
 * CALLEE: FUN_0069b860 @ 0x69b860 | (global)
 * CALLEE: FUN_0069b5b0 @ 0x69b5b0 | (global)
 * CALLEE: FUN_005f7660 @ 0x5f7660 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00622240 @ 0x622240 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f8510 @ 0x5f8510 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * *[2] | undefined * *[2
 */

void FUN_0069bca0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  int iStack_2d0;
  undefined **appuStack_2cc [2];
  int *piStack_2c4;
  undefined1 auStack_2c0 [64];
  undefined1 auStack_280 [64];
  int iStack_240;
  int aiStack_23c [30];
  int iStack_1c4;
  int aiStack_1c0 [109];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847c03;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00699db0();
  FUN_00699db0();
  FUN_00699f00();
  FUN_00699dd0(*param_1 + 8);
  iVar2 = FUN_005f69a0();
  if (iVar2 != 0) {
    FUN_005f69a0();
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      FUN_0069a420();
    }
  }
  if ((DAT_00c1a554 != '\0') ||
     ((*(int *)(in_ECX + 4) != 0 && (cVar1 = FUN_0073b1c0(), cVar1 == '\0')))) {
    FUN_0069a4c0(&iStack_240);
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_0069b860(*puVar6,puVar6[1],puVar6[2],0x41f00000);
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar6 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar6 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_0069b5b0(&iStack_1c4,*puVar6,puVar6[1],puVar6[2]);
    iStack_2d0 = 0;
    if (0 < iStack_1c4) {
      piStack_2c4 = param_1 + 3;
      do {
        iVar2 = aiStack_1c0[iStack_2d0];
        piVar3 = (int *)FUN_005f7660(iVar2,piStack_2c4);
        if (piVar3 == (int *)0x0) {
switchD_0069be47_caseD_3fd:
          FUN_00632bd0();
          iStack_4 = 0;
          if (((*(uint *)(iVar2 + 0x46c) & 0x100) != 0) && (*(int *)(iVar2 + 0x58c) != 0)) {
            iVar4 = FUN_0061a5a0(0x34);
            iStack_4._0_1_ = 1;
            if (iVar4 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_0063b8c0(*(undefined4 *)(iVar2 + 0x58c),0,0,1,0);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            FUN_00632d10(uVar5);
          }
          if (*(int *)(in_ECX + 8) == -1) {
            iVar4 = FUN_0061a5a0(0x38);
            iStack_4._0_1_ = 3;
            if (iVar4 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_00620e30(*(undefined4 *)(in_ECX + 4),0xffffffff,0,0,0,2);
            }
            iStack_4._0_1_ = 0;
            FUN_00632d10(uVar5);
            puVar6 = (undefined4 *)FUN_0061a5a0(0x34);
            iStack_4._0_1_ = 4;
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              _rand();
              iVar4 = FUN_00821b40(0x1a6,"LookAbout",0);
              FUN_0061abe0(0,9,0x40800000,0xc0800000,1000 - iVar4);
              *puVar6 = &PTR_FUN_0085a164;
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            FUN_00632d10(puVar6);
          }
          else {
            iVar4 = FUN_0061a5a0(0x14);
            iStack_4._0_1_ = 2;
            if (iVar4 == 0) {
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_00632d10(0);
            }
            else {
              uVar5 = FUN_00622240(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 4));
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_00632d10(uVar5);
            }
          }
          FUN_0061a390();
          appuStack_2cc[0] = &PTR_FUN_00859cfc;
          iStack_4._0_1_ = 5;
          FUN_005f8510(iVar2,1,auStack_2c0,0,appuStack_2cc,0xffffffff);
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          appuStack_2cc[0] = &PTR_FUN_00859cfc;
          FUN_0061a3a0();
          iStack_4 = 0xffffffff;
          FUN_006389f0();
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x10))();
          if (iVar4 < 0x406) {
            if (iVar4 < 0x404) {
              switch(iVar4) {
              case 0x3fc:
              case 0x3fe:
              case 0x3ff:
              case 0x400:
              case 0x402:
                break;
              default:
                goto switchD_0069be47_caseD_3fd;
              }
            }
          }
          else if ((iVar4 != 0x44d) && (iVar4 != 0x5de)) goto switchD_0069be47_caseD_3fd;
        }
        iStack_2d0 = iStack_2d0 + 1;
      } while (iStack_2d0 < iStack_1c4);
    }
  }
  iVar2 = 0;
  if (0 < iStack_240) {
    do {
      iVar4 = aiStack_23c[iVar2];
      piVar3 = (int *)FUN_005f7660(iVar4,param_1 + 3);
      if (piVar3 == (int *)0x0) {
switchD_0069c0c3_caseD_3fd:
        FUN_00632bd0();
        iStack_4 = 6;
        if (((*(uint *)(iVar4 + 0x46c) & 0x100) != 0) && (*(int *)(iVar4 + 0x58c) != 0)) {
          iVar7 = FUN_0061a5a0(0x34);
          iStack_4._0_1_ = 7;
          if (iVar7 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_0063b8c0(*(undefined4 *)(iVar4 + 0x58c),0,0,1,0);
          }
          iStack_4 = CONCAT31(iStack_4._1_3_,6);
          FUN_00632d10(uVar5);
        }
        if (*(int *)(in_ECX + 8) == -1) {
          iVar7 = FUN_0061a5a0(0x38);
          iStack_4 = CONCAT31(iStack_4._1_3_,9);
          if (iVar7 == 0) goto LAB_0069c1b5;
          uVar5 = FUN_00620e30(*(undefined4 *)(in_ECX + 4),0xffffffff,0,0,0,1);
        }
        else {
          iVar7 = FUN_0061a5a0(0x14);
          iStack_4 = CONCAT31(iStack_4._1_3_,8);
          if (iVar7 == 0) {
LAB_0069c1b5:
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_00622240(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 4));
          }
        }
        iStack_4 = CONCAT31(iStack_4._1_3_,6);
        FUN_00632d10(uVar5);
        FUN_005f7540(iVar4,auStack_280,param_1 + 3,0xffffffff,0);
        iStack_4 = 0xffffffff;
        FUN_006389f0();
      }
      else {
        iVar7 = (**(code **)(*piVar3 + 0x10))();
        if (iVar7 < 0x406) {
          if (iVar7 < 0x404) {
            switch(iVar7) {
            case 0x3fc:
            case 0x3fe:
            case 0x3ff:
            case 0x400:
            case 0x402:
              break;
            default:
              goto switchD_0069c0c3_caseD_3fd;
            }
          }
        }
        else if ((iVar7 != 0x44d) && (iVar7 != 0x5de)) goto switchD_0069c0c3_caseD_3fd;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_240);
  }
  ExceptionList = pvStack_c;
  return;
}

