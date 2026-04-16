/*
 * Decompiled function
 * Entry address: 0x694e20
 * Signature: undefined FUN_00694e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00694e20(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008475f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_00870cc0;
  in_ECX[3] = param_1;
  uVar1 = DAT_00b7cb84;
  *(byte *)((int)in_ECX + 0x1e) = *(byte *)((int)in_ECX + 0x1e) & 0xfe;
  uStack_4 = 0;
  in_ECX[4] = uVar1;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined2 *)(in_ECX + 7) = 4;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  puVar2 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
  }
  in_ECX[6] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  ExceptionList = pvStack_c;
  return;
}

