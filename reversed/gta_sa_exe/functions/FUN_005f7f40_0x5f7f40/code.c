/*
 * Decompiled function
 * Entry address: 0x5f7f40
 * Signature: undefined FUN_005f7f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005f7f40(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar5 = 0;
    piVar4 = (int *)&DAT_00c09928;
    do {
      if ((&DAT_00c098e0)[iVar5] != '\0') {
        iVar2 = 0;
        piVar3 = piVar4;
        do {
          piVar3 = piVar3 + 1;
          if (*piVar3 == param_1) goto LAB_005f7f82;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 7);
        if (piVar4[8] == param_1) {
LAB_005f7f82:
          cVar1 = FUN_005f6a10(param_2);
          if (cVar1 != '\0') {
            return 1;
          }
        }
      }
      piVar4 = piVar4 + 0xb5;
      iVar5 = iVar5 + 1;
    } while ((int)piVar4 < 0xc0afc8);
  }
  return 0;
}

