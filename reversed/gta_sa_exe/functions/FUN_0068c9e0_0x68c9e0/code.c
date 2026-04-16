/*
 * Decompiled function
 * Entry address: 0x68c9e0
 * Signature: undefined FUN_0068c9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00460c80 @ 0x460c80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0041c9d0 @ 0x41c9d0 | (global)
 * CALLEE: FUN_0041caa0 @ 0x41caa0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * CALLEE: FUN_0068ba70 @ 0x68ba70 | (global)
 * CALLEE: FUN_0040600b @ 0x40600b | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_0068c9e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846ea8;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2c6) {
    if (param_1 == 0x2c5) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x60);
      uStack_4 = 0;
      if (iVar2 != 0) {
        FUN_0063c340(*(undefined4 *)(in_ECX + 0xc),0,0);
      }
    }
    else if (param_1 < 0x2be) {
      if (param_1 == 0x2bd) {
        ExceptionList = &pvStack_c;
        FUN_00600b50(6);
        iVar2 = FUN_0061a5a0(0x50);
        uStack_4 = 3;
        if (iVar2 != 0) {
          FUN_006402f0(*(undefined4 *)(in_ECX + 0xc));
        }
      }
      else if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x20);
        uStack_4 = 5;
        if (iVar2 != 0) {
          FUN_0062f310(1000,1,0,0x41000000);
        }
      }
      else {
        ExceptionList = &pvStack_c;
        if (param_1 == 700) {
          ExceptionList = &pvStack_c;
          FUN_00600b50(6);
          iVar2 = FUN_0061a5a0(0x50);
          uStack_4 = 4;
          if (iVar2 != 0) {
            FUN_00640340(*(undefined4 *)(in_ECX + 0xc),0,0);
          }
        }
      }
    }
    else {
      ExceptionList = &pvStack_c;
      if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        FUN_00600b50(1);
        iVar2 = FUN_0061a5a0(0x34);
        uStack_4 = 1;
        if (iVar2 != 0) {
          FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),0,0,1,0);
        }
      }
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if (param_1 < 0x450) {
      if (param_1 == 0x44f) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x18);
        uStack_4 = 2;
        if (iVar2 != 0) {
          FUN_0068ba70();
        }
      }
      else if (param_1 == 0x2d4) {
        ExceptionList = &pvStack_c;
        cVar1 = FUN_005df8f0();
        if (cVar1 == '\0') {
          if ((*(uint *)(*(int *)(in_ECX + 0x14) + 0x46c) & 0x100) == 0) {
            iVar2 = 0x37;
          }
          else {
            iVar2 = _rand();
            iVar2 = (uint)(((byte)iVar2 & 3) < 2) * 2 + 2;
          }
        }
        else if ((*(uint *)(*(int *)(in_ECX + 0x14) + 0x46c) & 0x100) == 0) {
          iVar2 = 0x2b;
          FUN_0041caa0(*(undefined4 *)(in_ECX + 0xc));
        }
        else {
          cVar1 = FUN_0041c9d0();
          iVar2 = (int)cVar1;
          FUN_0041caa0(*(undefined4 *)(in_ECX + 0xc));
        }
        iVar4 = FUN_0061a5a0(0x2c);
        uStack_4 = 6;
        if (iVar4 != 0) {
          iVar4 = *(int *)(in_ECX + 0x14);
          if ((*(uint *)(iVar4 + 0x46c) & 0x100) != 0) {
            iVar4 = *(int *)(iVar4 + 0x58c);
          }
          uVar5 = 0x41200000;
          uVar3 = FUN_00821b40(0x41200000);
          FUN_0063cc30(*(undefined4 *)(in_ECX + 0xc),iVar4,iVar2,uVar3,uVar5);
        }
      }
      else {
        ExceptionList = &pvStack_c;
        if (param_1 == 0x390) {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x50);
          uStack_4 = 7;
          if (iVar2 != 0) {
            uVar3 = FUN_00407180(0,8);
            FUN_00460c80(4,uVar3);
          }
        }
      }
    }
  }
  FUN_0040600b();
  return;
}

