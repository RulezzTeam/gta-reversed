/*
 * Decompiled function
 * Entry address: 0x5d1b80
 * Signature: undefined FUN_005d1b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0069f910 @ 0x69f910 | (global)
 * CALLEE: FUN_00718690 @ 0x718690 | (global)
 * CALLEE: FUN_005d0f50 @ 0x5d0f50 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: ? @ 0x85811c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d1b80(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  char *pcVar3;
  undefined1 auStack_c [3];
  undefined1 uStack_9;
  
  if (DAT_00b78a00 == '\0') {
    if (DAT_00b72910 == '\0') {
      pcVar3 = "ITBEG";
    }
    else {
      pcVar3 = "MPACKID";
    }
  }
  else {
    pcVar3 = &DAT_00b78a00;
  }
  uVar1 = FUN_006a0050(pcVar3);
  FUN_00718600(&stack0xffffffec,auStack_c);
  uStack_9 = 0;
  FUN_0069f910(in_ECX + 1,uVar1);
  iVar2 = FUN_00718690(in_ECX + 1);
  *(undefined1 *)(iVar2 + 4 + (int)in_ECX) = 0;
  if (0x16 < iVar2) {
    FUN_0069f910((int)in_ECX + 0x16,auStack_c);
  }
  *(undefined1 *)((int)in_ECX + 0x1b) = 0;
  uVar1 = FUN_005d0f50();
  *in_ECX = uVar1;
  *(char *)(in_ECX + 0x1a) = DAT_00b72910;
  in_ECX[0x1b] = DAT_00b7290c;
  in_ECX[0x1c] = DAT_00b6f9cc;
  in_ECX[0x1d] = DAT_00b6f9d0;
  in_ECX[0x1e] = DAT_00b6f9d4;
  in_ECX[0x1f] = DAT_00b7015c;
  in_ECX[0x20] = DAT_00b70158;
  *(undefined1 *)(in_ECX + 0x21) = DAT_00b70155;
  *(undefined1 *)((int)in_ECX + 0x85) = DAT_00b70154;
  *(undefined1 *)((int)in_ECX + 0x86) = DAT_00b70153;
  *(undefined1 *)((int)in_ECX + 0x87) = DAT_00b70152;
  *(undefined1 *)(in_ECX + 0x22) = DAT_00b7014e;
  *(undefined1 *)((int)in_ECX + 0x89) = DAT_00b7014d;
  *(undefined1 *)((int)in_ECX + 0x8a) = DAT_00b7014c;
  *(undefined1 *)((int)in_ECX + 0x8b) = DAT_00b7014b;
  *(undefined1 *)(in_ECX + 0x23) = DAT_00b7014a;
  *(undefined1 *)((int)in_ECX + 0x8d) = DAT_00b70144;
  iVar2 = FUN_0053fb70(0);
  *(undefined2 *)((int)in_ECX + 0x8e) = *(undefined2 *)(iVar2 + 0x10a);
  *(bool *)(in_ECX + 0x24) = DAT_0096918c != '\0';
  in_ECX[0x25] = DAT_00b7cb84;
  in_ECX[0x26] = DAT_00b7cb64;
  in_ECX[0x27] = DAT_00b7cb5c;
  in_ECX[0x28] = DAT_00b7cb58;
  in_ECX[0x29] = DAT_00b7cb4c;
  *(undefined2 *)(in_ECX + 0x2a) = _DAT_00c81320;
  *(undefined2 *)((int)in_ECX + 0xaa) = _DAT_00c8131c;
  *(undefined2 *)(in_ECX + 0x2b) = DAT_00c81318;
  in_ECX[0x2c] = DAT_00c8130c;
  in_ECX[0x2d] = DAT_00c81310;
  in_ECX[0x2e] = DAT_00c81324;
  in_ECX[0x2f] = DAT_00b6f0dc;
  in_ECX[0x30] = DAT_00b6f0f0;
  *(undefined1 *)(in_ECX + 0x47) = DAT_008cc381;
  in_ECX[0x31] = DAT_00b72914;
  *(bool *)(in_ECX + 0x32) = DAT_00b73402 != '\0';
  in_ECX[0x33] = DAT_00b79e44;
  *(bool *)(in_ECX + 0x34) = DAT_00b7c484 != 0;
  in_ECX[0x35] = DAT_00b79e3c;
  in_ECX[0x36] = DAT_00b79e40;
  in_ECX[0x37] = DAT_00c228a0;
  *(undefined1 *)(in_ECX + 0x38) = DAT_00b72958;
  *(undefined1 *)((int)in_ECX + 0xe1) = DAT_00b72959;
  in_ECX[0x39] = DAT_008cdee4;
  in_ECX[0x3a] = DAT_008cdee8;
  *(undefined1 *)((int)in_ECX + 0xed) = DAT_00b9b7ed;
  *(undefined1 *)(in_ECX + 0x3b) = DAT_00b9b7ee;
  *(undefined1 *)((int)in_ECX + 0xee) = DAT_00b9b7ec;
  GetLocalTime((LPSYSTEMTIME)((int)in_ECX + 0x11e));
  in_ECX[0x4c] = DAT_00ba6774;
  *(undefined1 *)(in_ECX + 0x4d) = DAT_00c0bc15;
  *(bool *)((int)in_ECX + 0x135) = DAT_0096918b != '\0';
  *(bool *)((int)in_ECX + 0x136) = DAT_0096918a != '\0';
  return;
}

