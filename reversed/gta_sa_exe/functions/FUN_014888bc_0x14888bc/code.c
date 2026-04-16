/*
 * Decompiled function
 * Entry address: 0x14888bc
 * Signature: undefined FUN_014888bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _IsEqualGUID @ 0x14882fc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0148831c @ 0x148831c | (global)
 * CALLEE: FUN_0148926c @ 0x148926c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_014888bc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  int iStack_c;
  int *piStack_8;
  
  iStack_c = 0;
  piStack_8 = *(int **)(in_ECX + 0x2c);
  if (piStack_8 != (int *)0x0) {
    for (; *piStack_8 != 0; piStack_8 = piStack_8 + 9) {
      if ((param_2 == 0) || (iVar1 = _IsEqualGUID(param_2,*piStack_8), iVar1 != 0)) {
        uVar3 = 0;
        uVar2 = (*(code *)piStack_8[7])(0);
        iStack_c = FUN_0148831c(*piStack_8,uVar2,uVar3);
        if ((iStack_c < 0) || (iStack_c = (*(code *)piStack_8[1])(0), iStack_c < 0)) break;
      }
    }
  }
  if (-1 < iStack_c) {
    iStack_c = FUN_0148926c(param_1,param_2);
  }
  return iStack_c;
}

