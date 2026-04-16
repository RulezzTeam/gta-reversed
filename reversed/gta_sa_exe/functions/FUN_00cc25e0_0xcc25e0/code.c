/*
 * Decompiled function
 * Entry address: 0xcc25e0
 * Signature: undefined FUN_00cc25e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

undefined4 FUN_00cc25e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0113f660(param_1);
    pcVar2 = (char *)FUN_00cc09f0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0113f660(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}

