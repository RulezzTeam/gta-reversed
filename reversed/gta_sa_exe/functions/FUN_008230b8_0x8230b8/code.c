/*
 * Decompiled function
 * Entry address: 0x8230b8
 * Signature: undefined FUN_008230b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00827f4b @ 0x827f4b | (global)
 * CALLEE: __flsbuf @ 0x828b31 | (global)
 * TYPE: typedef FILE _iobuf | typedef FILE _iobuf
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

undefined4 FUN_008230b8(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  FILE FStack_24;
  
  FStack_24._cnt = 0x7fffffff;
  FStack_24._flag = 0x42;
  FStack_24._base = param_1;
  FStack_24._ptr = param_1;
  uVar1 = FUN_00827f4b(&FStack_24,param_2,param_3);
  if (param_1 != (char *)0x0) {
    FStack_24._cnt = FStack_24._cnt + -1;
    if (FStack_24._cnt < 0) {
      __flsbuf(0,&FStack_24);
    }
    else {
      *FStack_24._ptr = '\0';
    }
  }
  return uVar1;
}

