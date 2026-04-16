/*
 * Decompiled function
 * Entry address: 0x11589d0
 * Signature: undefined FUN_011589d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_011589d0(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = 0;
  iVar1 = (*DAT_0155762a)(s_KERNEL32_DLL_01544c90);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*DAT_01557626)(iVar1,s_GetDiskFreeSpaceEx_01545888);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(unaff_EDI,unaff_ESI,unaff_retaddr,param_1);
    }
    (*DAT_015576ca)(iVar1);
  }
  return uVar3;
}

