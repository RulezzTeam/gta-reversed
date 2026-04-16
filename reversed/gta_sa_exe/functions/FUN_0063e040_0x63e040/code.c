/*
 * Decompiled function
 * Entry address: 0x63e040
 * Signature: undefined FUN_0063e040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_0156ae30 @ 0x463540 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056da80 @ 0x56da80 | (global)
 * CALLEE: FUN_006479b0 @ 0x6479b0 | (global)
 * CALLEE: FUN_006d3040 @ 0x6d3040 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006c2250 @ 0x6c2250 | (global)
 * CALLEE: FUN_006c21e0 @ 0x6c21e0 | (global)
 * CALLEE: FUN_0063b5e0 @ 0x63b5e0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_00645780 @ 0x645780 | (global)
 * CALLEE: FUN_00645b40 @ 0x645b40 | (global)
 * CALLEE: FUN_00645e50 @ 0x645e50 | (global)
 * CALLEE: FUN_00646070 @ 0x646070 | (global)
 * CALLEE: FUN_006461b0 @ 0x6461b0 | (global)
 * CALLEE: FUN_00646300 @ 0x646300 | (global)
 * CALLEE: FUN_00646b70 @ 0x646b70 | (global)
 * CALLEE: FUN_00646690 @ 0x646690 | (global)
 * CALLEE: FUN_00646810 @ 0x646810 | (global)
 * CALLEE: FUN_006470e0 @ 0x6470e0 | (global)
 * CALLEE: FUN_00646fe0 @ 0x646fe0 | (global)
 * CALLEE: FUN_006464f0 @ 0x6464f0 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_004b1740 @ 0x4b1740 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: void * | void
 */

