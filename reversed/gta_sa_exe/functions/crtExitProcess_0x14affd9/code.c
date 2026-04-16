/*
 * Decompiled function
 * Entry address: 0x14affd9
 * Signature: void ___crtExitProcess(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8ddb8504, 4) | (global)
 * CALLEE: ? @ (const, 0xf99ee850, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: ? @ (const, 0x8d506424, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x8ddb8504)(&DAT_00417878);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0xf99ee850)(iVar1,&DAT_00417868);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*(code *)0x8d506424)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

