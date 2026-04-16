/*
 * Decompiled function
 * Entry address: 0x562760
 * Signature: undefined FUN_00562760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562120 @ 0x562120 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00562760(void)

{
  int in_ECX;
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(in_ECX + 0x4c);
  iVar1 = 0x10;
  do {
    if (*(int *)(pcVar2 + -0x18) != 0) {
      if ((*(int *)(pcVar2 + -0x10) + 500U < DAT_00b7cb84) && (*pcVar2 == '\0')) {
        FUN_00562120(*(int *)(pcVar2 + -0x18),pcVar2 + -0xc,pcVar2[1]);
        *pcVar2 = '\x01';
      }
      if (*(int *)(pcVar2 + -0x10) + 10000U < DAT_00b7cb84) {
        pcVar2[-0xffffffff00000018] = '\0';
        pcVar2[-0xffffffff00000017] = '\0';
        pcVar2[-0xffffffff00000016] = '\0';
        pcVar2[-0xffffffff00000015] = '\0';
      }
    }
    pcVar2 = pcVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

