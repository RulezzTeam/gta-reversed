/*
 * Decompiled function
 * Entry address: 0x146f67a
 * Signature: undefined ___security_error_handler(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x548b663d, 4) | (global)
 * CALLEE: __exit @ 0x146a080 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0146f6bb) */
/* WARNING: Removing unreachable block (ram,0x0146f6d7) */
/* WARNING: Removing unreachable block (ram,0x0146f6c1) */
/* WARNING: Removing unreachable block (ram,0x0146f6eb) */
/* WARNING: Removing unreachable block (ram,0x0146f705) */
/* WARNING: Removing unreachable block (ram,0x0146f718) */
/* WARNING: Removing unreachable block (ram,0x0146f72f) */
/* WARNING: Removing unreachable block (ram,0x0146f754) */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x548b663d)(param_1,param_2);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

