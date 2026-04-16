/*
 * Decompiled function
 * Entry address: 0x69f8c0
 * Signature: undefined FUN_0069f8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 */

undefined1 * FUN_0069f8c0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_1 != (byte *)0x0) {
    iVar3 = (int)&DAT_00c1bed0 - (int)param_1;
    do {
      if ((0xff < iVar2) || (bVar1 = *param_1, bVar1 == 0)) break;
      if ((bVar1 < 0x7f) && (((bVar1 != 0x2f && (bVar1 != 0x2a)) && (bVar1 != 0x3f)))) {
        param_1[iVar3] = bVar1;
      }
      else {
        param_1[iVar3] = 0x20;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (param_1 != (byte *)0x0);
  }
  (&DAT_00c1bed0)[iVar2] = 0;
  return &DAT_00c1bed0;
}

