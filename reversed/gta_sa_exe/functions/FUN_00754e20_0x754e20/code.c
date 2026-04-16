/*
 * Decompiled function
 * Entry address: 0x754e20
 * Signature: undefined FUN_00754e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007edb90 @ 0x7edb90 | (global)
 * CALLEE: FUN_00752ad0 @ 0x752ad0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: float * | float
 */

undefined4 FUN_00754e20(void)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  float *pfVar19;
  float10 fVar20;
  int unaff_retaddr;
  int in_stack_00000014;
  ushort *puVar21;
  undefined4 *puStack_50;
  int iStack_48;
  int iStack_44;
  float *pfStack_40;
  undefined1 auStack_30 [4];
  float fStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_28 = *(int *)(in_stack_00000014 + 0x3c);
  uVar7 = iStack_28 * 3;
  puVar4 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(iStack_28 * 0xc,0x1050d);
  puVar16 = puVar4;
  for (uVar7 = uVar7 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar16 = 0;
    puVar16 = (undefined4 *)((int)puVar16 + 1);
  }
  (**(code **)(**(int **)(in_stack_00000014 + 8) + 0x2c))
            (*(int **)(in_stack_00000014 + 8),0,*(int *)(in_stack_00000014 + 0x38) * 2,auStack_30,0)
  ;
  iStack_48 = *(int *)(in_stack_00000014 + 4);
  piVar17 = (int *)(in_stack_00000014 + 0x40);
  do {
    iVar8 = iStack_44 + piVar17[7] * 2;
    iVar9 = *piVar17;
    if (*(int *)(in_stack_00000014 + 0xc) == 5) {
      iVar9 = iVar9 + -2;
    }
    uVar7 = 0;
    if (0 < iVar9) {
      puVar21 = (ushort *)(iVar8 + 4);
      puVar12 = (ushort *)(iVar8 + 2);
      do {
        if (*(int *)(unaff_retaddr + 0xc) == 4) {
          iVar10 = piVar17[1];
          iVar5 = (uint)*(ushort *)(iVar8 + uVar7 * 2) + iVar10;
          iVar14 = (uint)*puVar21 + iVar10;
          iVar10 = (uint)*puVar12 + iVar10;
          uVar7 = uVar7 + 3;
          puVar12 = puVar12 + 3;
          puVar21 = puVar21 + 3;
LAB_00754f90:
          iVar18 = iVar10 * 0xc;
          iVar11 = iVar5 * 0xc;
          fStack_2c = *(float *)(iVar18 + iStack_8) - *(float *)(iVar11 + iStack_8);
          iVar13 = iVar14 * 0xc;
          fStack_24 = *(float *)(iStack_4 + 4 + iVar10 * 8) - *(float *)(iStack_4 + 4 + iVar5 * 8);
          pfStack_40 = (float *)(iStack_4 + 4 + iVar5 * 8);
          fStack_20 = *(float *)(iStack_8 + iVar13) - *(float *)(iVar11 + iStack_8);
          fStack_18 = *(float *)(iStack_4 + 4 + iVar14 * 8) - *pfStack_40;
          fVar2 = fStack_18 * (*(float *)(iStack_4 + iVar10 * 8) - *(float *)(iStack_4 + iVar5 * 8))
                  - (*(float *)(iStack_4 + iVar14 * 8) - *(float *)(iStack_4 + iVar5 * 8)) *
                    fStack_24;
          if (1e-12 < ABS(fVar2)) {
            fVar3 = (1.0 / fVar2) * (fStack_20 * fStack_24 - fStack_18 * fStack_2c);
            puStack_50[iVar5 * 3] = (float)puStack_50[iVar5 * 3] - fVar3;
            puStack_50[iVar10 * 3] = (float)puStack_50[iVar10 * 3] - fVar3;
            puStack_50[iVar14 * 3] = (float)puStack_50[iVar14 * 3] - fVar3;
          }
          if (1e-12 < ABS(fVar2)) {
            fVar3 = (1.0 / fVar2) *
                    ((*(float *)(iStack_8 + 4 + iVar13) - *(float *)(iVar11 + 4 + iStack_8)) *
                     fStack_24 -
                    fStack_18 *
                    (*(float *)(iVar18 + 4 + iStack_8) - *(float *)(iVar11 + 4 + iStack_8)));
            puStack_50[iVar5 * 3 + 1] = (float)puStack_50[iVar5 * 3 + 1] - fVar3;
            puStack_50[iVar10 * 3 + 1] = (float)puStack_50[iVar10 * 3 + 1] - fVar3;
            puStack_50[iVar14 * 3 + 1] = (float)puStack_50[iVar14 * 3 + 1] - fVar3;
          }
          puVar4 = puStack_50;
          if (1e-12 < ABS(fVar2)) {
            fVar2 = (1.0 / fVar2) *
                    ((*(float *)(iStack_8 + 8 + iVar13) - *(float *)(iVar11 + 8 + iStack_8)) *
                     fStack_24 -
                    fStack_18 *
                    (*(float *)(iVar18 + 8 + iStack_8) - *(float *)(iVar11 + 8 + iStack_8)));
            puStack_50[iVar5 * 3 + 2] = (float)puStack_50[iVar5 * 3 + 2] - fVar2;
            puStack_50[iVar10 * 3 + 2] = (float)puStack_50[iVar10 * 3 + 2] - fVar2;
            puStack_50[iVar14 * 3 + 2] = (float)puStack_50[iVar14 * 3 + 2] - fVar2;
          }
        }
        else {
          if ((uVar7 & 1) == 0) {
            iVar5 = (uint)*(ushort *)(iVar8 + uVar7 * 2) + piVar17[1];
            iVar10 = (uint)*puVar12 + piVar17[1];
            uVar1 = *puVar21;
          }
          else {
            iVar10 = (uint)*puVar12 + piVar17[1];
            iVar5 = (uint)*puVar21 + piVar17[1];
            uVar1 = *(ushort *)(iVar8 + uVar7 * 2);
          }
          puVar12 = puVar12 + 1;
          iVar14 = (uint)uVar1 + piVar17[1];
          uVar7 = uVar7 + 1;
          puVar21 = puVar21 + 1;
          if (((iVar5 != iVar10) && (iVar5 != iVar14)) && (iVar10 != iVar14)) goto LAB_00754f90;
        }
        in_stack_00000014 = unaff_retaddr;
      } while ((int)uVar7 < iVar9);
    }
    piVar17 = piVar17 + 9;
    iStack_48 = iStack_48 + -1;
    if (iStack_48 == 0) {
      (**(code **)(**(int **)(in_stack_00000014 + 8) + 0x30))(*(int **)(in_stack_00000014 + 8));
      if (0 < (int)pfStack_40) {
        pfVar15 = (float *)(puVar4 + 2);
        pfVar19 = pfStack_40;
        do {
          fStack_c = *pfVar15 * *pfVar15 + pfVar15[-2] * pfVar15[-2] + pfVar15[-1] * pfVar15[-1];
          fVar20 = (float10)FUN_007edb90(fStack_c);
          pfVar19 = (float *)((int)pfVar19 + -1);
          pfVar15[-2] = (float)(fVar20 * (float10)pfVar15[-2]);
          pfVar15[-1] = (float)((float10)pfVar15[-1] * fVar20);
          *pfVar15 = (float)((float10)*pfVar15 * fVar20);
          pfVar15 = pfVar15 + 3;
        } while (pfVar19 != (float *)0x0);
      }
      uVar6 = FUN_00752ad0(uStack_14,uStack_10,puVar4,pfStack_40,unaff_retaddr);
      (**(code **)(DAT_00c97b24 + 0x138))(puVar4);
      return uVar6;
    }
  } while( true );
}

