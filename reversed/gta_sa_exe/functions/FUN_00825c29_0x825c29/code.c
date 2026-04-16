/*
 * Decompiled function
 * Entry address: 0x825c29
 * Signature: undefined FUN_00825c29(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00827f4b @ 0x827f4b | (global)
 * CALLEE: __flsbuf @ 0x828b31 | (global)
 * TYPE: typedef FILE _iobuf | typedef FILE _iobuf
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_00825c29(char *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  FILE FStack_24;
  
  FStack_24._cnt = param_2;
  FStack_24._flag = 0x42;
  FStack_24._base = param_1;
  FStack_24._ptr = param_1;
  uVar1 = FUN_00827f4b(&FStack_24,param_3,&stack0x00000010);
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

