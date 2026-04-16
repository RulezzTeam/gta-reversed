/*
 * Decompiled function
 * Entry address: 0x6085e0
 * Signature: undefined FUN_006085e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab6a0 @ 0x4ab6a0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006357c0 @ 0x6357c0 | (global)
 * CALLEE: FUN_00608350 @ 0x608350 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f8690 @ 0x5f8690 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_00681820 @ 0x681820 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006085e0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = &DAT_00c0b1f4;
  do {
    iVar3 = piVar5[-2];
    if (((iVar3 == 0) && (piVar5[-1] == 0)) && (*piVar5 == 0)) goto LAB_006086fa;
    iVar1 = *piVar5;
    if (iVar1 == 0) {
LAB_0060860c:
      *piVar5 = 0;
      piVar5[-2] = 0;
      piVar5[-1] = 0;
      piVar5[1] = 3;
      piVar5[-3] = -1;
    }
    else if (iVar3 == 0) {
      if (piVar5[-1] != 0) {
        if (piVar5[1] == 5) {
          iVar3 = FUN_006357c0(iVar1);
LAB_0060866d:
          if (iVar3 != piVar5[-1]) {
LAB_00608676:
            FUN_00608350();
          }
        }
        else {
          if (piVar5[1] == 4) {
            iVar3 = FUN_005f7e80(iVar1);
            if (iVar3 != 0) {
              iVar3 = FUN_005f8690(*piVar5);
              goto LAB_0060866d;
            }
            goto LAB_00608676;
          }
          iVar3 = *(int *)(iVar1 + 0x47c);
          iVar1 = piVar5[-1];
          iVar4 = FUN_00681720();
          if (iVar4 == iVar1) {
            piVar5[1] = 1;
          }
          else {
            iVar4 = *(int *)(iVar3 + 4);
            if ((iVar4 == 0) && (iVar4 = *(int *)(iVar3 + 8), iVar4 == 0)) {
              iVar4 = *(int *)(iVar3 + 0xc);
            }
            if (((iVar4 == iVar1) || (*(int *)(iVar3 + 0x10) == iVar1)) ||
               (*(int *)(iVar3 + 0x14) == iVar1)) {
              piVar5[1] = 2;
            }
            else {
              cVar2 = FUN_00681820(iVar1);
              if (cVar2 == '\0') goto LAB_00608676;
              piVar5[1] = 6;
            }
          }
        }
      }
    }
    else {
      piVar5[1] = 0;
      cVar2 = FUN_004ab6a0(iVar3);
      if (cVar2 == '\0') {
        if (*piVar5 != 0) {
          FUN_00571a00(piVar5);
        }
        goto LAB_0060860c;
      }
    }
LAB_006086fa:
    piVar5 = piVar5 + 5;
    if (0xc0bbf3 < (int)piVar5) {
      return;
    }
  } while( true );
}

