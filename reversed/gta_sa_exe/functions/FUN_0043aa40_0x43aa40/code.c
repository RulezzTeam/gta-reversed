/*
 * Decompiled function
 * Entry address: 0x43aa40
 * Signature: undefined FUN_0043aa40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_0043aa40(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_009691e0;
  do {
    if (*piVar1 == param_1) {
      *(undefined1 *)(iVar2 * 0x1c + 0x9691f0) = param_2;
      return;
    }
    piVar1 = piVar1 + 7;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x969368);
  uRam00000018 = param_2;
  return;
}

