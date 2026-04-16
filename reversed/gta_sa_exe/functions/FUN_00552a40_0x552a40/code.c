/*
 * Decompiled function
 * Entry address: 0x552a40
 * Signature: undefined FUN_00552a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00533610 @ 0x533610 | (global)
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * TYPE: int | int
 */

void FUN_00552a40(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  do {
    if (piVar1 == (int *)0x0) {
LAB_00552a66:
      piVar1 = (int *)(in_ECX + 0x14);
      iVar2 = 4;
      do {
        if (*piVar1 != 0) {
          FUN_00552a40(param_1);
        }
        piVar1 = piVar1 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
    if (*piVar1 == param_1) {
      FUN_00533610(param_1);
      goto LAB_00552a66;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}

