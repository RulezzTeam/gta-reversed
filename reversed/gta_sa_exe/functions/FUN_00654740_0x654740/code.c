/*
 * Decompiled function
 * Entry address: 0x654740
 * Signature: undefined FUN_00654740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_00654740(undefined1 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 byte param_5)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008435f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086f334;
  in_ECX[5] = *param_2;
  in_ECX[6] = param_2[1];
  in_ECX[7] = param_2[2];
  in_ECX[8] = *param_3;
  in_ECX[9] = param_3[1];
  in_ECX[10] = param_3[2];
  in_ECX[0xb] = *param_4;
  in_ECX[0xc] = param_4[1];
  in_ECX[0xd] = param_4[2];
  *(undefined1 *)(in_ECX + 0x12) = param_1;
  uStack_4 = 0;
  in_ECX[0xe] = 0;
  *(byte *)((int)in_ECX + 0x49) = *(byte *)((int)in_ECX + 0x49) & 0xc0 | param_5 & 1;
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
    in_ECX[4] = 0;
  }
  else {
    *puVar1 = 0;
    in_ECX[4] = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}

