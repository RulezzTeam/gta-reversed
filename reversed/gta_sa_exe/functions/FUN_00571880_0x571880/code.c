/*
 * Decompiled function
 * Entry address: 0x571880
 * Signature: undefined FUN_00571880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00562390 @ 0x562390 | (global)
 * CALLEE: FUN_005a8020 @ 0x5a8020 | (global)
 * CALLEE: FUN_005a78f0 @ 0x5a78f0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_00571880(void)

{
  void *pvVar1;
  int iVar2;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cdeb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*in_ECX == 0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x29c);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      *(undefined4 *)((int)pvVar1 + 0x22c) = 0;
      *(undefined ***)((int)pvVar1 + 0x21c) = &PTR_LAB_0085f368;
    }
    *in_ECX = (int)pvVar1;
  }
  FUN_00562390();
  if (in_ECX[1] == 0) {
    pvVar1 = operator_new(0x78);
    uStack_4 = 0;
    if (pvVar1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005a8020();
    }
    uStack_4 = 0xffffffff;
    in_ECX[1] = iVar2;
  }
  FUN_005a78f0();
  ExceptionList = pvStack_c;
  return;
}

