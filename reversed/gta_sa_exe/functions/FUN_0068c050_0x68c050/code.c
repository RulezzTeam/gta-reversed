/*
 * Decompiled function
 * Entry address: 0x68c050
 * Signature: undefined FUN_0068c050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * CALLEE: FUN_005e06e0 @ 0x5e06e0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_0040198b @ 0x40198b | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0068c050(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846e03;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((param_3 == '\0') && (ExceptionList = &pvStack_c, *(int **)(in_ECX + 8) != (int *)0x0)) &&
     (ExceptionList = &pvStack_c, iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
     iVar1 == param_1)) {
    ExceptionList = pvStack_c;
    return *(undefined4 *)(in_ECX + 8);
  }
  if (param_1 < 0x2d5) {
    if (param_1 == 0x2d4) {
      if (*(int *)(param_2 + 0x58c) != 0) {
        if (((*(uint *)(*(int *)(in_ECX + 0xc) + 0x46c) & 0x100) == 0) ||
           (*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) == 0)) {
          iVar1 = FUN_0061a5a0(0x2c);
          uStack_4 = 2;
          if (iVar1 != 0) {
            FUN_0063cc30(*(undefined4 *)(param_2 + 0x58c),*(undefined4 *)(in_ECX + 0xc),0x37,2,
                         0x41a00000);
          }
        }
        else if (*(int *)(*(int *)(param_2 + 0x58c) + 0x590) == 9) {
          iVar1 = FUN_0061a5a0(0x2c);
          uStack_4 = 0;
          if (iVar1 != 0) {
            iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
            FUN_0063cc30(*(undefined4 *)(param_2 + 0x58c),iVar1,0x35,2,
                         (float)*(byte *)(iVar1 + 0x3d0) + 10.0);
          }
        }
        else {
          iVar1 = FUN_0061a5a0(0x2c);
          uStack_4 = 1;
          if (iVar1 != 0) {
            iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
            FUN_0063cc30(*(undefined4 *)(param_2 + 0x58c),iVar1,0x12,2,
                         (float)*(byte *)(iVar1 + 0x3d0) + 10.0);
          }
        }
      }
    }
    else {
      switch(param_1) {
      case 700:
        iVar1 = FUN_0061a5a0(0x50);
        uStack_4 = 5;
        if (iVar1 != 0) {
          FUN_00640340(*(undefined4 *)(param_2 + 0x58c),0,0);
        }
        break;
      case 0x2bd:
        iVar1 = FUN_0061a5a0(0x50);
        uStack_4 = 4;
        if (iVar1 != 0) {
          FUN_006402f0(*(undefined4 *)(param_2 + 0x58c));
        }
        break;
      case 0x2c0:
        iVar1 = FUN_0061a5a0(0x34);
        uStack_4 = 8;
        if (iVar1 != 0) {
          FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        }
        break;
      case 0x2c5:
        iVar1 = FUN_0061a5a0(0x60);
        uStack_4 = 6;
        if (iVar1 != 0) {
          FUN_0063c340(*(undefined4 *)(param_2 + 0x58c),0,0);
        }
      }
    }
  }
  else {
    if (param_1 == 1000) {
      iVar1 = FUN_0061a5a0(0x38);
      uStack_4 = 3;
      if (iVar1 != 0) {
        FUN_00620e30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0,0,0,1);
      }
    }
    else {
      if (param_1 != 0x3fe) {
        if ((param_1 == 0x516) && (*(int *)(in_ECX + 0xc) != 0)) {
          FUN_005e06e0();
        }
        goto switchD_0068c0c7_caseD_2be;
      }
      iVar1 = FUN_0061a5a0(0x44);
      uStack_4 = 7;
      if (iVar1 != 0) {
        FUN_006217d0(*(undefined4 *)(in_ECX + 0xc),0,0x428c0000,0x46,8,0);
      }
    }
    uStack_4 = 0xffffffff;
    FUN_005e6280(0x16);
  }
switchD_0068c0c7_caseD_2be:
  uVar2 = FUN_0040198b();
  return uVar2;
}

