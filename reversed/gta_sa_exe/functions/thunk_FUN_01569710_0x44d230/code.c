/*
 * Decompiled function
 * Entry address: 0x44d230
 * Signature: undefined thunk_FUN_01569710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint thunk_FUN_01569710(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (param_1 & 0xffff) * 4;
  psVar2 = (short *)((param_1 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + iVar3));
  pbVar1 = (byte *)(psVar2 + 0xc);
  iVar4 = 0;
  if ((*pbVar1 & 0xf) != 0) {
    psVar2 = (short *)(*(int *)(&DAT_0096fa94 + iVar3) + psVar2[8] * 4);
    do {
      if ((*psVar2 == (short)param_2) && (psVar2[1] == (short)((uint)param_2 >> 0x10))) {
        return CONCAT31((int3)((uint)psVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      psVar2 = psVar2 + 2;
    } while (iVar4 < (int)(*pbVar1 & 0xf));
  }
  return (uint)psVar2 & 0xffffff00;
}

