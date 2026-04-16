/*
 * Decompiled function
 * Entry address: 0x4703c0
 * Signature: undefined thunk_FUN_01561b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void thunk_FUN_01561b80(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  
  puVar1 = param_1;
  *param_1 = 0;
  param_1 = (undefined4 *)0x0;
  bVar2 = (char)DAT_00a43f50 - 1;
  do {
    bVar5 = bVar2;
    if ((int)((uint)bVar5 - (int)param_1) < 2) {
      if (DAT_00a43f5c == *(int *)(&DAT_00a43cf8 + (uint)bVar5 * 8)) {
        *puVar1 = *(undefined4 *)(&DAT_00a43cfc + (uint)bVar5 * 8);
      }
      else if (DAT_00a43f5c == *(int *)(&DAT_00a43cf8 + (int)param_1 * 8)) {
        *puVar1 = *(undefined4 *)(&DAT_00a43cfc + (int)param_1 * 8);
      }
      else {
        uVar4 = *(undefined4 *)(PTR_DAT_01560484 + 0xf1749);
LAB_01561c20:
        *puVar1 = uVar4;
      }
      DAT_00a43f60 = 0;
      DAT_00a43f5c = 0;
      DAT_00a43f54 = 0;
      DAT_00a43f50 = 0;
      DAT_00a43f58 = 0;
      return;
    }
    uVar3 = ((uint)bVar5 + (int)param_1) / 2;
    if (DAT_00a43f5c == *(int *)(&DAT_00a43cf8 + uVar3 * 8)) {
      uVar4 = *(undefined4 *)(&DAT_00a43cfc + uVar3 * 8);
      goto LAB_01561c20;
    }
    bVar2 = (byte)uVar3;
    if (*(int *)(&DAT_00a43cf8 + uVar3 * 8) < DAT_00a43f5c) {
      bVar2 = bVar5;
      param_1 = (undefined4 *)uVar3;
    }
  } while( true );
}

