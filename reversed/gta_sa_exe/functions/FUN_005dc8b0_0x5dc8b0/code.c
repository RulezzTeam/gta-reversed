/*
 * Decompiled function
 * Entry address: 0x5dc8b0
 * Signature: undefined FUN_005dc8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0040f5e0 @ 0x40f5e0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0054eef0 @ 0x54eef0 | (global)
 * CALLEE: FUN_0055e9d0 @ 0x55e9d0 | (global)
 * CALLEE: FUN_0055e9f0 @ 0x55e9f0 | (global)
 * CALLEE: FUN_005dc290 @ 0x5dc290 | (global)
 * CALLEE: FUN_005a3f20 @ 0x5a3f20 | (global)
 * CALLEE: FUN_005db6d0 @ 0x5db6d0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_005dc8b0(int *param_1,float *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  char cVar20;
  int iVar21;
  int iVar22;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_58;
  float fStack_4c;
  float fStack_40;
  float fStack_3c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar1 = *param_1;
  iVar21 = FUN_00535300();
  iVar21 = *(int *)(iVar21 + 0x2c);
  if (iVar21 != 0) {
    for (; (int)param_4 <= param_5; param_4 = param_4 + 1) {
      if ((((param_3 == 0xfafafafa) || (param_3 == (param_4 & 7))) &&
          (*(int *)(param_1[1] + param_4 * 4) == 0)) && (DAT_00c03984 != 0)) {
        iVar2 = *(int *)(iVar21 + 0x18);
        iVar22 = iVar2 + param_4 * 8;
        FUN_0040f5e0(auStack_24,*(undefined2 *)(iVar2 + param_4 * 8));
        FUN_0040f5e0(auStack_18,*(undefined2 *)(iVar22 + 2));
        FUN_0040f5e0(auStack_c,*(undefined2 *)(iVar22 + 4));
        if (*(int *)(iVar1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
        }
        FUN_0054eef0(&fStack_94,3,*(undefined4 *)(iVar1 + 0x14),auStack_24);
        fStack_58 = fStack_80 + fStack_8c;
        fStack_3c = fStack_7c + fStack_88 + fStack_94;
        fStack_6c = fStack_3c * 0.33333334;
        fStack_68 = (fStack_78 + fStack_84 + fStack_90) * 0.33333334;
        fVar4 = *param_2 - fStack_94;
        fVar8 = param_2[1] - fStack_90;
        fVar5 = param_2[2] - fStack_8c;
        fVar11 = *param_2 - fStack_88;
        fVar12 = param_2[1] - fStack_84;
        fVar13 = param_2[2] - fStack_80;
        fVar14 = *param_2 - fStack_7c;
        fVar15 = param_2[1] - fStack_78;
        fVar16 = param_2[2] - fStack_74;
        fVar3 = param_2[2] - (fStack_74 + fStack_58) * 0.33333334;
        fStack_40 = fVar13 + fVar5;
        fVar10 = (fVar11 + fVar4) * 0.5;
        fVar7 = (fVar12 + fVar8) * 0.5;
        fStack_28 = fVar16 + fVar13;
        fVar17 = (fVar14 + fVar11) * 0.5;
        fVar18 = (fVar15 + fVar12) * 0.5;
        fStack_4c = fVar16 + fVar5;
        fVar9 = (fVar14 + fVar4) * 0.5;
        fVar6 = (fVar15 + fVar8) * 0.5;
        if ((((fVar4 * fVar4 + fVar8 * fVar8 + fVar5 * fVar5 < 10000.0) ||
             (fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 < 10000.0)) ||
            ((fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 < 10000.0 ||
             (((*param_2 - fStack_6c) * (*param_2 - fStack_6c) +
               (param_2[1] - fStack_68) * (param_2[1] - fStack_68) + fVar3 * fVar3 < 10000.0 ||
              (fVar10 * fVar10 + fVar7 * fVar7 + fStack_40 * 0.5 * fStack_40 * 0.5 < 10000.0))))))
           || ((fVar17 * fVar17 + fVar18 * fVar18 + fStack_28 * 0.5 * fStack_28 * 0.5 < 10000.0 ||
               (fVar9 * fVar9 + fVar6 * fVar6 + fStack_4c * 0.5 * fStack_4c * 0.5 < 10000.0)))) {
          cVar19 = FUN_0055e9d0(*(undefined1 *)(iVar22 + 6));
          cVar20 = FUN_0055e9f0(*(undefined1 *)(iVar22 + 6));
          iVar2 = DAT_00c03984;
          uStack_70 = CONCAT31(uStack_70._1_3_,cVar20);
          if ((((cVar19 != '\0') || (cVar20 != '\0')) &&
              (iVar22 = FUN_005dc290(&fStack_94,&fStack_88,&fStack_7c,*(undefined1 *)(iVar22 + 6),
                                     *(undefined1 *)(iVar22 + 7),cVar19,uStack_70), iVar22 != 0)) &&
             (*(int *)(param_1[1] + param_4 * 4) = iVar2, (*(byte *)(iVar2 + 0x48) & 2) != 0)) {
            cVar19 = FUN_005a3f20(iVar2);
            if (cVar19 == '\0') {
              if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
                FUN_005db6d0();
                *(undefined4 *)(param_1[1] + param_4 * 4) = 0;
              }
            }
            else {
              *(byte *)(iVar2 + 0x48) = *(byte *)(iVar2 + 0x48) | 4;
            }
          }
        }
      }
    }
  }
  return;
}

