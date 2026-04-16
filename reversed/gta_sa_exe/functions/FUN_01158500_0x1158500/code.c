/*
 * Decompiled function
 * Entry address: 0x1158500
 * Signature: undefined FUN_01158500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x1000001f, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined4 FUN_01158500(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = DAT_01557632;
  if (DAT_01421e40 != 0) {
    if (DAT_01421e38 != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 4 + DAT_01421e38);
        if (iVar1 == 0) break;
        (*pcVar2)(iVar1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x7c;
      } while (iVar4 < DAT_01421e3c);
    }
    DAT_01421e40 = 0;
    DAT_01421e3c = 0;
  }
  return 0;
}

