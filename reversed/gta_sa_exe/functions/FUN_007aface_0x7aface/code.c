/*
 * Decompiled function
 * Entry address: 0x7aface
 * Signature: undefined FUN_007aface(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007aface(int *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int *piStack_8;
  
  piVar2 = param_1;
  if (in_ECX[0x18] == *param_1) {
    piStack_8 = (int *)param_1[2];
    param_1 = (int *)0x0;
    if ((int *)in_ECX[0x1c] <= piStack_8) goto LAB_007afbe5;
    piVar1 = (int *)in_ECX[0x23];
    if ((piVar1 != (int *)0x0) && (piVar1 <= piStack_8)) {
      piStack_8 = (int *)((int)piStack_8 - (int)piVar1);
      param_1 = (int *)0x3;
    }
  }
  else {
    uVar4 = *(uint *)(*(int *)(in_ECX[4] + *param_1 * 4) + 4);
    piStack_8 = in_ECX;
    if ((uVar4 & 8) == 0) {
      if ((uVar4 & 0x100) != 0) goto LAB_007afb70;
      if ((uVar4 & 0x40) == 0) goto LAB_007afcc1;
LAB_007afbc3:
      piStack_8 = (int *)param_1[2];
      param_1 = (int *)&DAT_0000000a;
      if ((int *)in_ECX[0x22] <= piStack_8) {
LAB_007afbe5:
        FUN_007899a1();
        return -0x7789f4a7;
      }
    }
    else if ((uVar4 & 0x100) == 0) {
      iVar3 = (**(code **)(*in_ECX + 0x74))(param_1,&piStack_8,&param_1);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    else {
LAB_007afb70:
      if ((uVar4 & 0x40) != 0) goto LAB_007afbc3;
      piStack_8 = (int *)param_1[2];
      if ((int *)in_ECX[0x1e] <= piStack_8) goto LAB_007afbe5;
      if (piStack_8 < (int *)0x800) {
        param_1 = (int *)0x2;
      }
      else if (piStack_8 < (int *)0x1000) {
        param_1 = (int *)0xb;
      }
      else {
        param_1 = (int *)(0xd - (uint)(piStack_8 < (int *)0x1800));
      }
      piStack_8 = (int *)((uint)piStack_8 & 0x7ff);
    }
  }
  uVar4 = piVar2[8] & 0xf0000;
  uVar5 = 0;
  if (uVar4 == 0x80000) {
    uVar5 = 0x1000000;
  }
  else if (uVar4 == 0x20000) {
    uVar5 = 0x2000000;
  }
  else if (uVar4 == 0xa0000) {
    uVar5 = 0x3000000;
  }
  else if (uVar4 == 0x60000) {
    uVar5 = 0x4000000;
  }
  else if (uVar4 == 0xe0000) {
    uVar5 = 0x5000000;
  }
  else if (uVar4 == 0x10000) {
    uVar5 = 0x6000000;
  }
  else if (uVar4 == 0x40000) {
    uVar5 = 0x7000000;
  }
  else if (uVar4 == 0xc0000) {
    uVar5 = 0x8000000;
  }
  *param_2 = (((uint)param_1 | 0xfffffff8) << 0x14 | (uint)param_1 & 0x18) << 8 |
             (uint)piStack_8 & 0x7ff | uVar5;
  *param_3 = piVar2[1];
  if (piVar2[1] != -1) {
    if (in_ECX[0x3a] == 0) {
LAB_007afcc1:
      FUN_007899a1();
      return -0x7fffbffb;
    }
    *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 0x20;
  }
  return 0;
}

