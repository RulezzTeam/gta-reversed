/*
 * Decompiled function
 * Entry address: 0x493e30
 * Signature: undefined FUN_00493e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_006c58e0 @ 0x6c58e0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 */

void FUN_00493e30(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  iVar5 = 0x216;
  piVar7 = &DAT_00a94dac;
  iVar6 = 8;
  do {
    if ((char)piVar7[-0x11] != '\0') {
      iVar8 = *piVar7;
      if ((iVar8 == 0) && (iVar8 = piVar7[4], iVar8 == 0)) {
        iVar8 = piVar7[-8];
        uVar1 = *(undefined1 *)((int)piVar7 + -0x42);
        uVar2 = *(undefined1 *)((int)piVar7 + -0x43);
        iVar15 = piVar7[-9];
        iVar12 = piVar7[-0xc];
        iVar13 = piVar7[-0xb];
        iVar14 = piVar7[-10];
        fVar9 = (float)piVar7[-0xf];
        fVar10 = (float)piVar7[-0xe];
        fVar11 = (float)piVar7[-0xd];
      }
      else {
        fStack_18 = (float)piVar7[-0xf];
        fStack_14 = (float)piVar7[-0xe];
        fStack_10 = (float)piVar7[-0xd];
        if (*(int *)(iVar8 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar8 + 0x14));
        }
        pfVar3 = (float *)FUN_0059c790(auStack_c,*(undefined4 *)(iVar8 + 0x14),&fStack_18);
        if (*(int *)(iVar8 + 0x14) == 0) {
          pfVar4 = (float *)(iVar8 + 4);
        }
        else {
          pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
        }
        iVar8 = piVar7[-8];
        fVar9 = *pfVar3 + *pfVar4;
        fVar10 = pfVar3[1] + pfVar4[1];
        uVar1 = *(undefined1 *)((int)piVar7 + -0x42);
        fVar11 = pfVar3[2] + pfVar4[2];
        uVar2 = *(undefined1 *)((int)piVar7 + -0x43);
        iVar15 = piVar7[-9];
        iVar12 = piVar7[-0xc];
        iVar13 = piVar7[-0xb];
        iVar14 = piVar7[-10];
        fStack_18 = fVar9;
        fStack_14 = fVar10;
        fStack_10 = fVar11;
      }
      FUN_006c58e0(iVar5,fVar9,fVar10,fVar11,iVar12,iVar13,iVar14,iVar15,0x3f800000,uVar2,uVar1,
                   piVar7 + 5,piVar7 + 8,piVar7 + 0xb,1,iVar8,0,0,0x3f800000);
    }
    piVar7 = piVar7 + 0x1f;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

