/*
 * Decompiled function
 * Entry address: 0x45efa0
 * Signature: undefined FUN_0045efa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045de40 @ 0x45de40 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_0045efa0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = DAT_00b74494;
  puVar5 = &DAT_0097f680;
  for (iVar3 = 0x6e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  iVar6 = 0;
  iVar4 = 0;
  do {
    if ((*(char *)(iVar6 + piVar1[1]) < '\0') || (*piVar1 + iVar4 == 0)) {
      cVar2 = FUN_0045de40(iVar3);
      while (cVar2 == '\0') {
        iVar3 = iVar3 + 1;
        if (iVar3 == 0x6e) {
          return;
        }
        cVar2 = FUN_0045de40(iVar3);
      }
      (&DAT_0097f680)[iVar3] = iVar6;
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar4 + 0xa18;
    iVar6 = iVar6 + 1;
  } while (iVar4 < 0x45650);
  return;
}

