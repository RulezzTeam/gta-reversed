/*
 * Decompiled function
 * Entry address: 0x44d790
 * Signature: undefined thunk_FUN_01565af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: byte * | byte
 */

uint thunk_FUN_01565af0(uint param_1,uint param_2)

{
  byte *pbVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  short sVar6;
  
  uVar4 = *(uint *)(in_ECX + 0x804 + (param_1 & 0xffff) * 4);
  if ((uVar4 != 0) && (*(int *)(in_ECX + 0x804 + (param_2 & 0xffff) * 4) != 0)) {
    uVar4 = uVar4 + (param_1 >> 0x10) * 0x1c;
    pbVar1 = (byte *)(uVar4 + 0x18);
    sVar6 = 0;
    if ((*pbVar1 & 0xf) != 0) {
      psVar2 = (short *)(uVar4 + 0x10);
      iVar3 = *(int *)(in_ECX + 0xa44 + (param_1 & 0xffff) * 4);
      uVar4 = 0;
      do {
        iVar5 = uVar4 + (int)*psVar2;
        if ((*(short *)(iVar3 + iVar5 * 4) == (short)param_2) &&
           (*(short *)(iVar3 + iVar5 * 4 + 2) == (short)(param_2 >> 0x10))) {
          return CONCAT11((char)(param_1 >> 8),
                          *(undefined1 *)
                           ((int)*psVar2 +
                           (int)sVar6 + *(int *)(in_ECX + 0xc84 + (param_1 & 0xffff) * 4))) &
                 0xffffff01;
        }
        sVar6 = sVar6 + 1;
        uVar4 = (uint)sVar6;
      } while ((int)uVar4 < (int)(*pbVar1 & 0xf));
    }
  }
  return uVar4 & 0xffffff00;
}

