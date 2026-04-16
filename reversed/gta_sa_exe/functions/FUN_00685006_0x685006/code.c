/*
 * Decompiled function
 * Entry address: 0x685006
 * Signature: undefined FUN_00685006(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00661dc0 @ 0x661dc0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00685006(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *in_EAX;
  int iVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846b01;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 == 0x2c0) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x34);
    uStack_4 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
      ExceptionList = pvStack_c;
      return iVar3;
    }
  }
  else {
    if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x58);
      uStack_4 = 1;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00661dc0(*(undefined4 *)(in_ECX + 0xc),50000,1000,0x3f000000,0x40a00000,
                             0x40000000,0,0);
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x18);
      uVar2 = *(undefined4 *)(in_ECX + 0x1c);
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(in_ECX + 0x14);
      *(undefined4 *)(iVar3 + 0x48) = uVar1;
      *(undefined4 *)(iVar3 + 0x4c) = uVar2;
      *(byte *)(iVar3 + 0x54) = *(byte *)(iVar3 + 0x54) | 8;
      *(undefined4 *)(iVar3 + 0x50) = 7;
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (param_1 == 0xcb) {
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar3 != 0) {
        iVar3 = FUN_0062f310(10,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return iVar3;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

