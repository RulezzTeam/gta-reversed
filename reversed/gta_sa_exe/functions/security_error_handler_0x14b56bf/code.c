/*
 * Decompiled function
 * Entry address: 0x14b56bf
 * Signature: undefined ___security_error_handler(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x33e94fff, 4) | (global)
 * CALLEE: __exit @ 0x14b0145 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x014b5700) */
/* WARNING: Removing unreachable block (ram,0x014b571c) */
/* WARNING: Removing unreachable block (ram,0x014b5706) */
/* WARNING: Removing unreachable block (ram,0x014b5730) */
/* WARNING: Removing unreachable block (ram,0x014b574a) */
/* WARNING: Removing unreachable block (ram,0x014b575d) */
/* WARNING: Removing unreachable block (ram,0x014b5774) */
/* WARNING: Removing unreachable block (ram,0x014b5799) */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x33e94fff)(param_1,param_2);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

