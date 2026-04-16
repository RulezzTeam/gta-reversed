/*
 * Decompiled function
 * Entry address: 0x754c80
 * Signature: undefined FUN_00754c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: byte * | byte
 */

undefined4
FUN_00754c80(int param_1,ushort *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  
  switch(param_1) {
  case 4:
    if (0 < param_5) {
      param_2 = param_2 + 1;
      pbVar1 = param_3 + 1;
      do {
        *(undefined1 *)(param_2 + -1) = *(undefined1 *)((uint)pbVar1[1] + param_4);
        *(undefined1 *)((int)param_2 + -1) = *(undefined1 *)((uint)*pbVar1 + param_4);
        *(undefined1 *)param_2 = *(undefined1 *)((uint)pbVar1[-1] + param_4);
        *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((uint)pbVar1[2] + param_4);
        param_2 = (ushort *)((int)param_2 + param_6);
        param_5 = param_5 + -1;
        pbVar1 = pbVar1 + 4;
      } while (param_5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 5:
    if (0 < param_5) {
      param_2 = param_2 + 1;
      pbVar1 = param_3 + 2;
      do {
        *(undefined1 *)(param_2 + -1) = *(undefined1 *)((uint)pbVar1[-2] + param_4);
        *(undefined1 *)((int)param_2 + -1) = *(undefined1 *)((uint)pbVar1[-1] + param_4);
        *(undefined1 *)param_2 = *(undefined1 *)((uint)*pbVar1 + param_4);
        *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((uint)pbVar1[1] + param_4);
        param_2 = (ushort *)((int)param_2 + param_6);
        param_5 = param_5 + -1;
        pbVar1 = pbVar1 + 4;
      } while (param_5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 6:
    if (0 < param_5) {
      do {
        *param_2 = (ushort)*(byte *)((uint)*param_3 + param_4);
        param_2[1] = (ushort)*(byte *)((uint)param_3[1] + param_4);
        param_2 = (ushort *)((int)param_2 + param_6);
        param_5 = param_5 + -1;
        param_3 = param_3 + 4;
      } while (param_5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 7:
    if (0 < param_5) {
      param_2 = param_2 + 2;
      pbVar1 = param_3 + 2;
      do {
        param_2[-2] = (ushort)*(byte *)((uint)pbVar1[-2] + param_4);
        param_2[-1] = (ushort)*(byte *)((uint)pbVar1[-1] + param_4);
        *param_2 = (ushort)*(byte *)((uint)*pbVar1 + param_4);
        param_2[1] = (ushort)*(byte *)((uint)pbVar1[1] + param_4);
        param_2 = (ushort *)((int)param_2 + param_6);
        param_5 = param_5 + -1;
        pbVar1 = pbVar1 + 4;
      } while (param_5 != 0);
    }
  }
  return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
}

