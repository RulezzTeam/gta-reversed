/*
 * Decompiled function
 * Entry address: 0x4d8010
 * Signature: undefined FUN_004d8010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 */

void FUN_004d8010(undefined1 *param_1,undefined4 *param_2)

{
  short sVar1;
  
  if (0.5 <= DAT_00c8132c) {
    *param_1 = 0x16;
    *param_2 = 0xfffffff4;
    return;
  }
  if (DAT_00b6dcc0 < 1) {
    if (0 < DAT_00b6dcbc) {
      sVar1 = *(short *)(&DAT_00b6dcd8 + DAT_00b6dc6c * 0x18);
      goto LAB_004d8069;
    }
  }
  else {
    sVar1 = *(short *)(&DAT_00b6ebb0 + DAT_00b6dc94 * 0x1c);
LAB_004d8069:
    if (sVar1 != -1) goto LAB_004d807d;
  }
  if (DAT_00b72914 == 0) {
    *param_1 = 0x17;
    *param_2 = 0xffffff9c;
    return;
  }
  sVar1 = 0xe;
LAB_004d807d:
  *param_1 = (&DAT_008ad670)[sVar1 * 8];
  *param_2 = *(undefined4 *)(&DAT_008ad674 + sVar1 * 8);
  return;
}

