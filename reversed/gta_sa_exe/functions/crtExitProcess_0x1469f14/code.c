/*
 * Decompiled function
 * Entry address: 0x1469f14
 * Signature: void ___crtExitProcess(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (const, 0x36468a14, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x90909090)(&LAB_0042113c);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0x30708dc0)(iVar1,&DAT_0042112c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*(code *)0x36468a14)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

