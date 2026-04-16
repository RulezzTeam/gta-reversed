/*
 * Decompiled function
 * Entry address: 0x1165f11
 * Signature: undefined FUN_01165f11(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x10000094, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x011661de) */
/* WARNING: Removing unreachable block (ram,0x011661e7) */
/* WARNING: Removing unreachable block (ram,0x01166316) */
/* WARNING: Removing unreachable block (ram,0x01166280) */
/* WARNING: Removing unreachable block (ram,0x0116629d) */
/* WARNING: Removing unreachable block (ram,0x01166288) */
/* WARNING: Removing unreachable block (ram,0x0116628e) */
/* WARNING: Removing unreachable block (ram,0x01166291) */
/* WARNING: Removing unreachable block (ram,0x011662a0) */
/* WARNING: Removing unreachable block (ram,0x011662aa) */
/* WARNING: Removing unreachable block (ram,0x011662b2) */
/* WARNING: Removing unreachable block (ram,0x011662ac) */
/* WARNING: Removing unreachable block (ram,0x011662b8) */
/* WARNING: Removing unreachable block (ram,0x011662d5) */
/* WARNING: Removing unreachable block (ram,0x011662d7) */
/* WARNING: Removing unreachable block (ram,0x011662df) */
/* WARNING: Removing unreachable block (ram,0x011662e2) */
/* WARNING: Removing unreachable block (ram,0x011662e7) */
/* WARNING: Removing unreachable block (ram,0x011662ea) */
/* WARNING: Removing unreachable block (ram,0x0116631f) */
/* WARNING: Removing unreachable block (ram,0x011662f1) */
/* WARNING: Removing unreachable block (ram,0x011662f8) */
/* WARNING: Removing unreachable block (ram,0x01166336) */
/* WARNING: Removing unreachable block (ram,0x0116633d) */
/* WARNING: Removing unreachable block (ram,0x01166345) */

undefined4 FUN_01165f11(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x01165f76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)PTR_LAB_01166368)();
  return uVar2;
}

