/*
 * Decompiled function
 * Entry address: 0x1137d10
 * Signature: undefined FUN_01137d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: thunk_FUN_011393f8 @ 0x11393e0 | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01137d10(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  code *pcStack_8;
  
  uVar1 = (*DAT_01557622)(s_Kernel32_dll_01543964,s_IsWow64Process_01543954);
  pcStack_8 = (code *)(*DAT_01557626)(uVar1);
  if (pcStack_8 != (code *)0x0) {
    iStack_c = 0;
    uVar1 = thunk_FUN_011393f8(&iStack_c);
    iVar2 = (*pcStack_8)(uVar1);
    if ((iVar2 != 0) && (iStack_c == 1)) {
      return 1;
    }
  }
  return 0;
}

