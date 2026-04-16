/*
 * Decompiled function
 * Entry address: 0x561a00
 * Signature: undefined FUN_00561a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xb7cb28, 4) | (global)
 * TYPE: longlong | longlong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00561a00(void)

{
  longlong lVar1;
  
  lVar1 = CONCAT44(DAT_00b7cb3c,DAT_00b7cb38);
  if ((DAT_00b7cb40 != '\0') &&
     (DAT_00b7cb44 = DAT_00b7cb44 + -1, lVar1 = CONCAT44(DAT_00b7cb3c,DAT_00b7cb38),
     DAT_00b7cb44 == 0)) {
    lVar1 = (*DAT_00b7cb28)();
    lVar1 = (lVar1 - CONCAT44(_DAT_00b7cb34,_DAT_00b7cb30)) + CONCAT44(DAT_00b7cb3c,DAT_00b7cb38);
  }
  DAT_00b7cb3c = (undefined4)((ulonglong)lVar1 >> 0x20);
  DAT_00b7cb38 = (undefined4)lVar1;
  return;
}

