/*
 * Decompiled function
 * Entry address: 0x4ac2e0
 * Signature: undefined FUN_004ac2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_004ac2e0(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_00a9afbc;
  do {
    piVar1 = piVar2 + -1;
    if (piVar2[-1] == 0) {
LAB_004ac32a:
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
        *piVar2 = 0;
      }
      piVar2[1] = -1;
    }
    else if ((uint)piVar2[1] < DAT_00b7cb84) {
      FUN_004ab420(*piVar2,0);
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
        *piVar1 = 0;
      }
      goto LAB_004ac32a;
    }
    piVar2 = piVar2 + 3;
    if (0xa9b01b < (int)piVar2) {
      return;
    }
  } while( true );
}

