/*
 * Decompiled function
 * Entry address: 0x7a67a3
 * Signature: undefined FUN_007a67a3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: uint[7] | uint[7
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007a67a3(int *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint auStack_20 [7];
  
  uVar6 = (uint)*(byte *)((int)param_1 + 0x51);
  uVar2 = param_1[0x14] & 0xff;
  if (uVar2 == 1) {
    if ((uint)in_ECX[0x1b] <= uVar6) {
      return -0x7fffbffb;
    }
    *param_2 = uVar6;
    auStack_20[5] = 1;
    uVar5 = in_ECX[uVar6 + 0x4b];
  }
  else {
    if (uVar2 != 3) {
      return -0x7fffbffb;
    }
    if (7 < uVar6) {
      return -0x7fffbffb;
    }
    *param_2 = uVar6 + 2;
    uVar5 = in_ECX[uVar6 + 0x43];
    auStack_20[5] = 3;
  }
  param_2 = (uint *)0x0;
  auStack_20[6] = 0;
  if (uVar5 != 0) {
    do {
      if (auStack_20[6] == 0) {
        param_2 = (uint *)((uint)param_2 | 0x10000);
      }
      else if (auStack_20[6] == 1) {
        param_2 = (uint *)((uint)param_2 | 0x20000);
      }
      else if (auStack_20[6] == 2) {
        param_2 = (uint *)((uint)param_2 | 0x40000);
      }
      else if (auStack_20[6] == 3) {
        param_2 = (uint *)((uint)param_2 | 0x80000);
      }
      auStack_20[6] = auStack_20[6] + 1;
    } while (auStack_20[6] < uVar5);
  }
  if ((uVar2 == 3) && ((*(byte *)((int)param_1 + 0x1b) & 2) != 0)) {
    param_2 = (uint *)((uint)param_2 | 0x200000);
  }
  iVar3 = FUN_007b3be1(0x200001f);
  if ((-1 < iVar3) && (iVar3 = FUN_007b25ab(0x80000000), -1 < iVar3)) {
    if ((*(byte *)(in_ECX + 0xd) & 1) != 0) {
      auStack_20[4] = 0;
      auStack_20[6] = 0;
      auStack_20[0] = 0xffffffff;
      auStack_20[1] = 0xffffffff;
      auStack_20[2] = 0xffffffff;
      auStack_20[3] = 0xffffffff;
      uVar2 = in_ECX[2];
      if (uVar2 != 0) {
        puVar4 = (undefined4 *)in_ECX[5];
        do {
          piVar1 = (int *)*puVar4;
          if (((*param_1 == *piVar1) && (param_1[1] == piVar1[1])) && (param_1[2] == piVar1[2])) {
            auStack_20[piVar1[3]] = auStack_20[6];
          }
          auStack_20[6] = auStack_20[6] + 1;
          puVar4 = puVar4 + 1;
        } while (auStack_20[6] < uVar2);
      }
      uVar5 = 0;
      uVar2 = auStack_20[4];
      do {
        if (auStack_20[uVar5] != 0xffffffff) {
          auStack_20[uVar2] = auStack_20[uVar5];
          uVar2 = uVar2 + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      iVar3 = (**(code **)(*in_ECX + 0x60))(auStack_20,uVar2,&param_1,1);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    iVar3 = (**(code **)(*in_ECX + 0x54))
                      (((auStack_20[5] | 0xfffffff8) << 0x14 | auStack_20[5] & 0x18) << 8 | uVar6,
                       param_2);
    if ((-1 < iVar3) && (iVar3 = FUN_007affb1(), -1 < iVar3)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}

