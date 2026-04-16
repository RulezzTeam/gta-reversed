/*
 * Decompiled function
 * Entry address: 0x530ed0
 * Signature: undefined FUN_00530ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0052f7b0 @ 0x52f7b0 | (global)
 * CALLEE: FUN_0052fab0 @ 0x52fab0 | (global)
 * CALLEE: FUN_0052f9e0 @ 0x52f9e0 | (global)
 * CALLEE: FUN_0052fca0 @ 0x52fca0 | (global)
 * CALLEE: FUN_0052fa20 @ 0x52fa20 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_00530ed0(int param_1,uint param_2)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  uVar3 = param_2;
  bVar2 = true;
  if (((param_2 == 0) || (param_2 == 1)) && (param_1 == 0x420)) {
    bVar2 = false;
  }
  if (param_2 == 3) {
    if (param_1 == 0) {
      return;
    }
  }
  else if ((param_2 == 2) && (param_1 == 0)) {
    return;
  }
  if (bVar2) {
    iVar4 = FUN_0053fb70(0);
    param_2 = param_2 & 0xffffff00;
    bVar2 = false;
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (((iVar5 != 0) && (iVar5 = FUN_0056e210(0xffffffff), iVar5 != 0)) &&
       (*(int *)(iVar5 + 0x530) == 0x32)) {
      param_2._1_3_ = SUB43(uVar3,1);
      param_2 = CONCAT31(param_2._1_3_,1);
      if (*(short *)(iVar4 + 0x10e) != 0) {
        param_2 = (uint)param_2._1_3_ << 8;
      }
    }
    sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
    if (((((sVar1 == 0x10) || (sVar1 == 7)) || (sVar1 == 8)) || ((sVar1 == 0x33 || (sVar1 == 0x22)))
        ) || (sVar1 == 0x2e)) {
      bVar2 = true;
    }
    uVar6 = param_2;
    switch(uVar3) {
    case 0:
    case 1:
      iVar5 = FUN_0053fb70(0);
      uVar6 = iVar5 + 0x78;
      break;
    case 2:
      iVar5 = FUN_0053fb70(0);
      uVar6 = iVar5 + 0xd8;
      break;
    case 3:
      iVar5 = FUN_0053fb70(0);
      uVar6 = iVar5 + 0xa8;
    }
    if (iVar4 != 0) {
      if ((char)param_2 == '\0') {
        FUN_0052fab0(param_1,uVar3,uVar6);
        if (bVar2) {
          FUN_0052f9e0(param_1,uVar3,uVar6);
          FUN_0052fca0(param_1,uVar3,uVar6);
          return;
        }
        FUN_0052fa20(param_1,uVar3,uVar6);
      }
      else {
        FUN_0052f7b0(param_1,uVar3,uVar6);
      }
      if (*(int *)(in_ECX + 0xcb0 + uVar3 * 8) == param_1) {
        *(undefined2 *)(uVar6 + 0x1e) = 0xff;
      }
      FUN_0052fca0(param_1,uVar3,uVar6);
    }
  }
  return;
}

