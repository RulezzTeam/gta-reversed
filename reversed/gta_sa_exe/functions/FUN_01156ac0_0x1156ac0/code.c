/*
 * Decompiled function
 * Entry address: 0x1156ac0
 * Signature: undefined FUN_01156ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

uint FUN_01156ac0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int in_EDX;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  if (0 < in_EDX) {
    pcVar2 = (char *)(param_1 + 3);
    iVar5 = in_EDX;
    do {
      cVar1 = *(char *)((uint)(byte)pcVar2[-2] + ((byte)pcVar2[-3] & 0x7f) * 0x18 + unaff_ESI);
      if (cVar1 == *pcVar2) {
        iStack_4 = iStack_4 + 1;
      }
      else if (cVar1 == pcVar2[-1]) {
        iVar4 = iVar4 + 1;
      }
      pcVar2 = pcVar2 + 4;
      iVar5 = iVar5 + -1;
      iVar3 = iStack_4;
    } while (iVar5 != 0);
  }
  if (iVar3 != in_EDX) {
    if (iVar4 != in_EDX) {
      return -(uint)(iVar3 + iVar4 != in_EDX) & 0x80001000;
    }
    return 0;
  }
  return 1;
}

