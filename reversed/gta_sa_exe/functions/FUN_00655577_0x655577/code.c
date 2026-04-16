/*
 * Decompiled function
 * Entry address: 0x655577
 * Signature: undefined FUN_00655577(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0061a900 @ 0x61a900 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

undefined4 * FUN_00655577(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  float10 fVar3;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  if (param_3 == 0x19c) {
    ExceptionList = &pvStack_4;
    puVar2 = (undefined4 *)FUN_0061a5a0(0x20);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0061a900(0,0x8f,0x40800000,0x19c,"Cower",0);
      *puVar2 = &PTR_FUN_0085a0d0;
      ExceptionList = pvStack_4;
      return puVar2;
    }
  }
  else if (param_3 == 0x386) {
    ExceptionList = &pvStack_4;
    iVar1 = FUN_0061a5a0(0x18);
    if (iVar1 != 0) {
      fVar3 = (float10)FUN_0053cbe0(-*(float *)(in_ECX + 0xc),-*(float *)(in_ECX + 0x10),0,0);
      puVar2 = (undefined4 *)FUN_00667e20((float)fVar3,0x40000000,0x3e4ccccd);
      ExceptionList = pvStack_4;
      return puVar2;
    }
    ExceptionList = pvStack_4;
    return (undefined4 *)0x0;
  }
  ExceptionList = pvStack_4;
  return (undefined4 *)0x0;
}

