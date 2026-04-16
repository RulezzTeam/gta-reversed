/*
 * Decompiled function
 * Entry address: 0x7205c0
 * Signature: undefined FUN_007205c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007205c0(void)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = DAT_00b7cb84;
  pcVar2 = &DAT_00c79bfe;
  do {
    if (*pcVar2 == '\x01') {
      if (pcVar2[1] == '\0') {
        *pcVar2 = '\x02';
        if (*(short *)(pcVar2 + -2) < 4) {
          *(uint *)(pcVar2 + -0xe) = uVar1 + 0x9c4;
          iVar3 = uVar1 + 5000;
        }
        else if (*(short *)(pcVar2 + -2) < 9) {
          *(uint *)(pcVar2 + -0xe) = uVar1 + 5000;
          iVar3 = uVar1 + 10000;
        }
        else {
          *(uint *)(pcVar2 + -0xe) = uVar1 + 10000;
          iVar3 = uVar1 + 20000;
        }
        *(int *)(pcVar2 + -10) = iVar3;
      }
    }
    else if ((*pcVar2 == '\x02') && (*(uint *)(pcVar2 + -10) < uVar1)) {
      *pcVar2 = '\0';
    }
    pcVar2[1] = '\0';
    pcVar2 = pcVar2 + 0x158;
  } while ((int)pcVar2 < 0xc7c6fe);
  return;
}

