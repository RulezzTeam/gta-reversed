/*
 * Decompiled function
 * Entry address: 0x746480
 * Signature: undefined FUN_00746480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

int * FUN_00746480(int *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *in_EAX;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_c;
  
  iVar9 = 0;
  iStack_c = 0;
  pbVar4 = in_EAX;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar5 = (int)pbVar4 - (int)(in_EAX + 1);
  bVar3 = false;
  bVar2 = false;
  iVar8 = 0;
  if (-1 < iVar5) {
    do {
      if (in_EAX[iVar8] == 0x22) {
        bVar3 = !bVar3;
        iVar9 = iStack_c;
      }
      if (((in_EAX[iVar8] < 0x21) && (!bVar3)) || (iVar8 == iVar5)) {
        if (bVar2) {
          bVar2 = false;
          iVar9 = iVar9 + 1;
          iStack_c = iVar9;
        }
      }
      else if (!bVar2) {
        bVar2 = true;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= iVar5);
  }
  piVar6 = _malloc(iVar5 + 1 + iVar9 * 4);
  iVar8 = (int)piVar6 + (iVar9 * 4 - (int)in_EAX);
  pbVar4 = in_EAX;
  do {
    bVar1 = *pbVar4;
    pbVar4[iVar8] = bVar1;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar10 = 0;
  bVar3 = false;
  bVar2 = false;
  piVar7 = piVar6;
  if (iVar5 < 0) {
    *param_1 = iVar9;
    return piVar6;
  }
  do {
    bVar1 = *in_EAX;
    if (bVar1 == 0x22) {
      bVar2 = !bVar2;
    }
    if (((bVar1 < 0x21) && (!bVar2)) || (iVar10 == iVar5)) {
      if (bVar3) {
        if (*(char *)((int)piVar6 + iVar10 + iVar9 * 4 + -1) == '\"') {
          *(undefined1 *)((int)piVar6 + iVar10 + iVar9 * 4 + -1) = 0;
          bVar3 = false;
        }
        else {
          in_EAX[iVar8] = 0;
          bVar3 = false;
        }
      }
    }
    else if ((!bVar3) && (bVar1 != 0x22)) {
      *piVar7 = (int)(in_EAX + iVar8);
      bVar3 = true;
      piVar7 = piVar7 + 1;
    }
    iVar10 = iVar10 + 1;
    in_EAX = in_EAX + 1;
  } while (iVar10 <= iVar5);
  *param_1 = iStack_c;
  return piVar6;
}

