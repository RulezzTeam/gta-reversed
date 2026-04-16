/*
 * Decompiled function
 * Entry address: 0xf4fc03
 * Signature: undefined FUN_00f4fc03(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xf4fc2a | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Instruction at (ram,0x00f4fc50) overlaps instruction at (ram,0x00f4fc4c)
    */

void FUN_00f4fc03(void)

{
  byte bVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  float10 extraout_ST0;
  char *pcVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar2 = func_0x00f4fc2a(unaff_EBP + -0x164);
  bVar1 = (char)uVar2 + (char)((uint)uVar2 >> 8) * -0x38;
  pcVar3 = (char *)CONCAT22((short)((uint)uVar2 >> 0x10),(ushort)bVar1);
  *(short *)(extraout_ECX + 0x362404 + (int)pcVar3 * 4) = (short)ROUND(extraout_ST0);
  *pcVar3 = *pcVar3 + bVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