void FUN_0063e040(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  float *pfVar4;
  undefined4 uVar5;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841d9d;
  pvStack_c = ExceptionList;
  if (param_1 < 0x326) {
    if (param_1 == 0x325) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x1c);
      uStack_4 = 0xb;
      if (iVar3 != 0) {
        FUN_00646300(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                     *(undefined4 *)(in_ECX + 0x38));
      }
    }
    else if (param_1 < 0x2d0) {
      if (param_1 == 0x2cf) {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x70);
        uStack_4 = 0;
        if (iVar3 != 0) {
          FUN_005ff940(*(undefined4 *)(in_ECX + 0xc),0xffffffff);
        }
      }
      else if (param_1 < 0xd1) {
        if (param_1 == 0xd0) {
          if ((*(int *)(in_ECX + 0x14) == 10) || (*(int *)(in_ECX + 0x14) == 0xb)) {
            ExceptionList = &pvStack_c;
            iVar3 = FUN_0061a5a0(0x18);
            uStack_4 = 0x11;
            if (iVar3 != 0) {
              FUN_006786c0(0x1b,0,2000);
            }
          }
          else {
            ExceptionList = &pvStack_c;
            iVar3 = FUN_0061a5a0(0x18);
            uStack_4 = 0x12;
            if (iVar3 != 0) {
              FUN_006786c0(0x19,0,2000);
            }
          }
          uStack_4 = 0xffffffff;
          iVar3 = FUN_0056e210(0xffffffff);
          if (iVar3 == param_2) {
            FUN_0056da80(*(undefined4 *)(in_ECX + 0xc));
          }
          if ((param_2 != 0) && ((*(uint *)(param_2 + 0x46c) & 0x100) == 0)) {
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
          }
          if (*(int *)(in_ECX + 0xc) != 0) {
            FUN_006479b0(param_2,*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
          }
          iVar3 = *(int *)(in_ECX + 0xc);
          if (iVar3 != 0) {
            *(char *)(iVar3 + 0x485) = *(char *)(iVar3 + 0x485) - *(char *)(in_ECX + 0x28);
            *(undefined1 *)(in_ECX + 0x28) = 0;
            FUN_006d3040(*(undefined1 *)(in_ECX + 0x44));
            *(undefined1 *)(in_ECX + 0x44) = 0;
            cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x94))(*(undefined4 *)(in_ECX + 0x14));
            if (((cVar1 == '\0') && (*(int *)(*(int *)(in_ECX + 0xc) + 0x590) == 0)) &&
               ((iVar3 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14)), iVar3 == 0 ||
                (iVar3 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14)), iVar3 == 2)))) {
              iVar3 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14));
              FUN_006c21e0(*(undefined4 *)(in_ECX + 0x14),iVar3 + 1);
            }
          }
        }
        else if (param_1 == 200) {
          ExceptionList = &pvStack_c;
          iVar3 = FUN_0061a5a0(8);
          uStack_4 = 0x18;
          if (iVar3 != 0) {
            thunk_FUN_0156ae30();
          }
        }
        else {
          ExceptionList = &pvStack_c;
          if (param_1 == 0xcb) {
            ExceptionList = &pvStack_c;
            iVar3 = FUN_0061a5a0(0x20);
            uStack_4 = 3;
            if (iVar3 != 0) {
              FUN_0062f310(0,0,0,0x41000000);
            }
          }
        }
      }
      else if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x34);
        uStack_4 = 1;
        if (iVar3 != 0) {
          FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        }
      }
      else {
        ExceptionList = &pvStack_c;
        if (param_1 == 0x2cb) {
          ExceptionList = &pvStack_c;
          iVar3 = FUN_0061a5a0(0x10);
          uStack_4 = 0x10;
          if (iVar3 != 0) {
            FUN_0063b5e0(*(undefined4 *)(in_ECX + 0xc));
          }
        }
      }
    }
    else {
      ExceptionList = &pvStack_c;
      switch(param_1) {
      case 800:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x50);
        uStack_4 = 2;
        if (iVar3 != 0) {
          FUN_00645780(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x24),
                       *(byte *)(in_ECX + 0x10) & 1,*(undefined4 *)(in_ECX + 0x1c),0x3f000000,
                       0x40800000,0x42480000,30000);
        }
        break;
      case 0x321:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x28);
        uStack_4 = 5;
        if (iVar3 != 0) {
          FUN_00645b40(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x2c,*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x322:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x24);
        uStack_4 = 6;
        if (iVar3 != 0) {
          FUN_00645e50(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38),*(byte *)(in_ECX + 0x10) >> 1 & 1);
        }
        break;
      case 0x323:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 7;
        if (iVar3 != 0) {
          FUN_00646070(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x324:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 8;
        if (iVar3 != 0) {
          FUN_006461b0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
      }
    }
  }
  else if (param_1 < 0x331) {
    if (param_1 == 0x330) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x18);
      uStack_4 = 0xf;
      if (iVar3 != 0) {
        FUN_006478b0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),1);
      }
    }
    else {
      ExceptionList = &pvStack_c;
      switch(param_1) {
      case 0x326:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 0x14;
        if (iVar3 != 0) {
          FUN_006464f0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x327:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x24);
        uStack_4 = 10;
        if (iVar3 != 0) {
          FUN_00646690(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x328:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 0xc;
        if (iVar3 != 0) {
          FUN_00646810(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x32a:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x14);
        uStack_4 = 4;
        if (iVar3 != 0) {
          FUN_00646b70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x18));
        }
        break;
      case 0x32b:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x20);
        uStack_4 = 0xe;
        if (iVar3 != 0) {
          FUN_00646fe0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                       *(undefined4 *)(in_ECX + 0x38));
        }
        break;
      case 0x32c:
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 0xd;
        if (iVar3 != 0) {
          FUN_006470e0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x38));
        }
      }
    }
  }
  else if (param_1 == 0x334) {
    ExceptionList = &pvStack_c;
    if (((param_2 != 0) && (ExceptionList = &pvStack_c, cVar1 = FUN_005df8f0(), cVar1 != '\0')) &&
       (DAT_00c0bc15 == '\0')) {
      DAT_00c0bc15 = '\x01';
      uVar5 = FUN_006a0050("JCK_HLP",0,0,0);
      FUN_00588be0(uVar5);
    }
    iVar3 = FUN_0061a5a0(0x20);
    uStack_4 = 9;
    if (iVar3 != 0) {
      FUN_00647fe0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                   *(undefined4 *)(in_ECX + 0x38),*(byte *)(in_ECX + 0x10) >> 2 & 1);
    }
  }
  else if (param_1 == 0x33d) {
    pfVar4 = *(float **)(*(int *)(in_ECX + 0xc) + 0x14);
    fStack_34 = *pfVar4;
    fStack_30 = pfVar4[1];
    fStack_2c = pfVar4[2];
    if ((9 < *(int *)(in_ECX + 0x14)) && (*(int *)(in_ECX + 0x14) < 0xc)) {
      fStack_34 = fStack_34 * -1.0;
      fStack_30 = fStack_30 * -1.0;
      fStack_2c = fStack_2c * -1.0;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x1c);
    uStack_4 = 0x13;
    if (iVar3 != 0) {
      FUN_00649450(*(undefined4 *)(in_ECX + 0x40),&fStack_34);
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if ((param_1 == 0x516) && (ExceptionList = &pvStack_c, param_2 != 0)) {
      ExceptionList = &pvStack_c;
      if (((*(uint *)(param_2 + 0x46c) & 0x100) == 0) &&
         (ExceptionList = &pvStack_c, (*(byte *)(param_2 + 0x1c) & 1) == 0)) {
        ExceptionList = &pvStack_c;
        *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
        if ((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(in_ECX + 0x14) != 0)) {
          FUN_006479b0(param_2,*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x14));
        }
      }
      cVar1 = FUN_005df8f0();
      if (((((cVar1 != '\0') && (*(int *)(in_ECX + 0xc) != 0)) &&
           (cVar1 = FUN_006d2370(), cVar1 != '\0')) &&
          (((*(byte *)(in_ECX + 0x10) & 1) != 0 && ((*(byte *)(in_ECX + 0x10) & 6) == 0)))) &&
         (*(char *)(in_ECX + 0x44) != '\0')) {
        FUN_004b1740(param_2,*(undefined4 *)(in_ECX + 0xc));
        pfVar4 = &fStack_34;
        uVar5 = 0;
        uStack_4 = 0x15;
        FUN_004aba50(pfVar4,0);
        FUN_004ab420(pfVar4,uVar5);
        uStack_4 = 0xffffffff;
        FUN_004b17f0();
      }
      if ((((*(uint *)(param_2 + 0x46c) & 0x100) == 0) && ((*(byte *)(in_ECX + 0x10) & 1) != 0)) &&
         (((*(byte *)(in_ECX + 0x10) & 6) == 0 &&
          ((iVar3 = FUN_005f7e80(param_2), iVar3 != 0 &&
           (cVar1 = FUN_005f69c0(param_2), cVar1 != '\0')))))) {
        iVar3 = FUN_004b5620(0xc);
        uStack_4 = 0x16;
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_0063a110();
        }
        uStack_4 = 0xffffffff;
        FUN_004adfd0(param_2,uVar5);
        uStack_4 = 0x17;
        FUN_005f7470(auStack_20);
        uStack_4 = 0xffffffff;
        FUN_004ae070();
      }
      cVar1 = FUN_005df8f0();
      if ((((cVar1 == '\0') || ((*(uint *)(param_2 + 0x46c) & 0x100) != 0)) ||
          (iVar3 = *(int *)(in_ECX + 0xc), iVar3 == 0)) ||
         ((*(int *)(iVar3 + 0x460) == 0 || ((*(byte *)(in_ECX + 0x10) & 2) != 0)))) {
        cVar1 = FUN_005df8f0();
        if (((cVar1 == '\0') &&
            (((*(uint *)(param_2 + 0x46c) & 0x100) != 0 &&
             (iVar3 = *(int *)(in_ECX + 0xc), iVar3 != 0)))) && (0.0 <= *(float *)(in_ECX + 0x48)))
        {
          uVar2 = FUN_00821b40();
          *(undefined1 *)(iVar3 + 0x3d0) = uVar2;
        }
      }
      else if (0.0 <= *(float *)(in_ECX + 0x48)) {
        uVar2 = FUN_00821b40();
        *(undefined1 *)(iVar3 + 0x3d0) = uVar2;
      }
    }
  }
  FUN_004017ee();
  return;
}

