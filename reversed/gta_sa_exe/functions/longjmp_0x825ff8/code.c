/*
 * Decompiled function
 * Entry address: 0x825ff8
 * Signature: void _longjmp(int * _Buf, int _Value)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __global_unwind2 @ 0x821894 | (global)
 * CALLEE: __rt_probe_read4@4 @ 0x832590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: __local_unwind2 @ 0x8218d6 | (global)
 * CALLEE: FUN_0082196a @ 0x82196a | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    _longjmp
   
   Library: Visual Studio 2003 Release */

void __cdecl _longjmp(int *_Buf,int _Value)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)_Buf[6];
  if (pvVar1 != ExceptionList) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (void *)0x0) {
    iVar2 = __rt_probe_read4_4(_Buf + 8);
    if ((iVar2 == 0) || (_Buf[8] != 0x56433230)) {
      __local_unwind2(pvVar1,_Buf[7]);
    }
    else if ((code *)_Buf[9] != (code *)0x0) {
      (*(code *)_Buf[9])(_Buf);
    }
  }
  FUN_0082196a(0);
                    /* WARNING: Could not recover jumptable at 0x0082606d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}

