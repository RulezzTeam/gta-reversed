/*
 * Decompiled function
 * Entry address: 0x1470892
 * Signature: undefined FUN_01470892(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xda8d0f63, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01470b5f) */
/* WARNING: Removing unreachable block (ram,0x01470b68) */
/* WARNING: Removing unreachable block (ram,0x01470c97) */
/* WARNING: Removing unreachable block (ram,0x01470c01) */
/* WARNING: Removing unreachable block (ram,0x01470c1e) */
/* WARNING: Removing unreachable block (ram,0x01470c09) */
/* WARNING: Removing unreachable block (ram,0x01470c0f) */
/* WARNING: Removing unreachable block (ram,0x01470c12) */
/* WARNING: Removing unreachable block (ram,0x01470c21) */
/* WARNING: Removing unreachable block (ram,0x01470c2b) */
/* WARNING: Removing unreachable block (ram,0x01470c33) */
/* WARNING: Removing unreachable block (ram,0x01470c2d) */
/* WARNING: Removing unreachable block (ram,0x01470c39) */
/* WARNING: Removing unreachable block (ram,0x01470c56) */
/* WARNING: Removing unreachable block (ram,0x01470c58) */
/* WARNING: Removing unreachable block (ram,0x01470c60) */
/* WARNING: Removing unreachable block (ram,0x01470c63) */
/* WARNING: Removing unreachable block (ram,0x01470c68) */
/* WARNING: Removing unreachable block (ram,0x01470c6b) */
/* WARNING: Removing unreachable block (ram,0x01470ca0) */
/* WARNING: Removing unreachable block (ram,0x01470c72) */
/* WARNING: Removing unreachable block (ram,0x01470c79) */
/* WARNING: Removing unreachable block (ram,0x01470cb7) */
/* WARNING: Removing unreachable block (ram,0x01470cbe) */
/* WARNING: Removing unreachable block (ram,0x01470cc6) */

undefined4 FUN_01470892(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
  uVar2 = (*(code *)0xda8d0f63)();
  return uVar2;
}

