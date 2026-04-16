/*
 * Decompiled function
 * Entry address: 0x4e9570
 * Signature: undefined FUN_004e9570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_004e9570(char param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
LAB_004e9582:
  do {
    iVar1 = FUN_004d9c10(DAT_008c8b88,DAT_008c8b8c);
    iVar2 = 0;
    piVar3 = (int *)(&DAT_008cadd0 + param_1 * 0x5c);
    do {
      if (iVar1 == *piVar3) goto LAB_004e9582;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 0x17);
    iVar2 = 0;
    piVar3 = &DAT_00b620c0 + param_1 * 0x28;
    while (iVar1 != *piVar3) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (0x27 < iVar2) {
        return;
      }
    }
  } while( true );
}

