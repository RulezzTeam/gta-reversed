/*
 * Decompiled function
 * Entry address: 0x1159b90
 * Signature: undefined FUN_01159b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01159b90(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((DAT_01422ec8 == *(char *)(param_1 + 1)) &&
       ((DAT_01422ec0._1_1_ == '\x01' || (DAT_01422ec0._1_1_ == '\x04')))) &&
      ((DAT_01422ed6 == '\0' || (DAT_01422ed6 == '\x12')))) && (DAT_01422ed7 == '\x02')) {
    iVar1 = (int)&DAT_01422f00 - (int)param_2;
    iVar2 = 0x17;
    do {
      *param_2 = param_2[iVar1];
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return 0;
  }
  return 0xffffffff;
}

