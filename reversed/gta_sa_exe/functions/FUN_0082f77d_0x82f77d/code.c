/*
 * Decompiled function
 * Entry address: 0x82f77d
 * Signature: undefined FUN_0082f77d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082f12b @ 0x82f12b | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

int FUN_0082f77d(int param_1,byte *param_2,uint param_3,byte *param_4,undefined4 param_5,
                uint param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = param_6;
  if (param_6 == 0) {
    iVar3 = *(int *)(param_1 + 0x4c);
  }
  param_6 = param_3;
  if (param_3 != 0) {
    do {
      bVar1 = *param_4;
      if (bVar1 == 0) break;
      if (bVar1 == 0x25) {
        pbVar2 = param_4 + 1;
        bVar1 = *pbVar2;
        if (bVar1 == 0x23) {
          pbVar2 = param_4 + 2;
        }
        FUN_0082f12b(param_1,iVar3,bVar1 == 0x23);
      }
      else {
        if (((PTR_DAT_008e3780[(uint)bVar1 * 2 + 1] & 0x80) != 0) && (1 < param_6)) {
          *param_2 = bVar1;
          param_2 = param_2 + 1;
          param_4 = param_4 + 1;
          param_6 = param_6 - 1;
        }
        *param_2 = *param_4;
        param_2 = param_2 + 1;
        param_6 = param_6 - 1;
        pbVar2 = param_4;
      }
      param_4 = pbVar2 + 1;
    } while (param_6 != 0);
    if (param_6 != 0) {
      *param_2 = 0;
      return param_3 - param_6;
    }
  }
  return 0;
}

