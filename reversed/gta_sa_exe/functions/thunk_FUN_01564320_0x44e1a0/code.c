/*
 * Decompiled function
 * Entry address: 0x44e1a0
 * Signature: undefined thunk_FUN_01564320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

void thunk_FUN_01564320(int param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puVar10 = (undefined4 *)(in_ECX + 0x904);
  iStack_c = 0;
  while (puVar10[0xb11] != param_1) {
    iStack_c = iStack_c + 1;
    puVar10 = puVar10 + 1;
    if (7 < iStack_c) {
      return;
    }
  }
  piStack_14 = (int *)(in_ECX + 0x2544);
  puVar10[0xb11] = 0xffffffff;
  iStack_10 = 0x551;
  piVar11 = (int *)(in_ECX + 0x804);
  do {
    if ((*piVar11 != 0) && (iStack_8 = piVar11[0x230], iStack_8 < piVar11[0x1e8])) {
      iVar6 = iStack_8 * 0x1c;
      do {
        iVar5 = *piVar11 + iVar6;
        if (piVar11[0x308] <= (int)*(short *)(iVar6 + 0x10 + *piVar11)) {
          bVar3 = false;
          iVar12 = 0;
          bVar4 = false;
          if ((*(byte *)(iVar5 + 0x18) & 0xf) != 0) {
            do {
              uVar2 = *(uint *)(piVar11[0x90] + (*(short *)(iVar5 + 0x10) + iVar12) * 4);
              if ((uVar2 & 0xffff) == iStack_c + 0x40U) {
                iVar7 = iVar12;
                if (iVar12 < (int)((*(byte *)(iVar5 + 0x18) & 0xf) - 1)) {
                  do {
                    iVar8 = *(short *)(iVar5 + 0x10) + iVar7;
                    *(undefined4 *)(in_ECX + 0xa44 + iVar8 * 4) =
                         *(undefined4 *)(in_ECX + 0xa48 + iVar8 * 4);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (int)((*(byte *)(iVar5 + 0x18) & 0xf) - 1));
                }
                bVar1 = *(byte *)(iVar5 + 0x18);
                *(byte *)(iVar5 + 0x18) = (bVar1 - 1 ^ bVar1) & 0xf ^ bVar1;
                iVar12 = iVar12 + -1;
                bVar3 = true;
              }
              else if (0x3f < (ushort)uVar2) {
                bVar4 = true;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)(*(byte *)(iVar5 + 0x18) & 0xf));
            if ((bVar3) && (!bVar4)) {
              iVar12 = 0;
              do {
                *(undefined2 *)(piVar11[0x90] + (*(short *)(iVar5 + 0x10) + iVar12) * 4) = 0xffff;
                *(undefined2 *)(piVar11[0x90] + 4 + (*(short *)(iVar5 + 0x10) + iVar12) * 4) =
                     0xffff;
                *(undefined2 *)(piVar11[0x90] + 8 + (*(short *)(iVar5 + 0x10) + iVar12) * 4) =
                     0xffff;
                *(undefined2 *)(piVar11[0x90] + 0xc + (*(short *)(iVar5 + 0x10) + iVar12) * 4) =
                     0xffff;
                *(undefined2 *)(piVar11[0x90] + 0x10 + (*(short *)(iVar5 + 0x10) + iVar12) * 4) =
                     0xffff;
                iVar7 = *(short *)(iVar5 + 0x10) + iVar12;
                iVar12 = iVar12 + 6;
                *(undefined2 *)(piVar11[0x90] + 0x14 + iVar7 * 4) = 0xffff;
              } while (iVar12 < 0xc);
              iVar12 = 0;
              piVar9 = piStack_14;
              do {
                if (*piVar9 == (int)*(short *)(iVar5 + 0x10)) {
                  *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(in_ECX + (iVar12 + iStack_10) * 4)
                  ;
                  *(undefined4 *)(in_ECX + (iVar12 + iStack_10) * 4) = 0xffffffff;
                  *(undefined4 *)(in_ECX + 0x1000 + (iStack_10 + iVar12) * 4) = 0xffffffff;
                  break;
                }
                iVar12 = iVar12 + 1;
                piVar9 = piVar9 + 1;
              } while (iVar12 < 0x10);
            }
          }
        }
        iStack_8 = iStack_8 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (iStack_8 < piVar11[0x1e8]);
    }
    piStack_14 = piStack_14 + 0x10;
    iStack_10 = iStack_10 + 0x10;
    piVar11 = piVar11 + 1;
    if (0x950 < iStack_10) {
                    /* WARNING: Subroutine does not return */
      _free((void *)*puVar10);
    }
  } while( true );
}

