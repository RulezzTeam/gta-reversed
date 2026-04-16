/*
 * Decompiled function
 * Entry address: 0xcc2620
 * Signature: undefined FUN_00cc2620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

undefined4 FUN_00cc2620(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_0113f1c0(param_1);
    pcVar2 = (char *)FUN_00cc09f0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_0113f1c0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}

