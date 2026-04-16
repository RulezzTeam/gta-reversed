/*
 * Decompiled function
 * Entry address: 0x1155615
 * Signature: undefined FUN_01155615(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115568f @ 0x115568f | (global)
 * CALLEE: FUN_01154381 @ 0x1154381 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: byte | byte
 */

undefined8 FUN_01155615(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_EDX;
  char *pcVar5;
  
  uVar3 = FUN_0115568f();
  if (((byte)uVar3 < 0x41) || (0x5a < (byte)uVar3)) {
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),5);
  }
  else {
    if (DAT_0141c73e != 1) {
      FUN_01154381();
    }
    if (DAT_0141c73a == 1) {
      cVar2 = FUN_0115568f();
      pcVar5 = &DAT_0141cb62;
      do {
        if (*pcVar5 == '\0') break;
        if (cVar2 == *pcVar5) {
          bVar1 = pcVar5[1];
          uVar4 = (uint)bVar1;
          if (bVar1 == 0) goto LAB_01155682;
          if (bVar1 == 1) {
            if (DAT_0141c739 != '\0') {
              uVar4 = 2;
            }
            goto LAB_01155682;
          }
          if (bVar1 == 2) {
            uVar4 = 3;
            goto LAB_01155682;
          }
          break;
        }
        pcVar5 = *(char **)(pcVar5 + 0xe);
      } while (pcVar5 != (char *)0x0);
    }
    uVar4 = 4;
  }
LAB_01155682:
  return CONCAT44(in_EDX,uVar4);
}

