/*
 * Decompiled function
 * Entry address: 0x792c08
 * Signature: undefined FUN_00792c08(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00792c08(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == 0) {
            return 0x80004005;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          uVar2 = FUN_0079280e(*(undefined4 *)(param_1 + 8));
          if (param_2 < uVar2) {
            param_1 = *(int *)(param_1 + 8);
          }
          else {
            param_1 = *(int *)(param_1 + 0xc);
            param_2 = param_2 - uVar2;
          }
        }
        if (iVar1 != 5) break;
        param_1 = *(int *)(param_1 + 0x18);
      }
      if (iVar1 != 7) break;
      param_1 = *(int *)(param_1 + 0x10);
      uVar2 = FUN_0079280e(param_1);
      if (uVar2 == 0) {
        return 0x80004005;
      }
      param_2 = param_2 % uVar2;
    }
    if (iVar1 == 8) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
        *(undefined4 *)(param_3 + 0x10) = 0;
      }
      else if (iVar1 == 3) {
        *(undefined4 *)(param_3 + 0x10) = 3;
      }
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = 1;
      *(undefined4 *)(param_3 + 0x1c) = 1;
      *(uint *)(param_3 + 0x20) = *(uint *)(param_1 + 0x20) & 0x200;
      return 0;
    }
    if (iVar1 != 10) break;
    param_1 = *(int *)(param_1 + 0x20);
  }
  FUN_0079227b();
  return 0;
}

