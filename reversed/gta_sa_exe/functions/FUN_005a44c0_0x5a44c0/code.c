/*
 * Decompiled function
 * Entry address: 0x5a44c0
 * Signature: undefined FUN_005a44c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7f30 @ 0x5a7f30 | (global)
 * CALLEE: FUN_005a8050 @ 0x5a8050 | (global)
 * CALLEE: FUN_005a7910 @ 0x5a7910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_005a44c0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  char acStack_28 [8];
  int aiStack_20 [8];
  
  piVar8 = aiStack_20;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = -1;
    piVar8 = piVar8 + 1;
  }
  uVar6 = 0;
  if (DAT_00bc12fc != 0) {
    do {
      uVar1 = (&DAT_00bc1300)[uVar6];
      uVar7 = uVar6 + 1;
      iStack_38 = -1;
      switch(uVar1) {
      case 0:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        iStack_34 = (&DAT_00bc1304)[uVar7];
        uVar7 = uVar6 + 2;
        goto LAB_005a4637;
      case 1:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        iStack_38 = (&DAT_00bc1304)[uVar7];
        iStack_34 = (&DAT_00bc1304)[uVar6 + 2];
        uVar7 = uVar6 + 4;
        iStack_30 = (&DAT_00bc1300)[uVar7];
        goto LAB_005a4637;
      case 2:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        iStack_30 = (&DAT_00bc1304)[uVar7];
        uVar7 = uVar6 + 2;
        goto LAB_005a4637;
      case 3:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        iStack_38 = (&DAT_00bc1304)[uVar7];
        uVar7 = uVar6 + 2;
LAB_005a4637:
        uVar7 = uVar7 + 1;
        break;
      case 4:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        uVar7 = uVar6 + 2;
        iVar5 = 0;
        do {
          if (aiStack_20[iVar5] == iStack_3c) {
            aiStack_20[iVar5] = -1;
            acStack_28[iVar5] = '\x01';
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        break;
      case 5:
        iVar5 = 0;
        do {
          if (aiStack_20[iVar5] == -1) {
            aiStack_20[iVar5] = (&DAT_00bc1300)[uVar7];
            acStack_28[iVar5] = '\x01';
            goto LAB_005a4637;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        break;
      case 6:
        iStack_3c = (&DAT_00bc1300)[uVar7];
        uVar7 = uVar6 + 2;
        iVar5 = 0;
        do {
          if (aiStack_20[iVar5] == iStack_3c) {
            aiStack_20[iVar5] = -1;
            acStack_28[iVar5] = '\0';
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
        break;
      case 7:
        iVar5 = 0;
        do {
          if (aiStack_20[iVar5] == -1) {
            aiStack_20[iVar5] = (&DAT_00bc1300)[uVar7];
            acStack_28[iVar5] = '\0';
            goto LAB_005a4637;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
      }
      iVar5 = 0;
      do {
        iVar3 = iVar5;
        if (iStack_38 != -1) {
          iVar3 = iStack_38;
        }
        iVar2 = 0;
        do {
          if ((aiStack_20[iVar2] != -1) &&
             ((*(int *)(param_1 + iVar3 * 4) == aiStack_20[iVar2]) == (bool)acStack_28[iVar2]))
          break;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        if (iVar2 == 8) {
          iVar3 = iStack_34;
          switch(uVar1) {
          case 0:
            if ((param_2 != '\0') && (iVar2 = iVar5, *(int *)(param_1 + iVar5 * 4) == iStack_3c)) {
LAB_005a4753:
              FUN_005a7910(iVar3,iVar2);
            }
            break;
          case 1:
            if (*(int *)(param_1 + iVar5 * 4) == iStack_3c) {
              if (iStack_38 == 2) {
                iVar2 = 2;
                goto LAB_005a4753;
              }
              if (iStack_30 == 0) {
                iVar3 = FUN_005a7f30(iStack_38);
                iStack_30 = *(int *)(param_1 + 0x28 + iVar3 * 4);
              }
              if (iStack_34 == 0) {
                iStack_34 = *(int *)(param_1 + iStack_38 * 4);
              }
              uVar4 = FUN_005a7f30(iStack_38);
              FUN_005a8050(iStack_30,iStack_34,uVar4);
            }
            break;
          case 2:
            if (*(int *)(param_1 + iVar5 * 4) == iStack_3c) {
              uVar4 = FUN_005a7f30(iVar5);
              FUN_005a8050(iStack_30,iStack_3c,uVar4);
            }
            break;
          case 3:
            if (*(int *)(param_1 + iVar5 * 4) == iStack_3c) {
              iVar3 = 0;
              iVar2 = iStack_38;
              goto LAB_005a4753;
            }
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 10);
      uVar6 = uVar7;
    } while (uVar7 < DAT_00bc12fc);
  }
  return;
}

