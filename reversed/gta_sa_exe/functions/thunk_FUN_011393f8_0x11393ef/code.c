/*
 * Decompiled function
 * Entry address: 0x11393ef
 * Signature: undefined thunk_FUN_011393f8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_012a5b00 @ 0x12a5b00 | (global)
 * CALLEE: ? @ (ram, 0x141c5c0, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_011393f8(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_0141c5c0 == (code *)0x0) {
    iVar1 = (*DAT_0155762a)(s_KERNEL32_dll_015440c0);
    if (iVar1 != 0) {
      pcVar3 = s_GetCurrentProcess_015440d0;
      uVar2 = (*DAT_01557622)(s_KERNEL32_dll_015440e4,s_GetCurrentProcess_015440d0);
      DAT_0141c5c0 = (code *)FUN_012a5b00(uVar2,pcVar3);
    }
  }
  if (DAT_0141c5c0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01139494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0141c5c0)();
    return;
  }
  return;
}

