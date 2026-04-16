/*
 * Decompiled function
 * Entry address: 0xd52ca0
 * Signature: undefined FUN_00d52ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:length_error @ 0xcc0f70 | (global)
 * CALLEE: FUN_00d52d43 @ 0xd52d43 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00d52ece @ 0xd52ece | (global)
 * CALLEE: ? @ 0x1725879e | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00d52d69) overlaps instruction at (ram,0x00d52d65)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d52f14) */
/* WARNING: Removing unreachable block (ram,0x00d52f21) */
/* WARNING: Removing unreachable block (ram,0x00d52ee0) */

undefined8 FUN_00d52ca0(void)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar4;
  byte *unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_SS;
  bool in_SF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  undefined4 in_stack_00000018;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  char *pcStack_5c;
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [36];
  undefined4 uStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  int iStack_8;
  
  if (in_SF) {
    while( true ) {
      iStack_8 = 0xffffffff;
      pcStack_c = &DAT_012b0610;
      uStack_10 = ExceptionList;
      uStack_14 = 0x44;
      ExceptionList = &uStack_10;
      basic_string<>();
      iStack_8 = 0;
      FID_conflict_length_error();
      piVar3 = (int *)FUN_00d52ece();
      iStack_8 = extraout_ECX + -1;
      if (iStack_8 == 0) break;
      *piVar3 = (int)(*piVar3 + (int)piVar3);
      *(char *)(extraout_ECX + 0x1092433) = *(char *)(extraout_ECX + 0x1092433) + (char)piVar3;
      *(char *)piVar3 = (char)*piVar3 + (char)piVar3;
      unaff_ESI = unaff_ESI + 1;
      unaff_EDI = unaff_EDI + 1;
    }
    pcStack_c = (char *)((int)piVar3 + (*unaff_ESI < *unaff_EDI) + 0x70aee001);
    LOCK();
    UNLOCK();
    uStack_10 = (void *)CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                                 (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    uStack_14 = 0xd52f01;
    func_0x1725879e();
    sVar1 = 0x36;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return CONCAT44(extraout_EDX,in_stack_00000018);
  }
  iStack_8 = 0xffffffff;
  pcStack_c = &DAT_012b0610;
  uStack_10 = ExceptionList;
  uStack_14 = 0x44;
  pcStack_5c = s_vector<T>_too_long_015393b4;
  puStack_60 = (undefined1 *)0xd52cf5;
  ExceptionList = &uStack_10;
  basic_string<>();
  iStack_8 = 0;
  pcStack_5c = auStack_54;
  puStack_60 = (undefined1 *)0xd52d1f;
  FID_conflict_length_error();
  pcStack_5c = &LAB_0154f4a4;
  puStack_60 = auStack_38;
  piVar4 = &uStack_64;
  uStack_64 = 0xd52d3b;
  uVar5 = FUN_00d52d43();
  DAT_15240115 = (char)uVar5;
  *piVar4 = *piVar4 + 0x34;
  piVar4[-1] = *piVar4;
  piVar4[-1] = piVar4[-1] + -0x32;
  piVar4[-2] = piVar4[-1];
  LOCK();
  piVar3 = (int *)piVar4[-2];
  piVar4[-2] = (int)((ulonglong)uVar5 >> 0x20);
  UNLOCK();
  LOCK();
  uVar2 = piVar4[-2];
  piVar4[-2] = *piVar3 + 0x1adb;
  UNLOCK();
  piVar4[-1] = 0xf90004c2;
  return CONCAT44(uVar2,(int)uVar5);
}

