/*
 * Decompiled function
 * Entry address: 0x4f4e60
 * Signature: undefined FUN_004f4e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

void FUN_004f4e60(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = FUN_004f4d10(param_1);
  if (sVar1 == -1) {
    sVar1 = 1;
    do {
      sVar2 = sVar1;
      if ((&DAT_00b6b9a2)[sVar1 * 2] < DAT_00b6b9a2) break;
      sVar1 = sVar1 + 1;
      sVar2 = 0;
    } while (sVar1 < 10);
    (&DAT_00b6b9a2)[sVar2 * 2] = 0;
    FUN_004f4d10(param_1);
  }
  return;
}

