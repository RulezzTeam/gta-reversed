/*
 * Decompiled function
 * Entry address: 0x11599b0
 * Signature: undefined FUN_011599b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000020, 4) | (global)
 * TYPE: undefined * | undefined
 */

undefined4 FUN_011599b0(void)

{
  code *pcVar1;
  
  pcVar1 = DAT_015576ca;
  if (DAT_014227e4 != 0) {
    (*DAT_015576ca)(DAT_014227e4);
    DAT_014227e4 = 0;
    if (DAT_014227dc != 0) {
      (*pcVar1)(DAT_014227dc);
      DAT_014227dc = 0;
    }
    DAT_014227e0 = 0;
    return 0;
  }
  return 0xffffffff;
}

