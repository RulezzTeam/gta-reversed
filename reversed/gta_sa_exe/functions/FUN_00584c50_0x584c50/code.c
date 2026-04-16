/*
 * Decompiled function
 * Entry address: 0x584c50
 * Signature: undefined FUN_00584c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_00584c50(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iStack_4;
  
  iStack_4 = 0;
  piVar6 = &DAT_00ba8478;
  do {
    iVar3 = 0;
    iVar5 = 0;
    piVar4 = piVar6;
    do {
      if ((((iStack_4 < param_1 + -1) || (param_1 + 1 < iStack_4)) || (iVar3 < param_2 + -1)) ||
         (param_2 + 1 < iVar3)) {
        if (((0xba8477 < (int)piVar6) && ((int)piVar6 < 0xba84a5)) &&
           ((-1 < iVar5 && ((iVar5 < 0x85 && (*piVar4 != -1)))))) {
          FUN_004089a0(*piVar4 + 20000);
        }
      }
      else {
        bVar1 = false;
        if ((int)piVar6 < 0xba8478) {
          iVar2 = 0;
LAB_00584ca3:
          bVar1 = true;
        }
        else {
          iVar2 = iStack_4;
          if (0xba84a4 < (int)piVar6) {
            iVar2 = 0xb;
            goto LAB_00584ca3;
          }
        }
        if ((((-1 < iVar5) && (iVar5 < 0x85)) && (!bVar1)) && ((&DAT_00ba8478)[iVar2 + iVar5] != -1)
           ) {
          FUN_004087e0((&DAT_00ba8478)[iVar2 + iVar5] + 20000,10);
        }
      }
      iVar5 = iVar5 + 0xc;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0xc;
    } while (iVar5 < 0x90);
    iStack_4 = iStack_4 + 1;
    piVar6 = piVar6 + 1;
    if (0xba84a7 < (int)piVar6) {
      return;
    }
  } while( true );
}

