/*
 * Decompiled function
 * Entry address: 0x642fa0
 * Signature: undefined FUN_00642fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_006493e0 @ 0x6493e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00642fa0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  void *unaff_EDI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008421c2;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2ce) {
    if (param_1 == 0x2cd) {
      ExceptionList = &pvStack_c;
      puVar1 = (undefined4 *)FUN_0061a5a0(0xc);
      uStack_4 = 3;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0061a3b0();
        *puVar1 = &PTR_FUN_0086ea14;
        ExceptionList = pvStack_c;
        return puVar1;
      }
    }
    else {
      switch(param_1) {
      case 700:
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x50);
        uStack_4 = 2;
        if (iVar2 != 0) {
          puVar1 = (undefined4 *)FUN_00640340(in_ECX[3],0,0);
          ExceptionList = pvStack_c;
          return puVar1;
        }
        break;
      case 0x2bd:
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x50);
        uStack_4 = 1;
        if (iVar2 != 0) {
          puVar1 = (undefined4 *)FUN_006402f0(in_ECX[3]);
          ExceptionList = pvStack_c;
          return puVar1;
        }
        break;
      case 0x2c5:
        ExceptionList = &pvStack_c;
        (**(code **)(*in_ECX + 0x2c))();
        iVar2 = FUN_0061a5a0(0x60);
        uStack_4 = 0;
        if (iVar2 != 0) {
          puVar1 = (undefined4 *)FUN_0063c340(in_ECX[3],0,0);
          ExceptionList = pvStack_c;
          return puVar1;
        }
        break;
      case 0x2ca:
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x14);
        uStack_4 = 4;
        if (iVar2 != 0) {
          puVar1 = (undefined4 *)thunk_FUN_015667c0(0,1,0);
          ExceptionList = pvStack_c;
          return puVar1;
        }
      }
    }
  }
  else if (param_1 == 0x340) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x34);
    uStack_4 = 5;
    if (iVar2 != 0) {
      if (*(int *)(param_2 + 0x14) == 0) {
        puVar1 = (undefined4 *)FUN_006493e0(param_2 + 4,in_ECX[5]);
        ExceptionList = unaff_EDI;
        return puVar1;
      }
      puVar1 = (undefined4 *)FUN_006493e0(*(int *)(param_2 + 0x14) + 0x30,in_ECX[5]);
      ExceptionList = unaff_EDI;
      return puVar1;
    }
  }
  else if (param_1 == 0x390) {
    ExceptionList = &pvStack_c;
    puVar1 = (undefined4 *)FUN_00673d00(param_2);
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

