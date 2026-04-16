/*
 * Decompiled function
 * Entry address: 0x74b060
 * Signature: undefined FUN_0074b060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_00749c50 @ 0x749c50 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_0074ccb0 @ 0x74ccb0 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00751050 @ 0x751050 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_0074d190 @ 0x74d190 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_00804f40 @ 0x804f40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_00808ab0 @ 0x808ab0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int[3] | int[3
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0074b060(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uStack_20;
  int aiStack_1c [3];
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = FUN_007ed2d0(param_1,1,aiStack_1c,&uStack_20);
  if (iVar2 == 0) {
LAB_0074b2fe:
    aiStack_1c[1] = 2;
    aiStack_1c[2] = FUN_008088d0(0x8000001a);
    FUN_00808820(aiStack_1c + 1);
    return 0;
  }
  if ((uStack_20 < 0x34000) || (0x36003 < uStack_20)) {
    uVar5 = 0x80000004;
  }
  else {
    iStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    iVar2 = FUN_007ec9d0(param_1,&iStack_10,aiStack_1c[0]);
    if (aiStack_1c[0] == iVar2) {
      iVar2 = FUN_00749c50();
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined1 *)(iVar2 + 2) = (undefined1)uStack_8;
      if (param_2[1] != 0) {
        FUN_00804ef0(iVar2,*(undefined4 *)(*param_2 + iStack_10 * 4));
        *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) | 1;
      }
      if (param_3[1] == 0) {
        iVar4 = FUN_007ed2d0(param_1,0xf,0,&uStack_20);
        if (iVar4 == 0) {
LAB_0074b1de:
          FUN_00808740(&DAT_008d624c,iVar2);
          if (*(int *)(iVar2 + 0x14) != 0) {
            FUN_00807de0(*(int *)(iVar2 + 0x14));
          }
          if (*(int *)(iVar2 + 0x18) != 0) {
            FUN_0074ccc0(*(int *)(iVar2 + 0x18));
            iVar4 = *(int *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 0;
            if ((iVar4 != 0) && (iVar3 = FUN_00751050(iVar2), iVar3 != 0)) {
              FUN_007f0910(iVar4);
            }
          }
          FUN_00804f40(iVar2);
          (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),iVar2);
          aiStack_1c[1] = 2;
          aiStack_1c[2] = FUN_008088d0(0x8000001a);
          FUN_00808820(aiStack_1c + 1);
          return 0;
        }
        if ((uStack_20 < 0x34000) || (0x36003 < uStack_20)) {
          FUN_00808740(&DAT_008d624c,iVar2);
          if (*(int *)(iVar2 + 0x14) != 0) {
            FUN_00807de0(*(int *)(iVar2 + 0x14));
          }
          if (*(int *)(iVar2 + 0x18) != 0) {
            FUN_0074ccc0(*(int *)(iVar2 + 0x18));
            iVar4 = *(int *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 0;
            if ((iVar4 != 0) && (iVar3 = FUN_00751050(iVar2), iVar3 != 0)) {
              FUN_007f0910(iVar4);
            }
          }
          FUN_00804f40(iVar2);
          (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),iVar2);
          aiStack_1c[1] = 2;
          aiStack_1c[2] = FUN_008088d0(0x80000004);
          FUN_00808820(aiStack_1c + 1);
          return 0;
        }
        iVar4 = FUN_0074d190(param_1);
        if (iVar4 == 0) goto LAB_0074b1de;
        if (iVar4 != *(int *)(iVar2 + 0x18)) {
          FUN_0074ccb0(iVar4);
          if (*(int *)(iVar2 + 0x18) != 0) {
            FUN_0074ccc0(*(int *)(iVar2 + 0x18));
          }
          *(int *)(iVar2 + 0x18) = iVar4;
          iVar3 = *(int *)(iVar4 + 0x5c);
          iVar1 = *(int *)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar3 + 8);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar3 + 0xc);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x10);
          if ((iVar1 != 0) && (iVar3 = FUN_00751050(iVar2), iVar3 != 0)) {
            FUN_007f0910(iVar1);
          }
        }
        FUN_0074ccc0(iVar4);
      }
      else {
        iVar4 = *(int *)(*param_3 + iStack_c * 4);
        if (iVar4 != *(int *)(iVar2 + 0x18)) {
          if (iVar4 != 0) {
            FUN_0074ccb0(iVar4);
          }
          if (*(int *)(iVar2 + 0x18) != 0) {
            FUN_0074ccc0(*(int *)(iVar2 + 0x18));
          }
          *(int *)(iVar2 + 0x18) = iVar4;
          if (iVar4 != 0) {
            iVar4 = *(int *)(iVar4 + 0x5c);
            *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 8);
            *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar4 + 0xc);
            *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x10);
          }
          iVar4 = *(int *)(iVar2 + 4);
          if ((iVar4 != 0) && (iVar3 = FUN_00751050(iVar2), iVar3 != 0)) {
            FUN_007f0910(iVar4);
          }
        }
      }
      DAT_00c924a8 = 0;
      DAT_00c92480 = 0;
      iVar4 = FUN_00808980(&DAT_008d624c,param_1,iVar2);
      if (iVar4 != 0) {
        if (DAT_00c924a8 != 0) {
          FUN_00808ab0(&DAT_008d624c,DAT_00c924a8,iVar2,DAT_00c92480);
        }
        return iVar2;
      }
      goto LAB_0074b2fe;
    }
    uVar5 = 0x8000001a;
  }
  aiStack_1c[1] = 2;
  aiStack_1c[2] = FUN_008088d0(uVar5);
  FUN_00808820(aiStack_1c + 1);
  return 0;
}

