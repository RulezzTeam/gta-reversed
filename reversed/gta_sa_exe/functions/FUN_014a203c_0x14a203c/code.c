/*
 * Decompiled function
 * Entry address: 0x14a203c
 * Signature: undefined FUN_014a203c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5164244c, 4) | (global)
 * TYPE: bool | bool
 */

bool FUN_014a203c(void)

{
  bool bVar1;
  
  bVar1 = DAT_0041c5d4 != 0;
  if (bVar1) {
    (*(code *)0x5164244c)(DAT_0041c5d4);
  }
  return bVar1;
}

