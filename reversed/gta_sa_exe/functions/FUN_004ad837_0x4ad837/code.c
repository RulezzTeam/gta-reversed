/*
 * Decompiled function
 * Entry address: 0x4ad837
 * Signature: undefined FUN_004ad837(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004ad837(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,byte param_8,byte param_9)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  in_ECX[8] = param_6;
  *(undefined1 *)(in_ECX + 9) = param_7;
  *in_ECX = &PTR_FUN_0085ad78;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0xbf;
  in_ECX[0xc] = 0x41000000;
  in_ECX[0xd] = 0x3f800000;
  *(byte *)((int)in_ECX + 0x25) =
       (param_9 & 1) << 3 | *(byte *)((int)in_ECX + 0x25) & 0xe0 | param_8 & 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  *(undefined1 *)((int)in_ECX + 0x42) = 0;
  *(undefined1 *)((int)in_ECX + 0x43) = 0;
  param_1 = 0;
  if (in_ECX[5] != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  *(byte *)((int)in_ECX + 0x25) = *(byte *)((int)in_ECX + 0x25) | 8;
  ExceptionList = pvStack_4;
  return;
}

