/*
 * Decompiled function
 * Entry address: 0x4444b0
 * Signature: undefined thunk_FUN_01564200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void thunk_FUN_01564200(void)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = DAT_00b74490;
  iVar6 = DAT_00b74490[2];
  if (iVar6 != 0) {
    iVar4 = iVar6 * 0x7c4;
    do {
      pcVar1 = (char *)(piVar2[1] + -1 + iVar6);
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + -0x7c4;
      if ((((-1 < *pcVar1) && (iVar5 = *piVar2 + iVar4, iVar5 != 0)) &&
          (cVar3 = FUN_005df8f0(), cVar3 == '\0')) &&
         (((iVar5 = *(int *)(iVar5 + 0x598), iVar5 == 4 || (iVar5 == 5)) &&
          (iVar5 = FUN_00681740(0x390), iVar5 != 0)))) {
        *(undefined4 *)(iVar5 + 0xc) = 7;
      }
    } while (iVar6 != 0);
  }
  return;
}

