/*
 * Decompiled function
 * Entry address: 0xd53b90
 * Signature: undefined FUN_00d53b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53bc2 @ 0xd53bc2 | (global)
 * CALLEE: ? @ 0xd53cb9 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17259589 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d53d59) overlaps instruction at (ram,0x00d53d55)
    */
/* WARNING: Removing unreachable block (ram,0x00d53cff) */

ulonglong FUN_00d53b90(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 extraout_EDX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_SS;
  byte bVar4;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  
  if (!in_ZF && in_OF == in_SF) {
    param_1 = param_1 * 0x138;
    bVar4 = &stack0xfffffffc < &DAT_00000004;
                    /* WARNING: Call to offcut address within same function */
    iVar1 = func_0x00d53cb9();
    *unaff_EDI = *unaff_ESI;
    uVar2 = iVar1 + 0x481de01 + (uint)bVar4;
    pcVar3 = (char *)(uVar2 & 0xffffffae);
    *pcVar3 = *pcVar3 + (char)pcVar3;
    LOCK();
    UNLOCK();
    func_0x17259589(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                    *(undefined4 *)(param_1 + -0xac));
    sVar5 = 0x4a;
    do {
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
    LOCK();
    UNLOCK();
    return CONCAT44(extraout_EDX,uVar2) & 0xffffffffffffffae ^ 0x24;
  }
  FUN_00d53bc2(param_1 * 0x138);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

