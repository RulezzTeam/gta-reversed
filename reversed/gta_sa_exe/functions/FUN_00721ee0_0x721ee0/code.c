/*
 * Decompiled function
 * Entry address: 0x721ee0
 * Signature: undefined FUN_00721ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_00721ee0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  int iStack_8;
  
  bVar1 = false;
  pcVar3 = (char *)((int)in_ECX + 0x52);
  iStack_8 = 2;
  puVar2 = in_ECX + 8;
  do {
    *puVar2 = puVar2[-3];
    puVar2[1] = puVar2[-2];
    puVar2[2] = puVar2[-1];
    puVar2[9] = puVar2[6];
    puVar2[10] = puVar2[7];
    puVar2[0xb] = puVar2[8];
    *pcVar3 = pcVar3[-1];
    if ((bVar1) || (pcVar3[-1] != '\0')) {
      bVar1 = true;
    }
    pcVar3 = pcVar3 + -1;
    iStack_8 = iStack_8 + -1;
    puVar2 = puVar2 + -3;
  } while (iStack_8 != 0);
  *(undefined1 *)(in_ECX + 0x14) = 0;
  if (!bVar1) {
    *in_ECX = 0;
  }
  return;
}

