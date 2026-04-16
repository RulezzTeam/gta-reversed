/*
 * Decompiled function
 * Entry address: 0x8369f1
 * Signature: undefined FUN_008369f1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_008369f1(uint param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  
  pbVar1 = (byte *)((&DAT_00c9c300)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
  bVar2 = *pbVar1;
  if (param_2 == 0x8000) {
    bVar4 = bVar2 & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      puVar3 = (undefined4 *)FUN_0082b181();
      *puVar3 = 0x16;
      return -1;
    }
    bVar4 = bVar2 | 0x80;
  }
  *pbVar1 = bVar4;
  return (-(uint)((bVar2 & 0x80) != 0) & 0xffffc000) + 0x8000;
}

