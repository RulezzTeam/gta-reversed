/*
 * Decompiled function
 * Entry address: 0x6533e0
 * Signature: undefined FUN_006533e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_00653160 @ 0x653160 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined4 FUN_006533e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843406;
  pvStack_c = ExceptionList;
  if (param_1 == 0x1f5) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x14);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00653160(*(undefined4 *)(in_ECX + 0x18));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x386) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 0;
    if (iVar1 != 0) {
      fVar3 = (float10)FUN_0053cbe0(-*(float *)(in_ECX + 0xc),-*(float *)(in_ECX + 0x10),0,0);
      uVar2 = FUN_00667e20((float)fVar3,0x40000000,0x3e4ccccd);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}

