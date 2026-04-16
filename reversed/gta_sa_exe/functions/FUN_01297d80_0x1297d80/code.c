/*
 * Decompiled function
 * Entry address: 0x1297d80
 * Signature: undefined FUN_01297d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01297de0 @ 0x1297de0 | (global)
 * CALLEE: FUN_01297ff5 @ 0x1297ff5 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x1779d8c5 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4 *[3] | undefined4 *[3
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01298095) overlaps instruction at (ram,0x01298091)
    */
/* WARNING: Removing unreachable block (ram,0x0129803b) */

undefined8 FUN_01297d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 **ppuVar4;
  undefined2 in_SS;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  undefined4 *apuStack_18 [3];
  undefined4 uStack_c;
  undefined4 uStack_9;
  
  if (in_ZF || in_OF != in_SF) {
    uStack_c = param_3;
    apuStack_18[2] = (undefined4 *)param_2;
    apuStack_18[1] = (undefined4 *)0x1297fee;
    uVar3 = FUN_01297ff5();
    apuStack_18[1] = (undefined4 *)&stack0xfffffffb;
    ppuVar4 = apuStack_18 + 1;
    cVar2 = '\x02';
    puVar1 = apuStack_18[1];
    do {
      puVar1 = puVar1 + -1;
      ppuVar4 = ppuVar4 + -1;
      *ppuVar4 = (undefined4 *)*puVar1;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    LOCK();
    UNLOCK();
    func_0x1779d8c5(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar5 = 0x3e;
    do {
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
    LOCK();
    UNLOCK();
    return CONCAT44(extraout_EDX,uVar3);
  }
  uStack_c = param_3;
  apuStack_18[2] = (undefined4 *)param_2;
  apuStack_18[1] = (undefined4 *)0x1297dd8;
  FUN_01297de0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

