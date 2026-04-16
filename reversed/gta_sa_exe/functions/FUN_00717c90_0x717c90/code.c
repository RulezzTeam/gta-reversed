/*
 * Decompiled function
 * Entry address: 0x717c90
 * Signature: undefined FUN_00717c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717970 @ 0x717970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_00717c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  
  pcVar1 = &DAT_00c6ea20;
  do {
    if (*pcVar1 == '\0') {
      FUN_00717970(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
    pcVar1 = pcVar1 + 0x150;
  } while ((int)pcVar1 < 0xc71420);
  return;
}

