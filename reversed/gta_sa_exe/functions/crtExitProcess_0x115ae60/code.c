/*
 * Decompiled function
 * Entry address: 0x115ae60
 * Signature: void ___crtExitProcess(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577c6, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*DAT_01557622)(s_mscoree_dll_015459f4);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*DAT_01557626)(iVar1,s_CorExitProcess_015459e4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*DAT_015577c6)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

