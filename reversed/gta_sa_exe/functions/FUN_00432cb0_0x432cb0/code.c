/*
 * Decompiled function
 * Entry address: 0x432cb0
 * Signature: undefined FUN_00432cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: thunk_FUN_0156a4a0 @ 0x42f870 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00432cb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c [12];
  
  switch(*(undefined1 *)(param_1 + 0x3ba)) {
  case 0:
  case 1:
  case 7:
  case 10:
  case 0xb:
  case 0x22:
  case 0x2d:
  case 0x2e:
  case 0x31:
  case 0x32:
    FUN_0042f5a0(param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0x15:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x2b:
  case 0x2c:
  case 0x40:
    uVar1 = FUN_0056e010(auStack_c,0xffffffff,1,*(int *)(param_1 + 0x594) == 5);
    thunk_FUN_0156a4a0(param_1,uVar1);
    return;
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x21:
    thunk_FUN_0156a4a0(param_1,param_1 + 0x3ec,1,*(int *)(param_1 + 0x594) == 5);
    return;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x3c:
  case 0x3d:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
    iVar2 = *(int *)(param_1 + 0x41c);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
      }
      thunk_FUN_0156a4a0(param_1,iVar2,1,
                         CONCAT31((int3)((uint)*(int *)(param_1 + 0x594) >> 8),
                                  *(int *)(param_1 + 0x594) == 5));
    }
  }
  return;
}

