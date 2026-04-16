/*
 * Decompiled function
 * Entry address: 0x6688d0
 * Signature: undefined FUN_006688d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 */

undefined4 FUN_006688d0(int param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844f31;
  pvStack_c = ExceptionList;
  if (param_1 == 0x387) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00668120(in_ECX[3],in_ECX + 8,in_ECX[0xb],in_ECX[0xc],0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x3fc) {
    ExceptionList = &pvStack_c;
    iVar1 = (**(code **)(*in_ECX + 0x10))();
    if (iVar1 == 0x385) {
      iVar1 = FUN_0061a5a0(0x3c);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = 3;
LAB_00668969:
        uVar2 = FUN_0061f3f0(in_ECX[4],in_ECX + 5,0,uVar2,1,600000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      iVar1 = FUN_0061a5a0(0x3c);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = 0;
        goto LAB_00668969;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

