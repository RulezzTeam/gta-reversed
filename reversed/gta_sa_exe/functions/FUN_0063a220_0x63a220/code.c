/*
 * Decompiled function
 * Entry address: 0x63a220
 * Signature: undefined FUN_0063a220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0063a220(int param_1,byte param_2,byte param_3,byte param_4,byte param_5)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841368;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e6f0;
  in_ECX[3] = param_1;
  *(byte *)(in_ECX + 4) =
       (((param_5 & 1) << 1 | param_4 & 1) << 1 | param_3 & 1) << 1 | *(byte *)(in_ECX + 4) & 0xf0 |
       param_2 & 1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 6;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  in_ECX[0x12] = 0xbf800000;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

