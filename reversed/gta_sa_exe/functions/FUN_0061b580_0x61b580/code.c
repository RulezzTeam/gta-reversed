/*
 * Decompiled function
 * Entry address: 0x61b580
 * Signature: undefined FUN_0061b580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061b2f0 @ 0x61b2f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_0061b580(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  bVar1 = *(byte *)(in_ECX + 0x14);
  uVar3 = *(undefined4 *)(in_ECX + 8);
  if ((bVar1 & 8) == 0) {
    if (DAT_008e6b98 == '\x01') {
      if ((bVar1 & 1) == 0) {
        FUN_004c4ba0();
        *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 1;
      }
    }
    else {
      FUN_004087e0(0x18a,8);
    }
    if (DAT_008e6bac == '\x01') {
      if ((*(byte *)(in_ECX + 0x14) & 2) == 0) {
        FUN_004c4ba0();
        *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 2;
      }
      goto LAB_0061b640;
    }
    uVar4 = 0x18b;
  }
  else {
    if (DAT_008e6bc0 == '\x01') {
      if ((bVar1 & 1) == 0) {
        FUN_004c4ba0();
        *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 1;
      }
    }
    else {
      FUN_004087e0(0x18c,8);
    }
    if (DAT_008e6bd4 == '\x01') {
      if ((*(byte *)(in_ECX + 0x14) & 2) == 0) {
        FUN_004c4ba0();
        *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 2;
      }
      goto LAB_0061b640;
    }
    uVar4 = 0x18d;
  }
  FUN_004087e0(uVar4,8);
LAB_0061b640:
  if (((*(byte *)(in_ECX + 0x14) & 1) != 0) && ((*(byte *)(in_ECX + 0x14) & 2) != 0)) {
    if (DAT_008d2e38 == -1) {
      DAT_008d2e38 = FUN_004d3990("ghands");
    }
    if ((&DAT_00961adc)[DAT_008d2e38 * 0x14] == '\x01') {
      if ((*(byte *)(in_ECX + 0x14) & 4) == 0) {
        FUN_004d3fb0(DAT_008d2e38);
        *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) | 4;
      }
    }
    else {
      FUN_004087e0(DAT_008d2e38 + 0x63e7,8);
    }
  }
  if ((*(byte *)(in_ECX + 0x14) & 4) != 0) {
    iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar2 == 0xcb) {
      uVar3 = FUN_0061b2f0(0x1a9);
      return uVar3;
    }
  }
  return uVar3;
}

