/*
 * Decompiled function
 * Entry address: 0x821539
 * Signature: void _CallMemberFunction0(void * param_1, void * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: void * | void
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 2003 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0082153e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}

