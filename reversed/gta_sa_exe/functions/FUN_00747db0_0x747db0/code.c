/*
 * Decompiled function
 * Entry address: 0x747db0
 * Signature: undefined FUN_00747db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9d50 @ 0x7f9d50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00747db0(float param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  param_1 = param_1 * 0.7;
  if ((DAT_00c92134 != 0) && (_DAT_00c92140 = param_1, param_1 != _DAT_00c9213c)) {
    _DAT_00c9213c = param_1;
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

