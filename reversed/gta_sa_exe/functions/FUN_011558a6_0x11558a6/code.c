/*
 * Decompiled function
 * Entry address: 0x11558a6
 * Signature: undefined FUN_011558a6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01155601 @ 0x1155601 | (global)
 * CALLEE: FUN_01154381 @ 0x1154381 | (global)
 * CALLEE: FUN_01166ae8 @ 0x1166ae8 | (global)
 * CALLEE: FUN_01166b00 @ 0x1166b00 | (global)
 * CALLEE: FUN_01155a04 @ 0x1155a04 | (global)
 * CALLEE: FUN_01154342 @ 0x1154342 | (global)
 * CALLEE: FUN_01166b18 @ 0x1166b18 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint * | uint
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: ushort * | ushort
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_011558a6(uint *param_1)

{
  char *pcVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 in_EDX;
  byte *pbVar5;
  uint *puVar6;
  bool bVar7;
  int iStack_1c;
  uint *puStack_18;
  int iStack_c;
  
  bVar7 = (undefined1 *)0x17 < &stack0xfffffffc;
  iStack_1c = 0;
  FUN_01155601();
  if (bVar7) {
    puStack_18 = param_1;
    iStack_c = 0x1000;
    do {
      puVar2 = (ushort *)FUN_01166ae8(0,iStack_c,0x1000,4);
      if (puVar2 == (ushort *)0x0) {
        iStack_1c = -1;
        goto LAB_01155922;
      }
      iVar3 = FUN_01166b00(0,puVar2,iStack_c);
      if ((iVar3 != 0) && (0xfff < (uint)(iStack_c - iVar3))) {
        pcVar1 = (char *)((int)puVar2 + iVar3 + 4);
        for (; (char)*puVar2 != '\0'; puVar2 = (ushort *)((int)puVar2 + iVar4 + 1)) {
          if ((((*(char *)((int)puVar2 + 1) == ':') &&
               (iVar4 = FUN_01166b00(puVar2,pcVar1,(iStack_c - iVar3) - 4), iVar4 != 0)) &&
              (iVar4 = FUN_01154342(), iVar4 == 0x5645445c)) &&
             (((iVar4 = FUN_01154342(), iVar4 == 0x5c454349 &&
               (iVar4 = FUN_01154342(), iVar4 == 0x4f524443)) &&
              (iVar4 = FUN_01154342(), iVar4 == 0x4d4f5244)))) {
            iStack_1c = iStack_1c + 1;
            *puStack_18 = *puVar2 | 0x5c0000;
            puStack_18 = puStack_18 + 1;
          }
          iVar4 = FUN_01166b18(puVar2);
        }
        *puStack_18 = 0;
        FUN_01155a04();
        goto LAB_01155922;
      }
      FUN_01155a04();
      iStack_c = iStack_c << 1;
    } while (iStack_c != 0x100000);
    iStack_1c = -2;
  }
  else {
    FUN_01154381();
    if (DAT_0141c724 == 1) {
      pbVar5 = &DAT_0141f389;
      do {
        puVar6 = param_1;
        if (*pbVar5 != 0) {
          iStack_1c = iStack_1c + 1;
          puVar6 = param_1 + 1;
          *param_1 = *pbVar5 | 0x5c3a00;
        }
        pbVar5 = *(byte **)(pbVar5 + 0xd);
        param_1 = puVar6;
      } while (pbVar5 != (byte *)0x0);
    }
    else {
      iStack_1c = -3;
    }
  }
LAB_01155922:
  return CONCAT44(in_EDX,iStack_1c);
}

