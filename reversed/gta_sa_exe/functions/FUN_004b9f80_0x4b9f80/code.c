/*
 * Decompiled function
 * Entry address: 0x4b9f80
 * Signature: undefined FUN_004b9f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b7d0 @ 0x63b7d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_004b9f80(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aafb;
  pvStack_c = ExceptionList;
  if (((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0))
  {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0063b7d0(iVar2);
    }
    in_ECX[9] = iVar2;
  }
  ExceptionList = pvStack_c;
  return;
}

