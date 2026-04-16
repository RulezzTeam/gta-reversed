/*
 * Decompiled function
 * Entry address: 0x14b40cc
 * Signature: undefined __CallSettingFrame@12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __NLG_Notify1 @ 0x14b0df1 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 2003 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}

