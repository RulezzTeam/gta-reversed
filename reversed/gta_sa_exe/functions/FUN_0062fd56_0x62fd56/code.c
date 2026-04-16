/*
 * Decompiled function
 * Entry address: 0x62fd56
 * Signature: undefined FUN_0062fd56(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f1a0 @ 0x62f1a0 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0062fc20 @ 0x62fc20 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0062fd56(int param_1,int param_2)

{
  char cVar1;
  void *in_EAX;
  int iVar2;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008403bc;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x2c6) {
    if (param_1 == 0x2c5) {
      iVar2 = FUN_0061a5a0(0x60);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_0063c340(*(undefined4 *)(param_2 + 0x58c),0,0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0xd6) {
      ExceptionList = &pvStack_c;
      cVar1 = FUN_006d1c40(param_2);
      if (cVar1 == '\0') {
        iVar2 = FUN_0061a5a0(0x28);
        uStack_4 = 3;
        if (iVar2 != 0) {
          uVar3 = FUN_0062fc20(0,0xbc);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
      else {
        iVar2 = FUN_0061a5a0(0x28);
        uStack_4 = 2;
        if (iVar2 != 0) {
          uVar3 = FUN_0062fc20(0,0xbb);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
    }
    else if (param_1 == 0x2c1) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x34);
      uStack_4 = 1;
      if (iVar2 != 0) {
        uVar3 = FUN_0062f1a0(*(undefined4 *)(param_2 + 0x58c),0,0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

