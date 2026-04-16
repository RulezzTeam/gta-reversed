/*
 * Decompiled function
 * Entry address: 0x6408d0
 * Signature: undefined FUN_006408d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_0064f190 @ 0x64f190 | (global)
 * CALLEE: FUN_0063b030 @ 0x63b030 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00649620 @ 0x649620 | (global)
 * CALLEE: FUN_005f3b70 @ 0x5f3b70 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_00401e7e @ 0x401e7e | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_006408d0(int param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841f93;
  pvStack_c = ExceptionList;
  if (param_1 < 0x342) {
    if (param_1 == 0x341) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x10);
      uStack_4 = 5;
      if (iVar3 != 0) {
        FUN_00649620(*(undefined4 *)(in_ECX + 0x10));
      }
    }
    else if (param_1 == 0xf4) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 6;
      if (iVar3 != 0) {
        FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 7;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar4);
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 8;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0062f310(1000,0,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar4);
    }
    else if (param_1 == 0x2c8) {
      if (*(char *)(in_ECX + 0x18) == '\0') {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x2c);
        uStack_4 = 4;
        if (iVar3 != 0) {
          iVar3 = FUN_0063b030(*(undefined4 *)(in_ECX + 0xc),0,0xffffffff,1);
          *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
          goto LAB_00640b9e;
        }
      }
      else {
        ExceptionList = &pvStack_c;
        uVar4 = FUN_0064f190(*(undefined4 *)(in_ECX + 0xc),0);
        iVar3 = FUN_0061a5a0(0x2c);
        uStack_4 = 3;
        if (iVar3 != 0) {
          iVar3 = FUN_0063b030(*(undefined4 *)(in_ECX + 0xc),uVar4,0xffffffff,1);
          *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
          goto LAB_00640b9e;
        }
      }
      uRam0000001c = *(undefined4 *)(in_ECX + 0x1c);
    }
    else {
      ExceptionList = &pvStack_c;
      if (param_1 == 0x2cf) {
        ExceptionList = &pvStack_c;
        iVar3 = FUN_0061a5a0(0x70);
        uStack_4 = 0;
        if (iVar3 != 0) {
          FUN_005ff940(*(undefined4 *)(in_ECX + 0xc),0);
        }
      }
    }
  }
  else if (param_1 == 0x387) {
    ExceptionList = &pvStack_c;
    cVar2 = FUN_005f3b70(param_2,*(undefined4 *)(in_ECX + 0xc),auStack_18);
    if (cVar2 == '\0') {
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 0xc) + 0x22)] + 0x14)
                        + 0x24);
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar3 != 0) {
        iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
        if (iVar3 == 0) {
          iVar3 = *(int *)(in_ECX + 0xc) + 4;
        }
        else {
          iVar3 = iVar3 + 0x30;
        }
        FUN_00668120(*(undefined4 *)(in_ECX + 0x1c),iVar3,fVar1 + 1.5,0x40000000,0,0);
      }
    }
    else {
      iVar3 = FUN_0061a5a0(0x28);
      uStack_4 = 1;
      if (iVar3 != 0) {
        FUN_00668120(*(undefined4 *)(in_ECX + 0x1c),auStack_18,0x3fc00000,0x40000000,0,0);
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if (param_1 == 0x516) {
      ExceptionList = &pvStack_c;
    }
  }
LAB_00640b9e:
  FUN_00401e7e();
  return;
}

