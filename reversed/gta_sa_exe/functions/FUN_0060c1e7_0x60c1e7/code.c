/*
 * Decompiled function
 * Entry address: 0x60c1e7
 * Signature: undefined FUN_0060c1e7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_00424f80 @ 0x424f80 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: short[2] | short[2
 */

void FUN_0060c1e7(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  short asStack_54 [2];
  int iStack_50;
  int iStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_24 [8];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  iStack_50 = *(int *)(in_ECX + 0x47c);
  iVar8 = 0;
  ExceptionList = &pvStack_4;
  do {
    piVar1 = *(int **)(iStack_50 + 0x130 + iVar8 * 4);
    if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x121] == '\x01')) &&
        ((piVar1[0x11b] & 0x100U) == 0)) &&
       ((cVar2 = FUN_005e0170(), cVar2 != '\0' && (cVar2 = FUN_005f6a10(piVar1), cVar2 == '\0')))) {
      cVar2 = FUN_00534540();
      if ((cVar2 == '\0') || ((*(byte *)(piVar1 + 0x11e) & 0x10) != 0)) {
        (**(code **)(*piVar1 + 0x54))();
      }
      else {
        iVar3 = FUN_00600ee0(0x38f);
        if (((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != in_ECX)) &&
           ((iVar3 = FUN_004ab650(0x20), iVar3 == 0 ||
            ((*(int **)(iVar3 + 0x10) == (int *)0x0 ||
             (iVar3 = (**(code **)(**(int **)(iVar3 + 0x10) + 0x10))(), iVar3 != 0x38f)))))) {
          iStack_4c = FUN_0061a5a0(0x40);
          if (iStack_4c == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0065c430(in_ECX,0,0x447a0000,100000,1000,DAT_00c18cf0);
          }
          *(undefined4 *)(iVar3 + 0x30) = 4;
          FUN_004b0a00(3,iVar3,0);
          FUN_004ab420(&uStack_3c,0);
          FUN_004b0a50();
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x10);
  if (((*(uint *)(in_ECX + 0x46c) & 0x100) == 0) || (iVar8 = *(int *)(in_ECX + 0x58c), iVar8 == 0))
  {
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar4 = (float *)(in_ECX + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar4 = (float *)(iVar8 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  fStack_44 = pfVar4[1];
  fStack_48 = *pfVar4;
  fStack_40 = pfVar4[2];
  if (*(int *)(in_ECX + 0x14) == 0) {
    puVar5 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  uStack_3c = *puVar5;
  uStack_38 = puVar5[1];
  uStack_34 = puVar5[2];
  FUN_00564a20(&uStack_3c,0x41700000,1,asStack_54,6,aiStack_24,0,1,0,0,0);
  iVar8 = 0;
  if (0 < asStack_54[0]) {
    do {
      iVar3 = aiStack_24[iVar8];
      if (((*(char *)(iVar3 + 0x4a4) != '\x02') && (*(byte *)(iVar3 + 0x36) >> 3 != 0)) &&
         (*(byte *)(iVar3 + 0x36) >> 3 != 9)) {
        iVar7 = *(int *)(iVar3 + 0x14);
        pfVar4 = (float *)(iVar7 + 0x30);
        if (iVar7 == 0) {
          pfVar4 = (float *)(iVar3 + 4);
        }
        if ((*pfVar4 - fStack_48) * (*pfVar4 - fStack_48) +
            (pfVar4[1] - fStack_44) * (pfVar4[1] - fStack_44) +
            (pfVar4[2] - fStack_40) * (pfVar4[2] - fStack_40) <= 25.0) {
          pfVar4 = (float *)(iVar7 + 0x30);
          if (iVar7 == 0) {
            pfVar4 = (float *)(iVar3 + 4);
            iVar6 = iVar3 + 4;
          }
          else {
            iVar6 = iVar7 + 0x30;
          }
          if ((fStack_48 - *pfVar4) * *(float *)(iVar7 + 0x10) +
              (fStack_44 - *(float *)(iVar6 + 4)) * *(float *)(iVar7 + 0x14) <= 0.0) {
            *(undefined1 *)(iVar3 + 0x3bb) = 9;
            iVar7 = DAT_00b7cb84 + 2000;
            goto LAB_0060c4e1;
          }
          *(undefined1 *)(iVar3 + 0x3bb) = 3;
          *(int *)(iVar3 + 0x3bc) = DAT_00b7cb84 + 2000;
        }
        else {
          *(undefined1 *)(iVar3 + 0x3bb) = 1;
          iVar7 = DAT_00b7cb84 + 5000;
LAB_0060c4e1:
          *(int *)(iVar3 + 0x3bc) = iVar7;
        }
        FUN_00424f80(iVar3);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < asStack_54[0]);
  }
  ExceptionList = pvStack_4;
  return;
}

