/*
 * Decompiled function
 * Entry address: 0x14a1bdc
 * Signature: undefined FUN_014a1bdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8b880dd8, 4) | (global)
 * CALLEE: FUN_014a1aac @ 0x14a1aac | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_014a1bdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* WARNING: Read-only address (ram,0x0041c3a8) is written */
  uRam0041c3a8 = (uint)(param_1 != 2);
                    /* WARNING: Read-only address (ram,0x0041c3a4) is written */
  iRam0041c3a4 = param_1;
                    /* WARNING: Read-only address (ram,0x0041c3ac) is written */
  uRam0041c3ac = param_2;
                    /* WARNING: Read-only address (ram,0x0041c3b8) is written */
  uRam0041c3b8 = param_3;
  if ((param_1 == 4) || (param_1 == 1)) {
                    /* WARNING: Read-only address (ram,0x0041c3b4) is written */
    uRam0041c3b4 = 0;
  }
  else {
                    /* WARNING: Read-only address (ram,0x0041c3b4) is written */
    uRam0041c3b4 = 0x84248c8b;
                    /* WARNING: Read-only address (ram,0x0041a040) is written */
    uRam0041a040 = 0x84248c8c;
  }
  iVar1 = (*(code *)0x8b880dd8)(0x6a006a,0x41c3a0,1);
  if (iVar1 == 0) {
    FUN_014a1aac(&LAB_004161c0);
  }
  return iVar1;
}

