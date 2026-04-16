/*
 * Decompiled function
 * Entry address: 0x631996
 * Signature: undefined FUN_00631996(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00631996(int param_1)

{
  void *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840566;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 == 0xe0) {
    puVar2 = (undefined4 *)FUN_0061a5a0(0x18);
    uStack_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0061a3b0();
      *puVar2 = &PTR_LAB_0086df98;
      puVar2[3] = 0;
      puVar2[4] = 0;
      *(undefined1 *)(puVar2 + 5) = 0;
      *(undefined1 *)((int)puVar2 + 0x15) = 0;
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  else if (param_1 == 0x386) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00667e20(*(undefined4 *)(in_ECX + 0x10),0x3f000000,0x3e4ccccd);
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

