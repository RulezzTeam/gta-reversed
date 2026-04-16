/*
 * Decompiled function
 * Entry address: 0x1139b07
 * Signature: undefined thunk_FUN_01139b18(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_012a5b00 @ 0x12a5b00 | (global)
 * CALLEE: ? @ (ram, 0x141c614, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01139b18(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (DAT_0141c614 == (code *)0x0) {
    iVar1 = (*DAT_0155762a)(s_KERNEL32_dll_015444c4);
    if (iVar1 != 0) {
      pcVar3 = s_VirtualProtect_015444d4;
      uVar2 = (*DAT_01557622)(s_KERNEL32_dll_015444e4,s_VirtualProtect_015444d4);
      DAT_0141c614 = (code *)FUN_012a5b00(uVar2,pcVar3);
    }
  }
  if (DAT_0141c614 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01139bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0141c614)();
    return;
  }
  return;
}

