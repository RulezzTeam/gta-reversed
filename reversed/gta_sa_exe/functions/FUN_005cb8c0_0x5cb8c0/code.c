/*
 * Decompiled function
 * Entry address: 0x5cb8c0
 * Signature: undefined FUN_005cb8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c6bb0 @ 0x5c6bb0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_005cb8c0(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int *unaff_EDI;
  int *piStack_c;
  
  puVar3 = (undefined4 *)unaff_EDI[6];
  iVar12 = puVar3[1];
  puVar10 = (undefined1 *)*puVar3;
  if (iVar12 == 0) {
    cVar6 = (*(code *)puVar3[3])();
    if (cVar6 == '\0') {
      return 0;
    }
    puVar10 = (undefined1 *)*puVar3;
    iVar12 = puVar3[1];
  }
  uVar1 = *puVar10;
  iVar12 = iVar12 + -1;
  puVar10 = puVar10 + 1;
  if (iVar12 == 0) {
    cVar6 = (*(code *)puVar3[3])();
    if (cVar6 == '\0') {
      return 0;
    }
    puVar10 = (undefined1 *)*puVar3;
    iVar12 = puVar3[1];
  }
  iVar12 = iVar12 + -1;
  pbVar11 = puVar10 + 1;
  iVar8 = CONCAT11(uVar1,*puVar10) - 2;
  do {
    iVar5 = iVar8;
    if (iVar5 < 1) {
      if (iVar5 != 0) {
        *(undefined4 *)(*unaff_EDI + 0x14) = 0xb;
        (**(code **)*unaff_EDI)();
      }
      *puVar3 = pbVar11;
      puVar3[1] = iVar12;
      return 1;
    }
    if (iVar12 == 0) {
      cVar6 = (*(code *)puVar3[3])();
      if (cVar6 == '\0') {
        return 0;
      }
      pbVar11 = (byte *)*puVar3;
      iVar12 = puVar3[1];
    }
    bVar2 = *pbVar11;
    *(undefined4 *)(*unaff_EDI + 0x14) = 0x51;
    iVar7 = (int)(uint)bVar2 >> 4;
    uVar13 = bVar2 & 0xf;
    *(uint *)(*unaff_EDI + 0x18) = uVar13;
    *(int *)(*unaff_EDI + 0x1c) = iVar7;
    iVar12 = iVar12 + -1;
    pbVar11 = pbVar11 + 1;
    (**(code **)(*unaff_EDI + 4))();
    if (3 < uVar13) {
      *(undefined4 *)(*unaff_EDI + 0x14) = 0x1f;
      *(uint *)(*unaff_EDI + 0x18) = uVar13;
      (**(code **)*unaff_EDI)();
    }
    if (unaff_EDI[uVar13 + 0x24] == 0) {
      iVar8 = FUN_005c6bb0();
      unaff_EDI[uVar13 + 0x24] = iVar8;
    }
    iVar8 = unaff_EDI[uVar13 + 0x24];
    piStack_c = &DAT_0086b818;
    do {
      if (iVar7 == 0) {
        if (iVar12 == 0) {
          cVar6 = (*(code *)puVar3[3])();
          if (cVar6 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar3;
          iVar12 = puVar3[1];
        }
        uVar9 = (ushort)*pbVar11;
      }
      else {
        if (iVar12 == 0) {
          cVar6 = (*(code *)puVar3[3])();
          if (cVar6 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar3;
          iVar12 = puVar3[1];
        }
        bVar2 = *pbVar11;
        iVar12 = iVar12 + -1;
        pbVar11 = pbVar11 + 1;
        if (iVar12 == 0) {
          cVar6 = (*(code *)puVar3[3])();
          if (cVar6 == '\0') {
            return 0;
          }
          pbVar11 = (byte *)*puVar3;
          iVar12 = puVar3[1];
        }
        uVar9 = (ushort)bVar2 * 0x100 + (ushort)*pbVar11;
      }
      iVar4 = *piStack_c;
      iVar12 = iVar12 + -1;
      piStack_c = piStack_c + 1;
      pbVar11 = pbVar11 + 1;
      *(ushort *)(iVar8 + iVar4 * 2) = uVar9;
    } while ((int)piStack_c < 0x86b918);
    if (1 < *(int *)(*unaff_EDI + 0x68)) {
      puVar14 = (ushort *)(iVar8 + 4);
      piStack_c = (int *)0x8;
      do {
        iVar8 = *unaff_EDI;
        *(uint *)(iVar8 + 0x18) = (uint)puVar14[-2];
        *(uint *)(iVar8 + 0x1c) = (uint)puVar14[-1];
        *(uint *)(iVar8 + 0x20) = (uint)*puVar14;
        *(uint *)(iVar8 + 0x24) = (uint)puVar14[1];
        *(uint *)(iVar8 + 0x28) = (uint)puVar14[2];
        *(uint *)(iVar8 + 0x2c) = (uint)puVar14[3];
        *(uint *)(iVar8 + 0x30) = (uint)puVar14[4];
        *(uint *)(iVar8 + 0x34) = (uint)puVar14[5];
        *(undefined4 *)(*unaff_EDI + 0x14) = 0x5d;
        (**(code **)(*unaff_EDI + 4))();
        puVar14 = puVar14 + 8;
        piStack_c = (int *)((int)piStack_c + -1);
      } while (piStack_c != (int *)0x0);
    }
    iVar8 = iVar5 + -0x41;
    if (iVar7 != 0) {
      iVar8 = iVar5 + -0x81;
    }
  } while( true );
}

