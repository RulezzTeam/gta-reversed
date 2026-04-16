/*
 * Decompiled function
 * Entry address: 0x698620
 * Signature: undefined FUN_00698620(int * param_1, undefined1 * param_2, undefined1 * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 */

void __cdecl FUN_00698620(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar3 = (**(code **)(*param_1 + 0x10))();
  if (iVar3 == 0x38d) {
    if (param_1[3] == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1[3] + 0x36);
  }
  else {
    if (iVar3 != 0x38f) {
      return;
    }
    if (param_1[3] == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1[3] + 0x36);
  }
  if ((bVar1 & 7) == 3) {
    *param_2 = 1;
    cVar2 = FUN_005df8f0();
    if (cVar2 != '\0') {
      *param_3 = 1;
    }
  }
  return;
}

