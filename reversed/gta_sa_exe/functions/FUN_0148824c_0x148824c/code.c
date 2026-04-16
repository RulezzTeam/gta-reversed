/*
 * Decompiled function
 * Entry address: 0x148824c
 * Signature: undefined FUN_0148824c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _IsEqualGUID @ 0x14882fc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0148831c @ 0x148831c | (global)
 * CALLEE: FUN_01488a3c @ 0x1488a3c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0148824c(undefined4 param_1,int param_2)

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
        iStack_c = (*(code *)piStack_8[1])(1);
        if (iStack_c < 0) break;
        uVar3 = 1;
        uVar2 = (*(code *)piStack_8[7])(1);
        iStack_c = FUN_0148831c(*piStack_8,uVar2,uVar3);
        if (iStack_c < 0) break;
      }
    }
  }
  if (-1 < iStack_c) {
    iStack_c = FUN_01488a3c(param_1,param_2);
  }
  return iStack_c;
}

