/*
 * Decompiled function
 * Entry address: 0x470390
 * Signature: undefined FUN_00470390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_00470390(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(&DAT_00a43cf8 + (uint)DAT_00a43f50 * 8) = param_1;
  *(undefined4 *)(&DAT_00a43cfc + (uint)DAT_00a43f50 * 8) = param_2;
  DAT_00a43f50 = DAT_00a43f50 + 1;
  return;
}

