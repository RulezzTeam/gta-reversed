/*
 * Decompiled function
 * Entry address: 0x707f40
 * Signature: undefined FUN_00707f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00707f40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_00c4a034;
  do {
    if (((*piVar4 != 0) && (*(char *)((int)piVar4 + 0x36) == '\0')) &&
       (((char)piVar4[0xe] == '\0' || (piVar4[1] + 5000U < DAT_00b7cb84)))) {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x54);
        iVar3 = iVar1;
        while (iVar2 != 0) {
          iVar3 = *(int *)(iVar3 + 0x54);
          iVar2 = *(int *)(iVar3 + 0x54);
        }
        *(int *)(iVar3 + 0x54) = DAT_00c403d8;
        DAT_00c403d8 = iVar1;
      }
      *piVar4 = 0;
      piVar4[-1] = 0;
    }
    *(undefined1 *)((int)piVar4 + 0x36) = 0;
    piVar4 = piVar4 + 0x10;
  } while ((int)piVar4 < 0xc4ac34);
  return;
}

