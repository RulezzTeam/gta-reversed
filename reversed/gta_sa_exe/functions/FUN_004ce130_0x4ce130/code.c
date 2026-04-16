/*
 * Decompiled function
 * Entry address: 0x4ce130
 * Signature: undefined FUN_004ce130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004cf080 @ 0x4cf080 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004ce130(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bcab;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 4) + (param_1 - *(int *)(in_ECX + 0xc)) * 0x14;
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    FUN_004d41c0(*(undefined4 *)(iVar1 + 0x10));
    pvVar2 = operator_new(0x3c);
    uStack_4 = 0;
    if (pvVar2 != (void *)0x0) {
      uVar3 = FUN_004cf080(iVar1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

