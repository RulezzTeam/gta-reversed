/*
 * Decompiled function
 * Entry address: 0x1093490
 * Signature: undefined FUN_01093490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (ram, 0x1397a14, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01093490(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_01397a14 == (code *)0x0) {
    if ((DAT_01397a1c == 0) &&
       (DAT_01397a1c = (*DAT_0155762a)(s_wnaspi32_dll_0153f92c), DAT_01397a1c == 0)) {
      DAT_01397a20 = 2;
      return 0;
    }
    DAT_01397a14 = (code *)(*DAT_01557626)(DAT_01397a1c,s_SendASPI32Command_0153f93c);
  }
  if (DAT_01397a14 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_01397a14)(param_1);
  }
  return uVar1;
}

