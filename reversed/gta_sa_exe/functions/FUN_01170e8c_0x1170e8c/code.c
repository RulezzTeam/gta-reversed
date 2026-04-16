/*
 * Decompiled function
 * Entry address: 0x1170e8c
 * Signature: undefined FUN_01170e8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__time32 @ 0x115d0de | (global)
 * CALLEE: FUN_0115d182 @ 0x115d182 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 * CALLEE: ? @ 0x17676855 | (global)
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x0117103c) overlaps instruction at (ram,0x01171039)
    */
/* WARNING: Removing unreachable block (ram,0x01170fcb) */
/* WARNING: Removing unreachable block (ram,0x01170fd8) */
/* WARNING: Removing unreachable block (ram,0x01170fd9) */
/* WARNING: Removing unreachable block (ram,0x01170fdb) */

undefined8 FUN_01170e8c(void)

{
  short sVar1;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 in_stack_00000034;
  
  bVar3 = DAT_01422b08 == 0;
  if (bVar3) {
    FID_conflict___time32((__time32_t *)0x0);
    FUN_0115d182();
    DAT_01422b08 = 1;
  }
  bVar4 = bVar3 && &stack0x00000000 == &DAT_00000004;
  bVar2 = bVar3 && (undefined1 *)0xfffffffb < &stack0xfffffff8;
  FUN_0115d18c();
  bVar4 = (bVar4 & 1) != 0;
  bVar2 = (bVar2 & 1) != 0;
  func_0x17676855(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x61;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0 || (bVar4 & 1) != 0) {
    return CONCAT44(extraout_EDX,in_stack_00000034._1_4_);
  }
  return CONCAT44(extraout_EDX,in_stack_00000034._1_4_);
}

