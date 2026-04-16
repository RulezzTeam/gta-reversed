/*
 * Decompiled function
 * Entry address: 0x77e869
 * Signature: undefined FUN_0077e869(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_0077c8d2 @ 0x77c8d2 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_0077e869 @ 0x77e869 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 */

int FUN_0077e869(int param_1,undefined4 *param_2,uint param_3)

{
  double dVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  puVar2 = param_2;
  if (param_1 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar5 = 0;
    if (param_3 == 0) {
      return 0;
    }
    do {
      uVar3 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x60),0,0,0);
      param_2[uVar5] = uVar3;
      iVar4 = FUN_007850ce();
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0xd) {
    if (iVar4 == 0xc) {
      iVar4 = FUN_0077c8d2(param_1,param_2);
      return iVar4;
    }
    if (iVar4 == 1) {
      while (iVar4 = *(int *)(param_1 + 8), iVar4 != 0) {
        if (*(int *)(iVar4 + 4) == 0xd) {
          iVar6 = 1;
          if (*(int *)(iVar4 + 0x10) == 6) {
            iVar6 = *(int *)(iVar4 + 0x1c);
          }
          iVar4 = FUN_0077e869(iVar4,param_2,iVar6);
        }
        else {
          if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0xc)) break;
          iVar6 = *(int *)(iVar4 + 0x18) * *(int *)(iVar4 + 0x14);
          iVar4 = FUN_0077c8d2(iVar4,param_2);
        }
        if (iVar4 < 0) {
          return iVar4;
        }
        if (param_2 != (undefined4 *)0x0) {
          param_2 = param_2 + iVar6;
        }
        param_1 = *(int *)(param_1 + 0xc);
        if (param_1 == 0) {
          return 0;
        }
      }
    }
    FUN_00773c7b();
    return -0x7fffbffb;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 6) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0x18) != -1) {
      if (param_3 == 0) {
        return 0;
      }
      do {
        param_2[uVar5] =
             *(undefined4 *)(*(int *)(in_ECX + 0x18) + (*(int *)(param_1 + 0x18) + uVar5) * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    do {
      param_2[uVar5] = *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar5 * 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
    return 0;
  }
  dVar1 = 0.0;
  param_2 = (undefined4 *)0x0;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = 1.0;
    }
    param_2 = (undefined4 *)0x2000017;
  }
  else {
    if (iVar4 == 1) {
      dVar1 = (double)*(int *)(param_1 + 0x18);
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 == 3) {
          dVar1 = *(double *)(param_1 + 0x18);
        }
        goto LAB_0077e97c;
      }
      dVar1 = (double)*(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x18) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
    }
    param_2 = (undefined4 *)0x2;
  }
LAB_0077e97c:
  uVar3 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,dVar1);
  *puVar2 = uVar3;
  iVar4 = FUN_007850ce();
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | (uint)param_2;
    *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
  }
  return 0;
}

