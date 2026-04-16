/*
 * Decompiled function
 * Entry address: 0x11e0860
 * Signature: undefined FUN_011e0860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: ? @ 0x176e61e8 | (global)
 * CALLEE: ? @ 0xeda16200 | (global)
 * TYPE: bool | bool
 * TYPE: uint3 | uint3
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x011e08f6) overlaps instruction at (ram,0x011e08f2)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_011e0860(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined1 in_SS;
  int in_GS_OFFSET;
  bool in_PF;
  uint3 uVar3;
  uint uVar4;
  
  if (!in_PF) {
    func_0x176e61e8(in_SS);
    func_0xeda16200(0x12);
    *(undefined4 *)(&stack0x00000001 + in_GS_OFFSET) = 0x20a12;
    uVar4 = (uint)((uint)&stack0xfffffffc >> 0x18);
    do {
      sVar1 = (short)(uVar4 >> 8) + -1;
      uVar3 = CONCAT21(sVar1,(char)uVar4);
      uVar4 = (uint)uVar3;
    } while (sVar1 != 0);
    puVar2 = (undefined4 *)(uint)CONCAT33(uVar3,(int3)&stack0xfffffffc);
    FUN_00e3bd50();
    FUN_00e3bd50();
    *puVar2 = puVar2[1];
    puVar2[1] = 0xed0010c2;
    return;
  }
  FUN_00e3bd50();
  FUN_00e3bd50();
  return;
}

