/*
 * Decompiled function
 * Entry address: 0x6f31a0
 * Signature: undefined FUN_006f31a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004039a7 @ 0x4039a7 | (global)
 * CALLEE: FUN_006f2e50 @ 0x6f2e50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

int FUN_006f31a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  char *pcVar2;
  
  if (param_5 != -1) {
    iVar1 = FUN_004039a7();
    return iVar1;
  }
  iVar1 = 0;
  pcVar2 = &DAT_00c27aed;
  do {
    if (*pcVar2 == '\0') {
      FUN_006f2e50(param_1,param_2,param_3,param_4,0xffffffff,param_6,param_7,param_8,param_9,
                   param_10,param_11,param_12,param_13,param_14);
      DAT_00c279d4 = DAT_00c279d4 + 1;
      return iVar1;
    }
    pcVar2 = pcVar2 + 0x20;
    iVar1 = iVar1 + 1;
  } while ((int)pcVar2 < 0xc2b96d);
  return -1;
}

