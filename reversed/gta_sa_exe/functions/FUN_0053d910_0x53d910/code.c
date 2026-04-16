/*
 * Decompiled function
 * Entry address: 0x53d910
 * Signature: undefined FUN_0053d910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053bb80 @ 0x53bb80 | (global)
 * CALLEE: FUN_007f9d50 @ 0x7f9d50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006195e0 @ 0x6195e0 | (global)
 * TYPE: int * | int
 */

void FUN_0053d910(void)

{
  int *piVar1;
  
  FUN_0053bb80();
  if (DAT_00c920c8 != '\0') {
    piVar1 = (int *)FUN_007f9d50();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x54))(piVar1,0,1,&DAT_00c8d4c8);
    }
    DAT_00c920c8 = '\0';
  }
  FUN_006195e0();
  return;
}

