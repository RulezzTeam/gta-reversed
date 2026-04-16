/*
 * Decompiled function
 * Entry address: 0x6705d6
 * Signature: undefined FUN_006705d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_006493e0 @ 0x6493e0 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006705d6(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_EDI;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845642;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x341) {
    if (param_1 == 0x340) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 5;
      if (iVar1 != 0) {
        if (*(int *)(param_2 + 0x14) != 0) {
          uVar2 = FUN_006493e0(*(int *)(param_2 + 0x14) + 0x30,*(undefined4 *)(in_ECX + 0x24));
          ExceptionList = unaff_EDI;
          return uVar2;
        }
        uVar2 = FUN_006493e0(param_2 + 4,*(undefined4 *)(in_ECX + 0x24));
        ExceptionList = unaff_EDI;
        return uVar2;
      }
    }
    else if (param_1 == 0x2bd) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x50);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_006402f0(*(undefined4 *)(in_ECX + 0x20));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x2c6) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x3c);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_0063ce00(*(undefined4 *)(in_ECX + 0x20),in_ECX + 0xc,0xbf800000,0,0xffffffff,
                             0xbf800000,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x387) {
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 4;
    if (iVar1 != 0) {
      uVar2 = FUN_00668120(*(undefined4 *)(in_ECX + 0x18),in_ECX + 0xc,
                           *(undefined4 *)(in_ECX + 0x1c),0x40000000,0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x38a) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x60);
    uStack_4 = 0;
    if (iVar1 != 0) {
      pvVar3 = *(void **)(in_ECX + 0x1c);
      uVar2 = FUN_0066ea30(*(undefined4 *)(in_ECX + 0x18),in_ECX + 0xc,pvVar3,0x40400000,0x40000000,
                           0,0xffffffff,1);
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

