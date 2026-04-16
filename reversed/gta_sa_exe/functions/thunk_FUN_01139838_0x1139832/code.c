/*
 * Decompiled function
 * Entry address: 0x1139832
 * Signature: undefined thunk_FUN_01139838(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_012a5b00 @ 0x12a5b00 | (global)
 * CALLEE: ? @ (ram, 0x141c5ec, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01139838(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_0141c5ec == (code *)0x0) {
    iVar1 = (*DAT_0155762a)(s_KERNEL32_dll_015442e4);
    if (iVar1 != 0) {
      pcVar3 = s_ReleaseMutex_015442f4;
      uVar2 = (*DAT_01557622)(s_KERNEL32_dll_01544304,s_ReleaseMutex_015442f4);
      DAT_0141c5ec = (code *)FUN_012a5b00(uVar2,pcVar3);
    }
  }
  if (DAT_0141c5ec != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x011398d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0141c5ec)();
    return;
  }
  return;
}

