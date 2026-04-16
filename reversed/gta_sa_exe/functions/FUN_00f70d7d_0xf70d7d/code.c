/*
 * Decompiled function
 * Entry address: 0xf70d7d
 * Signature: undefined FUN_00f70d7d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xf70da2 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: char *[2] | char *[2
 */

/* WARNING: Instruction at (ram,0x00f70dc8) overlaps instruction at (ram,0x00f70dc4)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00f70d7d(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  char *unaff_EBP;
  int iStack_c;
  char *apcStack_8 [2];
  
  apcStack_8[0] = unaff_EBP + -700;
                    /* WARNING: Call to offcut address within same function */
  iStack_c = 0xf70d9a;
  func_0x00f70da2();
  iVar3 = -extraout_ECX;
  piVar2 = (int *)((int)apcStack_8 + iVar3);
  *(char *)(extraout_ECX + 0x35240481) =
       *(char *)(extraout_ECX + 0x35240481) + (char)((uint)extraout_ECX >> 8);
  *unaff_EBP = *unaff_EBP + (char)unaff_EBP;
  *piVar2 = *piVar2 + -0x32;
  *(int *)((int)apcStack_8 + iVar3 + -4) = *piVar2;
  LOCK();
  piVar1 = *(int **)((int)apcStack_8 + iVar3 + -4);
  *(int *)((int)apcStack_8 + iVar3 + -4) = extraout_ECX;
  UNLOCK();
  LOCK();
  *(int *)((int)apcStack_8 + iVar3 + -4) = *piVar1 + 0x2059;
  UNLOCK();
  *piVar2 = 0xf0004c2;
  return (uint)unaff_EBP ^ 0x24;
}

