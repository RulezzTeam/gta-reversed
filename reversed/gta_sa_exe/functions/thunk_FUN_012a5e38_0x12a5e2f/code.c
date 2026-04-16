/*
 * Decompiled function
 * Entry address: 0x12a5e2f
 * Signature: undefined thunk_FUN_012a5e38(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_012a5b00 @ 0x12a5b00 | (global)
 * CALLEE: ? @ (ram, 0x1422d10, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_012a5e38(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_01422d10 == (code *)0x0) {
    iVar1 = (*DAT_0155762a)(s_NTDLL_dll_0154efc0);
    if (iVar1 != 0) {
      pcVar3 = s_NtQuerySystemInformation_0154efcc;
      uVar2 = (*DAT_01557622)(s_NTDLL_dll_0154efe8,s_NtQuerySystemInformation_0154efcc);
      DAT_01422d10 = (code *)FUN_012a5b00(uVar2,pcVar3);
    }
  }
  if (DAT_01422d10 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012a5ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_01422d10)();
    return;
  }
  return;
}

