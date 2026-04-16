/*
 * Decompiled function
 * Entry address: 0xd3f904
 * Signature: undefined FUN_00d3f904(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xd3f916 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x00d3f93c) overlaps instruction at (ram,0x00d3f938)
    */

void FUN_00d3f904(void)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  undefined4 *unaff_ESI;
  uint unaff_EDI;
  
                    /* WARNING: Call to offcut address within same function */
  iVar1 = func_0x00d3f916();
  *(undefined4 *)(unaff_EDI + (int)unaff_ESI) = *unaff_ESI;
  iVar1 = iVar1 + -0x7ef214ff + (uint)CARRY4(unaff_EDI,(uint)unaff_ESI);
  puVar2 = (uint *)CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + '$');
  pcVar3 = (char *)((uint)puVar2 ^ *puVar2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

