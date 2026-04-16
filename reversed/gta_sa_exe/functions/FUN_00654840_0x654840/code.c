/*
 * Decompiled function
 * Entry address: 0x654840
 * Signature: undefined FUN_00654840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00654840(undefined1 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,byte param_6)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843618;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086f334;
  in_ECX[8] = *param_4;
  in_ECX[9] = param_4[1];
  in_ECX[10] = param_4[2];
  in_ECX[0xb] = *param_5;
  in_ECX[0xc] = param_5[1];
  in_ECX[0xd] = param_5[2];
  in_ECX[0xe] = param_2;
  in_ECX[0xf] = *param_3;
  in_ECX[0x10] = param_3[1];
  in_ECX[0x11] = param_3[2];
  *(undefined1 *)(in_ECX + 0x12) = param_1;
  uStack_4 = 0;
  *(byte *)((int)in_ECX + 0x49) = *(byte *)((int)in_ECX + 0x49) & 0xc4 | param_6 & 1 | 4;
  *(undefined1 *)((int)in_ECX + 0x4a) = 0;
  in_ECX[0xd] = 0;
  FUN_0059c910();
  puVar1 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  in_ECX[3] = puVar1;
  puVar1 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  in_ECX[4] = puVar1;
  FUN_00571b70(in_ECX + 0xe);
  ExceptionList = pvStack_c;
  return;
}

