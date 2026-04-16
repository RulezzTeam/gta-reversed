/*
 * Decompiled function
 * Entry address: 0x1488aac
 * Signature: undefined FUN_01488aac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _IsEqualGUID @ 0x14882fc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0148831c @ 0x148831c | (global)
 * CALLEE: FUN_01488b7c @ 0x1488b7c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_01488aac(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piStack_c;
  int iStack_8;
  
  if (param_1 == 0) {
    iStack_8 = -0x7ff8ffa9;
  }
  else {
    iStack_8 = 0;
    for (piStack_c = *(int **)(param_1 + 8); piStack_c < *(int **)(param_1 + 0xc);
        piStack_c = piStack_c + 1) {
      if ((*piStack_c != 0) &&
         ((puVar1 = (undefined4 *)*piStack_c, param_3 == 0 ||
          (iVar2 = _IsEqualGUID(param_3,*puVar1), iVar2 != 0)))) {
        iStack_8 = (*(code *)puVar1[1])(1);
        if (iStack_8 < 0) break;
        uVar4 = 1;
        uVar3 = (*(code *)puVar1[7])(1);
        iStack_8 = FUN_0148831c(*puVar1,uVar3,uVar4);
        if (iStack_8 < 0) break;
      }
    }
    if ((-1 < iStack_8) && (param_2 != 0)) {
      iStack_8 = FUN_01488b7c(*(undefined4 *)(param_1 + 4),0);
    }
  }
  return iStack_8;
}

