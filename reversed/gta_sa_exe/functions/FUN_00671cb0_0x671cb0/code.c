/*
 * Decompiled function
 * Entry address: 0x671cb0
 * Signature: undefined FUN_00671cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562470 @ 0x48df30 | (global)
 * CALLEE: FUN_0066f530 @ 0x66f530 | (global)
 * CALLEE: FUN_00631ae0 @ 0x631ae0 | (global)
 * CALLEE: FUN_00631910 @ 0x631910 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00669f60 @ 0x669f60 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined4 FUN_00671cb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008457c2;
  pvStack_c = ExceptionList;
  if (param_2 < 0x2c1) {
    if (param_2 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(param_1 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_2 == 0xe1) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x14);
      uStack_4 = 3;
      if (iVar1 != 0) {
        fVar3 = (float10)FUN_0066f530(param_1);
        uVar2 = FUN_00631910(2000,(float)fVar3);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_2 == 0xe3) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x14);
      uStack_4 = 4;
      if (iVar1 != 0) {
        fVar3 = (float10)FUN_0066f530(param_1);
        uVar2 = FUN_00631ae0(2000,(float)fVar3);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_2 == 0x1a5) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562470();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_2 == 0x2cf) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x70);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_005ff940(*(undefined4 *)(param_1 + 0x58c),2000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_2 == 900) {
    ExceptionList = &pvStack_c;
    FUN_00669f60(param_1,auStack_18,in_ECX + 0x1c);
    iVar1 = FUN_0061a5a0(0x30);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0xc),auStack_18,*(undefined4 *)(in_ECX + 0x14),0
                           ,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

