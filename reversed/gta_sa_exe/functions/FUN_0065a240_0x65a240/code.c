/*
 * Decompiled function
 * Entry address: 0x65a240
 * Signature: undefined FUN_0065a240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_0065a240(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843eac;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2c7) {
    if (param_1 == 0x2c6) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x3c);
      uStack_4 = 0;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)
                 FUN_0063ce00(*(undefined4 *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18) + 4,0x41f00000,0
                              ,0xffffffff,0x41c80000,2);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0x6d) {
      ExceptionList = &pvStack_c;
      puVar3 = (undefined4 *)FUN_0061a5a0(0x10);
      uStack_4 = 3;
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = *(undefined4 *)(in_ECX + 0x18);
        FUN_0061a3b0();
        *puVar3 = &PTR_FUN_0086f5d0;
        puVar3[3] = uVar1;
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0x2c5) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x60);
      uStack_4 = 1;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0063c340(*(undefined4 *)(in_ECX + 0xc),0,0);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
  }
  else if (param_1 == 0x2c7) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x24);
    uStack_4 = 2;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0063cb10(*(undefined4 *)(in_ECX + 0xc),0,0x41200000);
      ExceptionList = pvStack_c;
      return puVar3;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

