/*
 * Decompiled function
 * Entry address: 0x4083c0
 * Signature: undefined FUN_004083c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564a90 @ 0x4067b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004083c0(void)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = &DAT_008e4904;
  do {
    *(undefined1 *)(puVar2 + -0xb) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 0xc;
  } while ((int)puVar2 < 0x8e4a84);
  iVar5 = 0;
  pcVar3 = &DAT_008e48d8;
  do {
    if (*pcVar3 == '\0') {
      pcVar3 = "MODELS\\GTA3.IMG";
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar5 * 0x30 + 0x8bde4] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = thunk_FUN_01564a90(&DAT_00858af4,0);
      (&DAT_008e4904)[iVar5 * 0xc] = uVar4;
      (&DAT_008e4900)[iVar5 * 0x30] = 1;
      goto LAB_00408402;
    }
    pcVar3 = pcVar3 + 0x30;
    iVar5 = iVar5 + 1;
  } while ((int)pcVar3 < 0x8e4a58);
  iVar5 = 0;
LAB_00408402:
  _DAT_008e48a8 = iVar5;
  iVar6 = 0;
  pcVar3 = &DAT_008e48d8;
  do {
    if (*pcVar3 == '\0') {
      pcVar3 = "MODELS\\GTA_INT.IMG";
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar6 * 0x30 + 0x8bdb8] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = thunk_FUN_01564a90(&DAT_00858b20,0);
      _DAT_008e48a4 = iVar6;
      (&DAT_008e4904)[iVar6 * 0xc] = uVar4;
      (&DAT_008e4900)[iVar6 * 0x30] = 1;
      return;
    }
    pcVar3 = pcVar3 + 0x30;
    iVar6 = iVar6 + 1;
  } while ((int)pcVar3 < 0x8e4a58);
  _DAT_008e48a4 = 0;
  return;
}

