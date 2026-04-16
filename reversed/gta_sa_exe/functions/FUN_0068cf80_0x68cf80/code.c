/*
 * Decompiled function
 * Entry address: 0x68cf80
 * Signature: undefined FUN_0068cf80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00640390 @ 0x640390 | (global)
 * CALLEE: FUN_006403e0 @ 0x6403e0 | (global)
 * CALLEE: FUN_00640430 @ 0x640430 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00649450 @ 0x649450 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_00621c00 @ 0x621c00 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0068b620 @ 0x68b620 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: char | char
 */

undefined4 FUN_0068cf80(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846fb8;
  pvStack_c = ExceptionList;
  if (param_1 < 0x38c) {
    if (param_1 == 0x38b) {
      param_1 = 0x40400000;
      if ((*(byte *)(*(int *)(in_ECX + 0x10) + 0x474) & 0x40) != 0) {
        param_1 = 0x40800000;
      }
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x4c);
      uStack_4 = 5;
      if (iVar4 != 0) {
        uVar5 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0x10),50000,1000,param_1,0x40000000,
                                   0x40000000,1,1);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else {
      switch(param_1) {
      case 0x2bf:
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x54);
        uStack_4 = 3;
        if (iVar4 != 0) {
          uVar5 = FUN_00640430(*(undefined4 *)(in_ECX + 0x10),100000);
          ExceptionList = pvStack_c;
          return uVar5;
        }
        break;
      case 0x2d2:
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x50);
        uStack_4 = 1;
        if (iVar4 != 0) {
          uVar5 = FUN_00640390(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c));
          ExceptionList = pvStack_c;
          return uVar5;
        }
        break;
      case 0x2d8:
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x50);
        uStack_4 = 2;
        if (iVar4 != 0) {
          uVar5 = FUN_006403e0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c),8);
          ExceptionList = pvStack_c;
          return uVar5;
        }
        break;
      case 0x33d:
        iVar4 = *(int *)(param_2 + 0x14) + 0x30;
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar4 = param_2 + 4;
        }
        iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
        if (iVar3 == 0) {
          iVar3 = *(int *)(in_ECX + 0x10) + 4;
        }
        else {
          iVar3 = iVar3 + 0x30;
        }
        ExceptionList = &pvStack_c;
        FUN_0040fe60(auStack_18,iVar3,iVar4);
        iVar4 = FUN_0061a5a0(0x1c);
        uStack_4 = 7;
        if (iVar4 != 0) {
          uVar5 = FUN_00649450(*(undefined4 *)(in_ECX + 0x10),auStack_18);
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
    }
  }
  else if (param_1 < 0x44d) {
    if (param_1 == 0x44c) {
      ExceptionList = &pvStack_c;
      if ((*(int *)(*(int *)(in_ECX + 0x10) + 0x58c) != 0) &&
         (ExceptionList = &pvStack_c, cVar2 = FUN_006d1c40(*(int *)(in_ECX + 0x10)), cVar2 != '\0'))
      {
        pbVar1 = (byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x58c) + 0x428);
        *pbVar1 = *pbVar1 | 0x20;
        iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 0x58c);
        *(byte *)(iVar4 + 0x36) = *(byte *)(iVar4 + 0x36) & 7 | 0x48;
      }
      iVar4 = FUN_0061a5a0(0x14);
      uStack_4 = 4;
      if (iVar4 != 0) {
        uVar5 = FUN_0068b620(*(undefined4 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else if (param_1 == 1000) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x38);
      uStack_4 = 0;
      if (iVar4 != 0) {
        uVar5 = FUN_00620e30(*(undefined4 *)(in_ECX + 0x10),0xffffffff,0,0,0,1);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else if (param_1 == 0x3eb) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 6;
      if (iVar4 != 0) {
        uVar5 = FUN_00621c00(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c),0,0,0);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

