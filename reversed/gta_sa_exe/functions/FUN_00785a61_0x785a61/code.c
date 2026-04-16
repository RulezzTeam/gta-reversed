/*
 * Decompiled function
 * Entry address: 0x785a61
 * Signature: undefined FUN_00785a61(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 */

undefined4 FUN_00785a61(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int in_ECX;
  uint uVar4;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + (1 - (int)(param_1 + 1));
    pcVar3 = operator_new((uint)pcVar2);
    if (pcVar3 == (char *)0x0) {
      return 0x8007000e;
    }
    for (uVar4 = (uint)pcVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar4 = (uint)pcVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar3 = *param_1;
      param_1 = param_1 + 1;
      pcVar3 = pcVar3 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x48));
}

