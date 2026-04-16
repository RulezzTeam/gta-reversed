/*
 * Decompiled function
 * Entry address: 0x146b595
 * Signature: int __ioinit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: ? @ (const, 0x841c2444, 4) | (global)
 * CALLEE: ? @ (const, 0x4688180c, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x3ac, 4) | (global)
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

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
    DAT_00427c44 = 0x20;
    DAT_00427c60 = puVar3;
    for (; puVar3 < DAT_00427c60 + 0x40; puVar3 = puVar3 + 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    (*(code *)0x841c2444)(auStack_44);
    if ((sStack_16 != 0) && (piStack_14 != (int *)0x0)) {
      iVar4 = *piStack_14;
      pbVar8 = (byte *)(piStack_14 + 1);
      pbVar7 = pbVar8 + iVar4;
      if (0x7ff < iVar4) {
        iVar4 = 0x800;
      }
      iVar6 = iVar4;
      if (DAT_00427c44 < iVar4) {
        puVar3 = &DAT_00427c64;
        do {
          puVar5 = _malloc(0x100);
          iVar6 = DAT_00427c44;
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_00427c44 = DAT_00427c44 + 0x20;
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
        } while (DAT_00427c44 < iVar4);
      }
      uVar9 = 0;
      if (0 < iVar6) {
        do {
          if (((*(int *)pbVar7 != -1) && ((*pbVar8 & 1) != 0)) &&
             (((*pbVar8 & 8) != 0 || (iVar4 = (*(code *)0x4688180c)(*(int *)pbVar7), iVar4 != 0))))
          {
            puVar3 = (undefined4 *)((int)(&DAT_00427c60)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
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
      piVar1 = DAT_00427c60 + iVar4 * 2;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar4 == 0) {
          iVar6 = -10;
        }
        else {
          iVar6 = -0xb - (uint)(iVar4 != 1);
        }
        iVar6 = (*(code *)0x7240774)(iVar6);
        if ((iVar6 != -1) && (uVar9 = (*(code *)0x4688180c)(iVar6), uVar9 != 0)) {
          *piVar1 = iVar6;
          if ((uVar9 & 0xff) != 2) {
            if ((uVar9 & 0xff) == 3) {
              *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
            }
            goto LAB_0146b725;
          }
        }
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
LAB_0146b725:
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    (*(code *)0x3ac)(DAT_00427c44);
    iVar4 = 0;
  }
  return iVar4;
}

