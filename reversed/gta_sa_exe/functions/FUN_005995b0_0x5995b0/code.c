/*
 * Decompiled function
 * Entry address: 0x5995b0
 * Signature: undefined FUN_005995b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591920 @ 0x591920 | (global)
 * CALLEE: FUN_005993e0 @ 0x5993e0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_005995b0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  _rand();
  iVar2 = FUN_00821b40();
  _rand();
  iVar3 = FUN_00821b40();
  if ((param_4 == 2) || (uVar4 = 2, param_4 == 0)) {
    uVar4 = 1;
  }
  iVar5 = FUN_00591920(param_2,param_3,uVar4,1);
  if (iVar5 < 2) {
    return 1;
  }
  iVar5 = iVar5 / 2;
  _rand();
  iVar6 = FUN_00821b40();
  if (2 - iVar6 <= iVar5) {
    _rand();
    iVar5 = FUN_00821b40();
    iVar5 = 2 - iVar5;
  }
  iVar6 = 0;
  if (0x1e - iVar3 < iVar2) {
    return 1;
  }
  if (0 < iVar5) {
    uVar7 = param_4 - 2;
    param_4 = iVar5;
    do {
      if (param_5 == 0) {
        cVar1 = *(char *)(in_ECX + 0x791);
        iVar2 = param_3 + -1;
LAB_00599746:
        iVar5 = (int)cVar1;
        iVar3 = iVar6 + param_2;
LAB_0059974d:
        iVar2 = FUN_005993e0(iVar3,iVar2,uVar7 & 3,0x46,0,iVar5);
        iVar6 = iVar6 + iVar2;
      }
      else {
        if (param_5 == 3) {
          iVar5 = (int)*(char *)(in_ECX + 0x791);
          iVar2 = iVar6 + param_3;
          iVar3 = param_2 + -1;
          goto LAB_0059974d;
        }
        if (param_5 == 1) {
          iVar5 = (int)*(char *)(in_ECX + 0x791);
          iVar2 = iVar6 + param_3;
          iVar3 = param_2;
          goto LAB_0059974d;
        }
        if (param_5 == 2) {
          cVar1 = *(char *)(in_ECX + 0x791);
          iVar2 = param_3;
          goto LAB_00599746;
        }
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return iVar6 + 1;
}

