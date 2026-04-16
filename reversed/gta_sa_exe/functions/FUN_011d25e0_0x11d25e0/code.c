/*
 * Decompiled function
 * Entry address: 0x11d25e0
 * Signature: undefined FUN_011d25e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011d20d0 @ 0x11d20d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

bool FUN_011d25e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  char cVar2;
  bool bStack_5;
  
  if (param_3 == 0) {
    bStack_5 = false;
  }
  else {
    cVar1 = FUN_011d20d0(param_1,param_2,4,param_3 + 0x200,param_4,param_5);
    cVar2 = FUN_011d20d0(param_1,param_2,5,param_3 + 0x300,param_4,param_5);
    bStack_5 = cVar2 != '\0' || cVar1 != '\0';
    cVar1 = FUN_011d20d0(param_1,param_2,6,param_3 + 0x400,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,7,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,8,param_3 + 0x51c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,9,param_3 + 0x55c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,10,param_3 + 0x75c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,0xb,param_3 + 0x85c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,0xc,param_3 + 0xa5c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,0xd,param_3 + 0xd5c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
    cVar1 = FUN_011d20d0(param_1,param_2,0xe,param_3 + 0xf5c,param_4,param_5);
    if (cVar1 != '\0') {
      bStack_5 = true;
    }
  }
  return bStack_5;
}

