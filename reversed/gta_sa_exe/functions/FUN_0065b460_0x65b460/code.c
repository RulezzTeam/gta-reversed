/*
 * Decompiled function
 * Entry address: 0x65b460
 * Signature: undefined FUN_0065b460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00630f20 @ 0x630f20 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0065b460(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843f42;
  pvStack_c = ExceptionList;
  if (param_1 < 0x385) {
    if (param_1 == 900) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x30);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_00667cd0(7,in_ECX + 0x18,0x3f000000,0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      if (param_1 == 0xf4) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x40);
        uStack_4 = 3;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_00632bd0();
        }
        uStack_4 = 0xffffffff;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 4;
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_0061a8b0(0,0xa5,0x40800000,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar3);
        iVar1 = FUN_0061a5a0(0x1c);
        uStack_4 = 5;
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_00630f20(2000);
        }
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar3);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      if (param_1 == 0x2ca) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x14);
        uStack_4 = 0;
        if (iVar1 != 0) {
          uVar2 = thunk_FUN_015667c0(0,1,0);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
  }
  else if (param_1 == 0x387) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_00668120(7,in_ECX + 0x18,0x3f000000,0x40000000,0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

