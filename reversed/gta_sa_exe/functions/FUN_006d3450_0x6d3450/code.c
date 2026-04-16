/*
 * Decompiled function
 * Entry address: 0x6d3450
 * Signature: undefined FUN_006d3450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

char * FUN_006d3450(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == '\x01') {
    uVar1 = FUN_00749e60(param_1);
    FUN_0074a490(DAT_00c1cb58,uVar1);
    FUN_0074bf20(uVar1,param_2);
  }
  return param_1;
}

