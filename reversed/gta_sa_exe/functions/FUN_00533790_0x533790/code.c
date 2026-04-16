/*
 * Decompiled function
 * Entry address: 0x533790
 * Signature: undefined FUN_00533790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: thunk_FUN_0156d980 @ 0x46aa80 | (global)
 * CALLEE: FUN_004a11e0 @ 0x4a11e0 | (global)
 * CALLEE: FUN_006fa6a0 @ 0x6fa6a0 | (global)
 * CALLEE: FUN_006fa670 @ 0x6fa670 | (global)
 * CALLEE: FUN_006fa640 @ 0x6fa640 | (global)
 * CALLEE: FUN_006ff2d0 @ 0x6ff2d0 | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_007f1010 @ 0x7f1010 | (global)
 * CALLEE: FUN_007f0e30 @ 0x7f0e30 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * CALLEE: FUN_00533560 @ 0x533560 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0043fa00 @ 0x43fa00 | (global)
 * CALLEE: FUN_00717c90 @ 0x717c90 | (global)
 * CALLEE: FUN_0040a1e6 @ 0x40a1e6 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void FUN_00533790(void)

{
  undefined2 uVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfeffffff;
  iStack_b0 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  uStack_ac = (uint)*(byte *)(iStack_b0 + 0xd);
  iStack_b4 = 0;
  if (uStack_ac != 0) {
    do {
      iVar8 = iStack_b4;
      pfVar2 = (float *)FUN_004c4c70(iStack_b4);
      switch(*(undefined1 *)(pfVar2 + 3)) {
      case 0:
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x200000;
        break;
      case 1:
        if (*(int *)(in_ECX + 0x18) == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
        }
        FUN_004a11e0(in_ECX,pfVar2 + 4,pfVar2,iVar7);
        break;
      case 3:
        if (*(char *)(pfVar2 + 0xd) == '\x05') {
          thunk_FUN_0156d980(pfVar2 + 0xe);
        }
        break;
      case 6:
        fStack_40 = pfVar2[9];
        fStack_c0 = pfVar2[7] + *pfVar2;
        fStack_bc = pfVar2[8] + pfVar2[1];
        fStack_b8 = fStack_40 + pfVar2[2];
        FUN_005334f0(&uStack_a8,pfVar2);
        pfVar5 = (float *)FUN_00533560(auStack_c,&fStack_c0);
        fStack_c0 = *pfVar5;
        fStack_bc = pfVar5[1];
        fStack_b8 = pfVar5[2];
        if ((*(byte *)((int)pfVar2 + 0x3a) & 4) != 0) {
          uVar6 = (uint)DAT_00b70154;
          if ((*(byte *)((int)pfVar2 + 0x39) < *(byte *)(pfVar2 + 0xe)) &&
             (DAT_00b70153 < *(byte *)((int)pfVar2 + 0x39))) {
            uVar6 = uVar6 - 1;
          }
          FUN_00821b11(uVar6 + in_ECX);
        }
        iVar7 = *(int *)(in_ECX + 0x14);
        if (iVar7 == 0) {
          fVar9 = (float10)*(float *)(in_ECX + 0x10);
          fVar10 = (float10)*(float *)(in_ECX + 0x10);
        }
        else {
          fVar9 = (float10)fpatan(-(float10)*(float *)(iVar7 + 0x10),
                                  (float10)*(float *)(iVar7 + 0x14));
          fVar10 = (float10)fpatan(-(float10)*(float *)(iVar7 + 0x10),
                                   (float10)*(float *)(iVar7 + 0x14));
        }
        iVar7 = FUN_0043fa00(uStack_a8,uStack_a4,uStack_a0,
                             (float)(fVar10 * (float10)57.295776 + (float10)pfVar2[4]),pfVar2[5],
                             pfVar2[6],0,fStack_c0,fStack_bc,fStack_b8,
                             (float)(fVar9 * (float10)57.295776 + (float10)pfVar2[10]),
                             (int)*(short *)(pfVar2 + 0xb),
                             CONCAT11(*(undefined1 *)((int)pfVar2 + 0x3a),
                                      *(undefined1 *)((int)pfVar2 + 0x2e)),
                             *(undefined1 *)((int)pfVar2 + 0x2f),*(undefined1 *)(pfVar2 + 0xe),
                             *(undefined1 *)((int)pfVar2 + 0x39),0,pfVar2 + 0xc);
        if (iVar7 != -1) {
          if ((*(byte *)(iVar7 + DAT_0096a7d8[1]) & 0x80) == 0) {
            iVar7 = iVar7 * 0x3c + *DAT_0096a7d8;
          }
          else {
            iVar7 = 0;
          }
          if ((*(int *)(iVar7 + 0x38) != 0) &&
             ((*(byte *)(*(int *)(iVar7 + 0x38) + 0x31) & 0x40) == 0)) {
            *(byte *)(iVar7 + 0x31) = *(byte *)(iVar7 + 0x31) & 0xbf;
          }
        }
        break;
      case 7:
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x1000000;
        fVar4 = pfVar2[10];
        uVar3 = FUN_006fa6a0(*(undefined2 *)(pfVar2 + 9));
        uVar1 = FUN_006fa670(*(undefined2 *)(pfVar2 + 9),uVar3);
        uVar1 = FUN_006fa640(*(undefined2 *)(pfVar2 + 9),fVar4,(int)fVar4 + 0x10,(int)fVar4 + 0x20,
                             (int)fVar4 + 0x30,uVar1);
        fVar4 = (float)FUN_006ff2d0(pfVar2[4],pfVar2[5],uVar1);
        uVar3 = *(undefined4 *)((int)fVar4 + 4);
        FUN_007f10b0(uVar3);
        uStack_90 = 0x3f800000;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_54 = 0;
        uStack_50 = 0x3f800000;
        uStack_4c = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0x3f800000;
        FUN_007f1010(uVar3,&uStack_60,pfVar2[8],0);
        FUN_007f1010(uVar3,&uStack_90,pfVar2[6],2);
        FUN_007f1010(uVar3,&uStack_54,pfVar2[7],2);
        fStack_78 = *pfVar2;
        fStack_74 = pfVar2[1];
        fStack_70 = pfVar2[2];
        FUN_007f0e30(uVar3,&fStack_78,2);
        FUN_007f0910(uVar3);
        pfVar2[0xb] = fVar4;
        iVar8 = iStack_b4;
        break;
      case 10:
        FUN_005334f0(auStack_24,pfVar2);
        fStack_80 = pfVar2[5];
        fStack_84 = pfVar2[4];
        fStack_7c = pfVar2[6];
        FUN_005334f0(auStack_3c,&fStack_84);
        fStack_68 = pfVar2[8];
        fStack_6c = pfVar2[7];
        fStack_64 = pfVar2[9];
        FUN_005334f0(auStack_18,&fStack_6c);
        fStack_98 = pfVar2[0xb];
        fStack_9c = pfVar2[10];
        fStack_94 = pfVar2[0xc];
        FUN_005334f0(auStack_30,&fStack_9c);
        FUN_00717c90(auStack_24,auStack_3c,auStack_18,auStack_30,*(char *)(pfVar2 + 0xd) == '\0');
      }
      iStack_b4 = iVar8 + 1;
    } while (iStack_b4 < (int)uStack_ac);
  }
  FUN_0040a1e6();
  return;
}

