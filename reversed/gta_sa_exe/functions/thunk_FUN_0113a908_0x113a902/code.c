/*
 * Decompiled function
 * Entry address: 0x113a902
 * Signature: undefined thunk_FUN_0113a908(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_012a5b00 @ 0x12a5b00 | (global)
 * CALLEE: ? @ (ram, 0x141c678, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0113a908(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_0141c678 == (code *)0x0) {
    iVar1 = (*DAT_0155762a)(s_ADVAPI32_dll_01544978);
    if (iVar1 != 0) {
      pcVar3 = s_RegQueryValueExA_01544988;
      uVar2 = (*DAT_01557622)(s_ADVAPI32_dll_0154499c,s_RegQueryValueExA_01544988);
      DAT_0141c678 = (code *)FUN_012a5b00(uVar2,pcVar3);
    }
  }
  if (DAT_0141c678 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0113a9a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0141c678)();
    return;
  }
  return;
}

