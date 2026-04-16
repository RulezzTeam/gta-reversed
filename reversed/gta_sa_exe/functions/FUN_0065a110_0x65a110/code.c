/*
 * Decompiled function
 * Entry address: 0x65a110
 * Signature: undefined FUN_0065a110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006592a0 @ 0x6592a0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_0065a110(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843e76;
  pvStack_c = ExceptionList;
  if (param_1 == 0x19d) {
    ExceptionList = &pvStack_c;
    puVar2 = (undefined4 *)FUN_0061a5a0(0x34);
    uStack_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      pvVar4 = (void *)0x40800000;
      FUN_0061abe0(0,0x8e,0x40800000,0xc0800000,3000,0x19d,"HandsUp",0);
      *puVar2 = &PTR_FUN_0085a29c;
      ExceptionList = pvVar4;
      return puVar2;
    }
  }
  else if (param_1 == 0x386) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar6 = 0x3e4ccccd;
      uVar5 = 0x3f000000;
      fVar3 = (float10)FUN_006592a0(param_2);
      puVar2 = (undefined4 *)FUN_00667e20((float)fVar3,uVar5,uVar6);
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

