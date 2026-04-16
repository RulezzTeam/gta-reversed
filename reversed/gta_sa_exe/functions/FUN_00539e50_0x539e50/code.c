/*
 * Decompiled function
 * Entry address: 0x539e50
 * Signature: undefined FUN_00539e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: int | int
 */

byte * FUN_00539e50(char param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte *in_ECX;
  byte *pbVar4;
  
  iVar2 = 0;
  pbVar4 = in_ECX;
  do {
    if ((*pbVar4 & 3) == 0) {
      return in_ECX + iVar2 * 0x28;
    }
    iVar2 = iVar2 + 1;
    pbVar4 = pbVar4 + 0x28;
  } while (iVar2 < 0x3c);
  if (param_1 != '\0') {
    iVar2 = 0;
    pbVar4 = in_ECX;
    do {
      if (((*pbVar4 & 2) == 0) || ((*pbVar4 & 0x10) == 0)) {
        pbVar4 = in_ECX + iVar2 * 0x28;
        bVar3 = *pbVar4;
        *pbVar4 = bVar3 & 0xfd;
        if ((bVar3 & 1) != 0) {
          pbVar4[0x18] = 0;
          pbVar4[0x19] = 0;
          pbVar4[0x1a] = 0;
          pbVar4[0x1b] = 0;
          *pbVar4 = bVar3 & 0xf4 | 0x10;
          if (*(int *)(pbVar4 + 0x24) != 0) {
            FUN_004aa3f0();
            pbVar4[0x24] = 0;
            pbVar4[0x25] = 0;
            pbVar4[0x26] = 0;
            pbVar4[0x27] = 0;
          }
          iVar2 = *(int *)(pbVar4 + 0x10);
          pbVar1 = pbVar4 + 0x10;
          if (iVar2 != 0) {
            bVar3 = *(byte *)(iVar2 + 0x36) & 7;
            if (bVar3 == 3) {
              *(undefined4 *)(iVar2 + 0x730) = 0;
            }
            else if (bVar3 == 2) {
              *(undefined4 *)(iVar2 + 0x490) = 0;
            }
            if (*(int *)pbVar1 != 0) {
              FUN_00571a00(pbVar1);
            }
            pbVar1[0] = 0;
            pbVar1[1] = 0;
            pbVar1[2] = 0;
            pbVar1[3] = 0;
          }
        }
        return pbVar4;
      }
      iVar2 = iVar2 + 1;
      pbVar4 = pbVar4 + 0x28;
    } while (iVar2 < 0x3c);
  }
  return (byte *)0x0;
}

