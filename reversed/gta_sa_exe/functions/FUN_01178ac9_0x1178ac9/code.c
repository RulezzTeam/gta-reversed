/*
 * Decompiled function
 * Entry address: 0x1178ac9
 * Signature: undefined FUN_01178ac9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1178af6 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x01178b1b) overlaps instruction at (ram,0x01178b17)
    */

uint FUN_01178ac9(void)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int extraout_ECX;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x01178af6(0,0,0);
  piVar1 = (int *)(extraout_ECX + 4 + uVar2 * 4);
  *piVar1 = (int)(&stack0xfffffffc + *piVar1);
  pcVar3 = (char *)(uVar2 & 0xffffff31);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)pcVar3 ^ 0x24;
}

