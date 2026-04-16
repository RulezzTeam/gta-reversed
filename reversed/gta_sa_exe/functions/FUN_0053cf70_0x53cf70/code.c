/*
 * Decompiled function
 * Entry address: 0x53cf70
 * Signature: undefined FUN_0053cf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00404785 @ 0x404785 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0053cf70(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 != '\0') {
    uVar1 = FUN_00404785();
    return uVar1;
  }
  return param_1;
}

