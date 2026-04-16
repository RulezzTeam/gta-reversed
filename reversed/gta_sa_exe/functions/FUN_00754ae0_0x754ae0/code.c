/*
 * Decompiled function
 * Entry address: 0x754ae0
 * Signature: undefined FUN_00754ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

bool FUN_00754ae0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0xff;
  if (0 < param_3) {
    pbVar1 = (byte *)(param_2 + 3);
    do {
      *param_1 = CONCAT31(CONCAT21(CONCAT11(*pbVar1,pbVar1[-3]),pbVar1[-2]),pbVar1[-1]);
      bVar2 = bVar2 & *pbVar1;
      param_1 = (undefined4 *)((int)param_1 + param_4);
      param_3 = param_3 + -1;
      pbVar1 = pbVar1 + 4;
    } while (param_3 != 0);
  }
  return bVar2 != 0xff;
}

