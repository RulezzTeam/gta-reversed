/*
 * Decompiled function
 * Entry address: 0x149131b
 * Signature: int __ioinit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x148eb36 | (global)
 * CALLEE: ? @ (ram, 0x10011160, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001115c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011158, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011154, 4) | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 auStack_44 [46];
  short sStack_16;
  int *piStack_14;
  
  puVar3 = _malloc(0x100);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = -1;
  }
  else {
    _DAT_10015e20 = 0x20;
    _DAT_10015e40 = puVar3;
    for (; puVar3 < _DAT_10015e40 + 0x40; puVar3 = puVar3 + 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    (*_DAT_10011160)(auStack_44);
    if ((sStack_16 != 0) && (piStack_14 != (int *)0x0)) {
      iVar4 = *piStack_14;
      pbVar8 = (byte *)(piStack_14 + 1);
      pbVar7 = pbVar8 + iVar4;
      if (0x7ff < iVar4) {
        iVar4 = 0x800;
      }
      iVar6 = iVar4;
      if (_DAT_10015e20 < iVar4) {
        puVar3 = (undefined4 *)&DAT_10015e44;
        do {
          puVar5 = _malloc(0x100);
          iVar6 = _DAT_10015e20;
          if (puVar5 == (undefined4 *)0x0) break;
          _DAT_10015e20 = _DAT_10015e20 + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x40; puVar5 = puVar5 + 2) {
            *puVar5 = 0xffffffff;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          iVar6 = iVar4;
        } while (_DAT_10015e20 < iVar4);
      }
      uVar9 = 0;
      if (0 < iVar6) {
        do {
          if (((*(int *)pbVar7 != -1) && ((*pbVar8 & 1) != 0)) &&
             (((*pbVar8 & 8) != 0 || (iVar4 = (*_DAT_1001115c)(*(int *)pbVar7), iVar4 != 0)))) {
            puVar3 = (undefined4 *)
                     (*(int *)(&DAT_10015e40 + ((int)uVar9 >> 5) * 4) + (uVar9 & 0x1f) * 8);
            *puVar3 = *(undefined4 *)pbVar7;
            *(byte *)(puVar3 + 1) = *pbVar8;
          }
          uVar9 = uVar9 + 1;
          pbVar8 = pbVar8 + 1;
          pbVar7 = pbVar7 + 4;
        } while ((int)uVar9 < iVar6);
      }
    }
    iVar4 = 0;
    do {
      piVar1 = _DAT_10015e40 + iVar4 * 2;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar4 == 0) {
          iVar6 = -10;
        }
        else {
          iVar6 = -0xb - (uint)(iVar4 != 1);
        }
        iVar6 = (*_DAT_10011158)(iVar6);
        if ((iVar6 != -1) && (uVar9 = (*_DAT_1001115c)(iVar6), uVar9 != 0)) {
          *piVar1 = iVar6;
          if ((uVar9 & 0xff) != 2) {
            if ((uVar9 & 0xff) == 3) {
              *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
            }
            goto LAB_014914ab;
          }
        }
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
LAB_014914ab:
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    (*_DAT_10011154)(_DAT_10015e20);
    iVar4 = 0;
  }
  return iVar4;
}

