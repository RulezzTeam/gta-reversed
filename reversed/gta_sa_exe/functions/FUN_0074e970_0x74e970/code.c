/*
 * Decompiled function
 * Entry address: 0x74e970
 * Signature: undefined FUN_0074e970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_0074e970(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00c92520;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      if (DAT_00c92524 == 0) {
        DAT_00c92524 = FUN_00801980(8,0x80,4,0x3050d);
      }
      piVar1 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c92524,0x3050d);
      *piVar1 = param_1;
      piVar1[1] = (int)DAT_00c92520;
      DAT_00c92520 = piVar1;
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return;
}

