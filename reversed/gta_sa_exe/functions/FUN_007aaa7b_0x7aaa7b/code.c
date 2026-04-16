/*
 * Decompiled function
 * Entry address: 0x7aaa7b
 * Signature: undefined FUN_007aaa7b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007aaa7b @ 0x7aaa7b | (global)
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007aaa7b(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(in_ECX[5] + param_1 * 4);
  if ((in_ECX[0xc] & 0xffffU) < 0x101) {
    FUN_007899a1();
    iVar2 = -0x7fffbfff;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 == -1) || (iVar2 = FUN_007aaa7b(iVar2), -1 < iVar2)) {
      if (in_ECX[0x33] == param_1) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_007b3be1(1);
        if ((((-1 < iVar2) &&
             (iVar2 = (**(code **)(*in_ECX + 0x54))(0xb0000000,0x10000), -1 < iVar2)) &&
            (iVar2 = (**(code **)(*in_ECX + 100))(iVar1,&uStack_10,&uStack_8), -1 < iVar2)) &&
           (((iVar2 = (**(code **)(*in_ECX + 0x68))(&param_1,1,0x10000,&uStack_c), -1 < iVar2 &&
             (iVar2 = (**(code **)(*in_ECX + 0x58))(uStack_10,uStack_c,uStack_8), -1 < iVar2)) &&
            ((iVar2 = (**(code **)(*in_ECX + 0x50))(), -1 < iVar2 &&
             (iVar2 = FUN_007affb1(), -1 < iVar2)))))) {
          in_ECX[0x33] = param_1;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

