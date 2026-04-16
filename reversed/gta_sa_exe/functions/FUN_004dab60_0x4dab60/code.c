/*
 * Decompiled function
 * Entry address: 0x4dab60
 * Signature: undefined FUN_004dab60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 */

void FUN_004dab60(int param_1)

{
  short sVar1;
  short *psVar2;
  float fVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  
  if (param_1 != 0) {
    sVar1 = *(short *)(param_1 + 0x22);
    if (sVar1 == 0x158) {
      uVar4 = 0x2d;
    }
    else {
      if ((int)sVar1 == (uint)DAT_008cd6f4) {
        if (*(int *)(param_1 + 0x14) == 0) {
          puVar5 = (undefined4 *)(param_1 + 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        FUN_004efe50(2,0x38,in_ECX,*puVar5,puVar5[1],puVar5[2],
                     (float)(int)*(char *)(DAT_00bd00f8 + 0x7d),0x3fc00000,0x3f400000,0x3f800000,0,0
                     ,0,0);
        FUN_004efb10(in_ECX + 8);
        if (*(int *)(param_1 + 0x14) == 0) {
          puVar5 = (undefined4 *)(param_1 + 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        uVar6 = FUN_004d9c10(0xf,0x12);
        FUN_004efe50(2,uVar6,in_ECX,*puVar5,puVar5[1],puVar5[2],
                     (float)(int)*(char *)(DAT_00bd00f8 + 0x80),0x3fc00000,0x3f0f5c29,0x3f800000,0,0
                     ,0,0);
        *(undefined4 *)(in_ECX + 0x24) = 0;
        fVar3 = (float)(DAT_00b7cb84 + 600);
        if (DAT_00b7cb84 + 600 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x18) = fVar3;
        *(undefined4 *)(in_ECX + 0x14) = 0x80;
        *(undefined2 *)(in_ECX + 0x5e) = 4;
        FUN_004efb10(in_ECX + 8);
        return;
      }
      psVar2 = *(short **)(*(int *)((&DAT_00a9b0c8)[sVar1] + 0x14) + 0x2c);
      if (psVar2 == (short *)0x0) {
        return;
      }
      if (*psVar2 < 1) {
        if (psVar2[1] < 1) {
          if (psVar2[2] < 1) {
            return;
          }
          uVar4 = *(undefined1 *)(*(int *)(psVar2 + 0xc) + 6);
        }
        else {
          uVar4 = *(undefined1 *)(*(int *)(psVar2 + 6) + 0x18);
        }
      }
      else {
        uVar4 = *(undefined1 *)(*(int *)(psVar2 + 4) + 0x10);
      }
    }
    switch(uVar4) {
    case 0x2a:
    case 0x46:
    case 0xac:
    case 0xad:
    case 0xae:
      uVar6 = FUN_004d9c10(0x29,0x2c);
      if ((short)uVar6 < 0) {
        return;
      }
      break;
    default:
      goto switchD_004dad09_caseD_2b;
    case 0x2d:
      uVar6 = 0xb;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar5 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    FUN_004efe50(2,uVar6,in_ECX,*puVar5,puVar5[1],puVar5[2],
                 (float)(int)*(char *)(DAT_00bd00f8 + 0x74),0x40000000,0x3f800000,0x3f800000,0,0,
                 0x3d70d845,0);
    FUN_004efb10(in_ECX + 8);
  }
switchD_004dad09_caseD_2b:
  return;
}

