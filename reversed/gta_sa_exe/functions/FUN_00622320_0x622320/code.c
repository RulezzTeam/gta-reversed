/*
 * Decompiled function
 * Entry address: 0x622320
 * Signature: undefined FUN_00622320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01564820 @ 0x48e0a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00622320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f8a1;
  pvStack_c = ExceptionList;
  if (param_1 < 0x3e9) {
    if (param_1 == 1000) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x38);
      uStack_4 = 0;
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_00620e30(*(undefined4 *)(in_ECX + 0x10),0xffffffff,0,0,0,1);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      puVar3 = (undefined4 *)FUN_0061a5a0(8);
      uStack_4 = 2;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0061a390();
        *puVar3 = &PTR_FUN_00859cfc;
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0x1a6) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_00407180(3000,4000);
        puVar3 = (undefined4 *)thunk_FUN_01564820(uVar2);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

