/*
 * Decompiled function
 * Entry address: 0x659e96
 * Signature: undefined FUN_00659e96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00658860 @ 0x658860 | (global)
 * CALLEE: FUN_00658af0 @ 0x658af0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 */

undefined4 * FUN_00659e96(int param_1,undefined4 param_2)

{
  void *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843e51;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x387) {
    if (param_1 == 0x386) {
      fVar3 = (float10)FUN_00658af0(param_2);
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 0;
      if (iVar2 != 0) {
        puVar1 = (undefined4 *)FUN_00667e20((float)fVar3,0x3f000000,0x3e4ccccd);
        ExceptionList = pvStack_c;
        return puVar1;
      }
    }
    else if (param_1 == 0x66) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 1;
      if (iVar2 != 0) {
        puVar1 = (undefined4 *)FUN_00658860(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return puVar1;
      }
    }
    else if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      puVar1 = (undefined4 *)FUN_0061a5a0(8);
      uStack_4 = 2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0061a390();
        *puVar1 = &PTR_FUN_00859cfc;
        ExceptionList = pvStack_c;
        return puVar1;
      }
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

