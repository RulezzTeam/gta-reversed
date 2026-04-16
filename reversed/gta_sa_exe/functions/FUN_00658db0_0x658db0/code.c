/*
 * Decompiled function
 * Entry address: 0x658db0
 * Signature: undefined FUN_00658db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00658ab0 @ 0x658ab0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_00406a25 @ 0x658770 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00658db0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843bee;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2c6) {
    if (param_1 == 0x2c5) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x60);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_0063c340(*(undefined4 *)(in_ECX + 0xc),0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 < 0x2bd) {
      if (param_1 == 700) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x50);
        uStack_4 = 5;
        if (iVar1 != 0) {
          uVar2 = FUN_00640340(*(undefined4 *)(in_ECX + 0xc),0xb,0);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0x65) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x10);
        uStack_4 = 8;
        if (iVar1 != 0) {
          uVar2 = FUN_00658ab0(*(undefined4 *)(in_ECX + 0x18));
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 7;
        if (iVar1 != 0) {
          uVar2 = FUN_0062f310(10000,0,0,0x41000000);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
    else if (param_1 == 0x2bd) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x50);
      uStack_4 = 6;
      if (iVar1 != 0) {
        uVar2 = FUN_006402f0(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)(in_ECX + 0x28) = 1;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 9;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x2c6:
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x3c);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0063ce00(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x1c,0x41f00000,0,0xffffffff,
                             0xbf800000,2);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      break;
    case 0x2c7:
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x24);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0063cb10(*(undefined4 *)(in_ECX + 0xc),2,0x41f00000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      break;
    case 0x387:
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 4;
      if (iVar1 != 0) {
        uVar2 = FUN_00668120(6,in_ECX + 0x1c,0x3e000000,0x40000000,0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      break;
    case 0x390:
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar1 != 0) {
        pvVar3 = (void *)FUN_00407180(0,8,1);
        uVar2 = thunk_FUN_00406a25(4);
        ExceptionList = pvVar3;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

