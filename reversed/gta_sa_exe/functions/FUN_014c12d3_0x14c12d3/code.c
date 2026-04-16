/*
 * Decompiled function
 * Entry address: 0x14c12d3
 * Signature: undefined FUN_014c12d3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x14c2052 | (global)
 * CALLEE: __amsg_exit @ 0x14c0ff6 | (global)
 * CALLEE: ? @ (ram, 0x10006064, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006060, 4) | (global)
 * CALLEE: ? @ (ram, 0x1000605c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006058, 4) | (global)
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c12d3(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_4c [50];
  short sStack_1a;
  int *piStack_18;
  byte *pbStack_8;
  
  puVar3 = _malloc(0x480);
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  _DAT_1000a140 = 0x20;
  _DAT_1000a040 = puVar3;
  for (; puVar3 < _DAT_1000a040 + 0x120; puVar3 = puVar3 + 9) {
    *(undefined1 *)(puVar3 + 1) = 0;
    *puVar3 = 0xffffffff;
    puVar3[2] = 0;
    *(undefined1 *)((int)puVar3 + 5) = 10;
  }
  (*_DAT_10006064)(auStack_4c);
  if ((sStack_1a != 0) && (piStack_18 != (int *)0x0)) {
    iVar8 = *piStack_18;
    pbVar6 = (byte *)(piStack_18 + 1);
    pbStack_8 = pbVar6 + iVar8;
    if (0x7ff < iVar8) {
      iVar8 = 0x800;
    }
    iVar5 = iVar8;
    if (_DAT_1000a140 < iVar8) {
      puVar3 = (undefined4 *)&DAT_1000a044;
      do {
        puVar4 = _malloc(0x480);
        iVar5 = _DAT_1000a140;
        if (puVar4 == (undefined4 *)0x0) break;
        _DAT_1000a140 = _DAT_1000a140 + 0x20;
        *puVar3 = puVar4;
        puVar2 = puVar4;
        for (; puVar4 < puVar2 + 0x120; puVar4 = puVar4 + 9) {
          *(undefined1 *)(puVar4 + 1) = 0;
          *puVar4 = 0xffffffff;
          puVar4[2] = 0;
          *(undefined1 *)((int)puVar4 + 5) = 10;
          puVar2 = (undefined4 *)*puVar3;
        }
        puVar3 = puVar3 + 1;
        iVar5 = iVar8;
      } while (_DAT_1000a140 < iVar8);
    }
    uVar7 = 0;
    if (0 < iVar5) {
      do {
        if (((*(int *)pbStack_8 != -1) && ((*pbVar6 & 1) != 0)) &&
           (((*pbVar6 & 8) != 0 || (iVar8 = (*_DAT_10006060)(*(int *)pbStack_8), iVar8 != 0)))) {
          puVar3 = (undefined4 *)
                   (*(int *)(&DAT_1000a040 + ((int)uVar7 >> 5) * 4) + (uVar7 & 0x1f) * 0x24);
          *puVar3 = *(undefined4 *)pbStack_8;
          *(byte *)(puVar3 + 1) = *pbVar6;
        }
        pbStack_8 = pbStack_8 + 4;
        uVar7 = uVar7 + 1;
        pbVar6 = pbVar6 + 1;
      } while ((int)uVar7 < iVar5);
    }
  }
  iVar8 = 0;
  do {
    piVar1 = _DAT_1000a040 + iVar8 * 9;
    if (_DAT_1000a040[iVar8 * 9] == -1) {
      *(undefined1 *)(piVar1 + 1) = 0x81;
      if (iVar8 == 0) {
        iVar5 = -10;
      }
      else {
        iVar5 = -0xb - (uint)(iVar8 != 1);
      }
      iVar5 = (*_DAT_1000605c)(iVar5);
      if ((iVar5 != -1) && (uVar7 = (*_DAT_10006060)(iVar5), uVar7 != 0)) {
        *piVar1 = iVar5;
        if ((uVar7 & 0xff) != 2) {
          if ((uVar7 & 0xff) == 3) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
          }
          goto LAB_014c1478;
        }
      }
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
    }
    else {
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
    }
LAB_014c1478:
    iVar8 = iVar8 + 1;
    if (2 < iVar8) {
      (*_DAT_10006058)(_DAT_1000a140);
      return;
    }
  } while( true );
}

