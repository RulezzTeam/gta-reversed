/*
 * Decompiled function
 * Entry address: 0x562f60
 * Signature: undefined FUN_00562f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562b00 @ 0x562b00 | (global)
 * CALLEE: FUN_00562300 @ 0x562300 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00562f60(undefined4 param_1,byte param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  while( true ) {
    if (*param_4 < param_2) {
      return 1;
    }
    iVar1 = FUN_00562b00(param_1,param_3);
    if (iVar1 == 0) break;
    FUN_00562300(iVar1,param_3,param_4);
  }
  return 0;
}

