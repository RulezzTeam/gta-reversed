/*
 * Decompiled function
 * Entry address: 0x7af839
 * Signature: undefined FUN_007af839(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007af839(int *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar2 = *param_1;
  if (in_ECX[0x18] == iVar2) {
    uStack_c = param_1[2];
    uStack_8 = 0;
    uVar1 = uStack_c;
    if ((uint)in_ECX[0x1c] <= uStack_c) {
LAB_007af8ac:
      uStack_c = uVar1;
      FUN_007899a1();
      return 0x88760b59;
    }
    uVar1 = in_ECX[0x23];
    uVar3 = 0;
    if ((uVar1 != 0) && (uVar1 <= uStack_c)) {
      uStack_c = uStack_c - uVar1;
      uVar3 = 3;
    }
  }
  else if (in_ECX[0x19] == iVar2) {
    uStack_8 = 3;
    uStack_c = 0;
    uVar3 = 3;
    uVar1 = param_1[2];
    if (param_1[2] != 0) goto LAB_007af8ac;
  }
  else {
    if (in_ECX[0x17] != iVar2) {
      FUN_007899a1();
      return 0x80004005;
    }
    iVar2 = (**(code **)(*in_ECX + 0x70))(param_1,&uStack_c,&uStack_8,param_3);
    uVar3 = uStack_8;
    if (iVar2 < 0) {
      return 0x80004005;
    }
  }
  *param_2 = ((uVar3 | 0xfffffff8) << 0x14 | uVar3 & 0x18) << 8 | uStack_c & 0x7ff;
  return 0;
}

