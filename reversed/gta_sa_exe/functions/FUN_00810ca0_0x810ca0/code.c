/*
 * Decompiled function
 * Entry address: 0x810ca0
 * Signature: undefined FUN_00810ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00810ca0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = 2;
  piVar3 = param_1 + 1;
  do {
    switch(piVar3[4]) {
    case 1:
      if (*piVar3 != 0) {
        FUN_007f3820(*piVar3);
      }
      iVar1 = piVar3[1];
      break;
    case 2:
      iVar1 = *piVar3;
      break;
    default:
      goto switchD_00810cbb_caseD_3;
    case 4:
      iVar1 = piVar3[-1];
      break;
    case 5:
      piVar3[-1] = 0;
      *piVar3 = 0;
      goto switchD_00810cbb_caseD_3;
    }
    if (iVar1 != 0) {
      FUN_007f3820(iVar1);
    }
switchD_00810cbb_caseD_3:
    piVar3 = piVar3 + 6;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      puVar4 = param_1;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      return param_1;
    }
  } while( true );
}

