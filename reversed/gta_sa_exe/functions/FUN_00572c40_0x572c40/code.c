/*
 * Decompiled function
 * Entry address: 0x572c40
 * Signature: undefined FUN_00572c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00572c40(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = 0;
  iStack_4 = 0;
  iVar3 = (int)&iStack_8 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  uVar2 = param_2 - 2;
  if ((uVar2 == 0) && (uVar2 = 0, DAT_00ba3794 != 0)) {
    do {
      if (((&DAT_00ba3798)[(uVar2 & 0xffff) * 8] == iStack_8) &&
         ((&DAT_00ba379c)[(uVar2 & 0xffff) * 8] == iStack_4)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while ((ushort)uVar2 < DAT_00ba3794);
  }
  return CONCAT22((short)(uVar2 >> 0x10),0xffff);
}

