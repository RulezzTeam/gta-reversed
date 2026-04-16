/*
 * Decompiled function
 * Entry address: 0x4f39ca
 * Signature: undefined FUN_004f39ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004f3a3e @ 0x4f3a3e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004f39ca(void)

{
  uint uVar1;
  void *pvVar2;
  undefined4 in_ECX;
  int unaff_EBP;
  uint uVar3;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uVar1 = *(uint *)(unaff_EBP + 8);
  uVar3 = uVar1 | 0xf;
  ExceptionList = &pvStack_4;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  *(undefined4 *)(unaff_EBP + -0x18) = in_ECX;
  *(uint *)(unaff_EBP + -0x14) = uVar3;
  if (uVar3 == 0xffffffff) {
    *(uint *)(unaff_EBP + -0x14) = uVar1;
    uVar3 = uVar1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pvVar2 = operator_new(uVar3 + 1);
  *(void **)(unaff_EBP + 8) = pvVar2;
  FUN_004f3a3e();
  return;
}

