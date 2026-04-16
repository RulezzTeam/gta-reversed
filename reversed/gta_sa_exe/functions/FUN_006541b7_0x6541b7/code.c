/*
 * Decompiled function
 * Entry address: 0x6541b7
 * Signature: undefined FUN_006541b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 */

void FUN_006541b7(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4,
                 undefined4 param_5,byte param_6,byte param_7)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 3) = param_3;
  *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) & 0xfc | param_6 & 1;
  *(byte *)((int)in_ECX + 0xe) =
       *(byte *)((int)in_ECX + 0xe) ^ (*(byte *)((int)in_ECX + 0xe) ^ param_7) & 0xf;
  *in_ECX = &PTR_FUN_0086f308;
  in_ECX[4] = *param_4;
  in_ECX[5] = param_4[1];
  in_ECX[6] = param_4[2];
  in_ECX[7] = param_5;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  in_ECX[0x15] = 0xffffffff;
  if (in_ECX[7] != 0) {
    FUN_00571b70(in_ECX + 7);
  }
  puVar1 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[8] = 0;
  }
  else {
    *puVar1 = 0;
    in_ECX[8] = puVar1;
  }
  ExceptionList = pvStack_4;
  return;
}

