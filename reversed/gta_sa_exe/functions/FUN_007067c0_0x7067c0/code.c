/*
 * Decompiled function
 * Entry address: 0x7067c0
 * Signature: undefined FUN_007067c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00706460 @ 0x706460 | (global)
 * CALLEE: FUN_00705b60 @ 0x705b60 | (global)
 * CALLEE: FUN_00705d20 @ 0x705d20 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_007067c0(void)

{
  undefined4 *puVar1;
  char *in_ECX;
  int iVar2;
  char *pcVar3;
  
  if (*in_ECX == '\0') {
    iVar2 = 0x10;
    pcVar3 = in_ECX;
    do {
      pcVar3 = pcVar3 + 4;
      puVar1 = operator_new(0x4c);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        *puVar1 = 0;
        puVar1[9] = 0xffffffff;
        puVar1[10] = 0;
        puVar1[7] = 0;
        *(undefined1 *)(puVar1 + 4) = 0;
        *(undefined1 *)(puVar1 + 8) = 0;
        *(undefined1 *)(puVar1 + 1) = 0;
        *(undefined1 *)((int)puVar1 + 5) = 0;
      }
      *(undefined4 **)pcVar3 = puVar1;
      FUN_00706460(1,4,1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00705b60(6);
    FUN_00705b60(6);
    FUN_00705d20();
    *in_ECX = '\x01';
  }
  return;
}

