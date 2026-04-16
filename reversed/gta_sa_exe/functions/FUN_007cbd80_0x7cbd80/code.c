/*
 * Decompiled function
 * Entry address: 0x7cbd80
 * Signature: undefined FUN_007cbd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

int * FUN_007cbd80(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  uVar5 = 0;
  piVar7 = param_1;
  do {
    uVar6 = 0;
    uVar3 = 0;
    piVar4 = param_1 + 2;
    do {
      piVar1 = (int *)*piVar4;
      if (piVar1 == (int *)0x0) {
LAB_007cbdb0:
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 1;
      }
      else {
        if (uVar5 == *(uint *)(*(int *)(*piVar1 + 0x14) + 0x20 + uVar3 * 4)) {
          if (*piVar7 == 0) {
            iVar2 = FUN_007f2a50();
            *piVar7 = iVar2;
            if (iVar2 == 0) {
              return (int *)0x0;
            }
          }
          goto LAB_007cbdce;
        }
        uVar3 = uVar3 + 1;
        if ((uint)piVar1[0xb] <= uVar3) {
          uVar3 = 0;
          goto LAB_007cbdb0;
        }
      }
    } while (uVar6 < 8);
    if (*piVar7 != 0) {
      FUN_007f2a20(*piVar7);
      *piVar7 = 0;
    }
LAB_007cbdce:
    uVar5 = uVar5 + 1;
    piVar7 = piVar7 + 1;
    if (1 < uVar5) {
      return param_1;
    }
  } while( true );
}

