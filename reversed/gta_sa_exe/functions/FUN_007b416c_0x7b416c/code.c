/*
 * Decompiled function
 * Entry address: 0x7b416c
 * Signature: undefined FUN_007b416c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_007b416c(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int *piStack_c;
  uint uStack_8;
  
  uStack_8 = 0;
  iVar2 = in_ECX[0x26];
  uVar1 = *(uint *)(iVar2 + 4);
  if (uVar1 != 0) {
    piVar3 = *(int **)(iVar2 + 8);
    do {
      if ((*(uint *)(*(int *)(in_ECX[5] + *piVar3 * 4) + 0xc) != uStack_8) &&
         ((*(byte *)((int)in_ECX + 0x92) & 0x20) != 0)) goto LAB_007b4285;
      uStack_8 = uStack_8 + 1;
      piVar3 = piVar3 + 1;
    } while (uStack_8 < uVar1);
  }
  if ((*(byte *)((int)in_ECX + 0x92) & 0x20) == 0) {
    if (uVar1 != 4) goto LAB_007b4285;
  }
  else if (uVar1 != 3) goto LAB_007b4285;
  piVar3 = *(int **)(in_ECX[5] + **(int **)(iVar2 + 8) * 4);
  if (*piVar3 == in_ECX[0x16]) {
    piStack_c = in_ECX;
    iVar2 = (**(code **)(*in_ECX + 0x74))(piVar3,&piStack_c,&uStack_8);
    if (-1 < iVar2) {
LAB_007b4222:
      iVar2 = FUN_007b3be1(0x41);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*in_ECX + 0x54))
                        (((uStack_8 | 0xfffffff8) << 0x14 | uStack_8 & 0x18) << 8 |
                         (uint)piStack_c & 0x7ff,0xf0000);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*in_ECX + 0x50))();
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_007affb1();
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
  }
  else if (*piVar3 == in_ECX[0x18]) {
    uStack_8 = 0;
    piStack_c = (int *)piVar3[2];
    goto LAB_007b4222;
  }
LAB_007b4285:
  FUN_007899a1();
  return -0x7fffbffb;
}

