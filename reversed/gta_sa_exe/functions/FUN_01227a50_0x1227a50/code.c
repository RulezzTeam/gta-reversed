/*
 * Decompiled function
 * Entry address: 0x1227a50
 * Signature: undefined FUN_01227a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01227a9b @ 0x1227a9b | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

/* WARNING: Instruction at (ram,0x01227ac1) overlaps instruction at (ram,0x01227abd)
    */
/* WARNING: Unable to track spacebase fully for stack */

int FUN_01227a50(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  char cVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  
  uStack_8 = 0x18;
  cVar4 = auStack_20 < &DAT_00000004;
  uStack_24 = param_1;
  piVar3 = &uStack_28;
  uStack_28 = 0x1227a92;
  uVar2 = FUN_01227a9b();
  *piVar3 = *piVar3 + 0x36;
  piVar3[-1] = *piVar3;
  piVar3[-1] = piVar3[-1] + -0x34;
  piVar3[-2] = piVar3[-1];
  LOCK();
  piVar1 = (int *)piVar3[-2];
  piVar3[-2] = unaff_EDI;
  UNLOCK();
  LOCK();
  piVar3[-2] = *piVar1 + 0x894;
  UNLOCK();
  piVar3[-1] = 0x570004c2;
  return (CONCAT31((int3)((uint)uVar2 >> 8),((char)uVar2 + -0x6b) - cVar4) | 0x73) + 0xc40b3fff;
}

