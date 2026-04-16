/*
 * Decompiled function
 * Entry address: 0x69f570
 * Signature: undefined FUN_0069f570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_0069f570(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  if ((short)param_3 <= (short)param_4) {
    do {
      uVar2 = ((int)(short)param_3 + (int)(short)param_4) / 2;
      uVar1 = *(uint *)(param_2 + 4 + (uVar2 & 0xffff) * 8);
      if (param_1 == uVar1) {
        return param_2 + (uVar2 & 0xffff) * 8;
      }
      if (param_1 < uVar1) {
        param_4 = uVar2 - 1;
      }
      else {
        param_3 = uVar2 + 1;
      }
    } while ((short)param_3 <= (short)param_4);
  }
  return 0;
}

