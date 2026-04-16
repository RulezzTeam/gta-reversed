/*
 * Decompiled function
 * Entry address: 0x747200
 * Signature: undefined FUN_00747200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9d50 @ 0x7f9d50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_00747200(float param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  param_1 = param_1 * 0.7;
  if (*in_ECX != 0) {
    in_ECX[3] = (int)param_1;
    if (param_1 == (float)in_ECX[2]) {
      if (param_2 == '\0') {
        return;
      }
    }
    else {
      in_ECX[2] = (int)param_1;
    }
    piVar3 = (int *)FUN_007f9d50();
    if (piVar3 != (int *)0x0) {
      if (DAT_00c920c8 == '\0') {
        DAT_00c920c8 = '\x01';
        piVar4 = (int *)FUN_007f9d50();
        (**(code **)(*piVar4 + 0x58))();
      }
      iVar5 = 0;
      do {
        iVar1 = iVar5 + 1;
        _pow((double)((float)iVar1 * 0.00390625),(double)((1.0 - param_1) + 0.2));
        uVar2 = FUN_00821b40();
        (&DAT_00c8dec8)[iVar5] = uVar2;
        (&DAT_00c8dcc8)[iVar5] = uVar2;
        (&DAT_00c8dac8)[iVar5] = uVar2;
        iVar5 = iVar1;
      } while (iVar1 < 0x100);
      (**(code **)(*piVar3 + 0x54))(piVar3,0,1,&DAT_00c8dac8);
    }
  }
  return;
}

