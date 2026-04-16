/*
 * Decompiled function
 * Entry address: 0x573e76
 * Signature: undefined FUN_00573e76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_00573e76(void)

{
  char cVar1;
  char in_AL;
  byte bVar2;
  int iVar3;
  
  if ((in_AL != '\x05') && (in_AL != '\x02')) {
    iVar3 = (int)in_AL;
    if (DAT_008cdff0 == iVar3) {
      return DAT_00ba8269;
    }
    DAT_00ba8269 = '\0';
    bVar2 = 0;
    do {
      cVar1 = (&DAT_008ce012)[(uint)bVar2 * 0x12 + iVar3 * 0xe2];
      if (cVar1 == '\0') {
        DAT_008cdff0 = iVar3;
        return DAT_00ba8269;
      }
      if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
        DAT_00ba8269 = DAT_00ba8269 + '\x01';
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < 0xc);
    DAT_008cdff0 = iVar3;
    return DAT_00ba8269;
  }
  return '\x02';
}

