/*
 * Decompiled function
 * Entry address: 0xd42820
 * Signature: undefined FUN_00d42820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x172480f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d42831) overlaps instruction at (ram,0x00d4282e)
    */
/* WARNING: Removing unreachable block (ram,0x00d42866) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00d42820(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_EAX;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar3;
  code *pcStack_8;
  
  if (!in_CF) {
    return in_EAX;
  }
  func_0x172480f0(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar3 = 0x6f;
  puVar1 = &DAT_00d42808;
  pcStack_8 = (code *)0x750c11df;
  do {
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    pcStack_8 = pcStack_8 + (int)UNRECOVERED_JUMPTABLE;
    puVar1 = puVar1 + 1;
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  pcStack_8 = (code *)((uint)pcStack_8 & 0xfffffffe);
  if (pcStack_8 == (code *)0x84a) {
    return in_EAX;
  }
                    /* WARNING: Could not recover jumptable at 0x00d428bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}

