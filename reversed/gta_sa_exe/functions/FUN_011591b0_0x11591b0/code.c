/*
 * Decompiled function
 * Entry address: 0x11591b0
 * Signature: undefined FUN_011591b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000001f, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined4 FUN_011591b0(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = DAT_01557632;
  if (DAT_01421e44 != 0) {
    if (DAT_01422f70 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 4 + DAT_01422f70);
        if (iVar1 == 0) break;
        (*pcVar2)(iVar1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (iVar4 < DAT_01422f14);
    }
    DAT_01421e44 = 0;
    DAT_01422f14 = 0;
  }
  return 0;
}

