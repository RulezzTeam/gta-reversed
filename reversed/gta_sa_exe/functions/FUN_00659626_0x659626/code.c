/*
 * Decompiled function
 * Entry address: 0x659626
 * Signature: undefined FUN_00659626(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_006586a0 @ 0x6586a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_00659626(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843ce1;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x1a8) {
    if (param_1 == 0x1a7) {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_006586a0();
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else {
      if (param_1 == 200) {
        ExceptionList = &pvStack_c;
        puVar2 = (undefined4 *)FUN_0061a5a0(8);
        uStack_4 = 2;
        if (puVar2 == (undefined4 *)0x0) {
          ExceptionList = pvStack_c;
          return (undefined4 *)0x0;
        }
        FUN_0061a390();
        *puVar2 = &PTR_FUN_00859cfc;
        ExceptionList = pvStack_c;
        return puVar2;
      }
      if (param_1 == 0xca) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = 1;
        if (iVar1 != 0) {
          puVar2 = (undefined4 *)thunk_FUN_01562630(100000);
          ExceptionList = pvStack_c;
          return puVar2;
        }
      }
    }
  }
  else if (param_1 == 0x516) {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

