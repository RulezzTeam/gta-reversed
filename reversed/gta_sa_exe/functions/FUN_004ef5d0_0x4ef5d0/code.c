/*
 * Decompiled function
 * Entry address: 0x4ef5d0
 * Signature: undefined FUN_004ef5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: byte | byte
 */

uint FUN_004ef5d0(short param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  short sVar3;
  
  bVar1 = 0;
  sVar3 = 0;
  do {
    iVar2 = sVar3 * 0x74 + in_ECX;
    if ((((*(short *)(iVar2 + 0x5c) != 0) && (*(int *)(iVar2 + 0x10) == (int)param_1)) &&
        (*(int *)(iVar2 + 8) == param_2)) && (*(int *)(iVar2 + 0xc) == param_3)) {
      if (*(short *)(iVar2 + 0x62) != 0) {
        return CONCAT22((short)((uint)iVar2 >> 0x10),2);
      }
      bVar1 = 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 300);
  return (uint)bVar1;
}

