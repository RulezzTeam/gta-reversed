/*
 * Decompiled function
 * Entry address: 0x6f31af
 * Signature: undefined FUN_006f31af(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f2e50 @ 0x6f2e50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_006f31af(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14)

{
  char *pcVar1;
  int in_ECX;
  int iVar2;
  char in_SF;
  char in_OF;
  
  if ((in_OF == in_SF) && (in_ECX < 0x277)) {
    iVar2 = 0;
    pcVar1 = &DAT_00c27aed;
    do {
      if (*pcVar1 == '\0') {
        FUN_006f2e50(param_1,param_2,param_3,param_4,in_ECX,param_6,param_7,param_8,param_9,param_10
                     ,param_11,param_12,param_13,param_14);
        DAT_00c279d4 = DAT_00c279d4 + 1;
        return iVar2;
      }
      pcVar1 = pcVar1 + 0x20;
      iVar2 = iVar2 + 1;
    } while ((int)pcVar1 < 0xc2b96d);
    return -1;
  }
  return -1;
}

