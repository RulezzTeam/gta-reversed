/*
 * Decompiled function
 * Entry address: 0x4c95c0
 * Signature: undefined FUN_004c95c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c94c0 @ 0x4c94c0 | (global)
 * CALLEE: FUN_004c8d60 @ 0x4c8d60 | (global)
 * CALLEE: FUN_004c4f70 @ 0x4c4f70 | (global)
 * CALLEE: FUN_004c7b10 @ 0x4c7b10 | (global)
 * CALLEE: FUN_004c5460 @ 0x4c5460 | (global)
 * CALLEE: FUN_004c8900 @ 0x4c8900 | (global)
 * CALLEE: FUN_004c8e60 @ 0x4c8e60 | (global)
 * CALLEE: FUN_004c8bd0 @ 0x4c8bd0 | (global)
 * CALLEE: FUN_004c9450 @ 0x4c9450 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004c95c0(undefined4 param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bc6b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)FUN_004c94c0();
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004c8d60();
  }
  *(undefined4 *)(in_ECX + 0x5c) = uVar2;
  uStack_4 = 0xffffffff;
  FUN_004c4f70(param_1);
  FUN_004c7b10();
  FUN_004c5460((&PTR_PTR_008a7740)[*(int *)(in_ECX + 0x3c)]);
  FUN_004c8900();
  FUN_004c8e60();
  FUN_004c8bd0();
  *(undefined1 *)(in_ECX + 0x2d2) = 0xff;
  *(undefined1 *)(in_ECX + 0x2d3) = 0xff;
  *(undefined1 *)(in_ECX + 0x2d4) = 0xff;
  *(undefined1 *)(in_ECX + 0x2d5) = 0xff;
  FUN_004c9450();
  ExceptionList = pvVar1;
  return;
}

