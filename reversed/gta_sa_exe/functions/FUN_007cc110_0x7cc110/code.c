/*
 * Decompiled function
 * Entry address: 0x7cc110
 * Signature: undefined FUN_007cc110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * CALLEE: FUN_008129e0 @ 0x8129e0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

int FUN_007cc110(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piStack_68;
  int *piStack_64;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)(DAT_00c9b8d0 + param_1);
  uVar8 = 0;
  do {
    puVar2 = (undefined4 *)puVar1[uVar8];
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[10] = 0x3f800000;
      puVar2[5] = 0x3f800000;
      *puVar2 = 0x3f800000;
      puVar2[4] = 0;
      puVar2[2] = 0;
      puVar2[1] = 0;
      puVar2[9] = 0;
      puVar2[8] = 0;
      puVar2[6] = 0;
      puVar2[0xe] = 0;
      puVar2[0xd] = 0;
      puVar2[0xc] = 0;
      puVar2[3] = puVar2[3] | 0x20003;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 2);
  piStack_64 = puVar1 + 2;
  iStack_58 = 8;
  do {
    piVar3 = (int *)*piStack_64;
    if (piVar3 != (int *)0x0) {
      iVar4 = piVar3[9];
      pcVar5 = (code *)piVar3[0xf];
      piStack_68 = piVar3 + 0x13;
      iVar6 = *(int *)(*piVar3 + 0x14);
      iStack_5c = 0;
      if (0 < piVar3[0xb]) {
        piVar9 = piVar3 + 0x18;
        do {
          uVar8 = *(uint *)(iVar6 + 0x20 + iStack_5c * 4);
          if ((uVar8 < 2) && (iVar7 = puVar1[uVar8], iVar7 != 0)) {
            if (pcVar5 == (code *)&LAB_007cc9f0) {
              iStack_40 = piVar9[-3];
              iStack_3c = piVar9[-2];
              iStack_30 = piVar9[-1];
              iStack_2c = *piVar9;
              iStack_10 = piVar9[1];
              iStack_c = piVar9[2];
              uStack_38 = 0;
              uStack_28 = 0;
              uStack_20 = 0;
              uStack_1c = 0;
              uStack_18 = 0;
              uStack_8 = 0;
              FUN_007f18a0(&iStack_40);
            }
            else if (pcVar5 == (code *)&LAB_007cc560) {
              iStack_2c = piVar9[-1];
              iStack_40 = piVar9[-2];
              iStack_3c = *piVar9;
              iStack_10 = piVar9[1];
              iStack_c = piVar9[2];
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0x3f800000;
              uStack_38 = 0;
              iStack_30 = 0;
              uStack_28 = 0;
              uStack_20 = 0;
              uStack_1c = 0;
              uStack_18 = 0;
              uStack_8 = 0;
              FUN_007f18a0(&iStack_40);
              FUN_007f2450(&iStack_40,&DAT_00882ed4,2);
              FUN_007f1fd0(&iStack_40,&uStack_4c,(float)piVar9[-3] * 57.295776,2);
              FUN_007f2450(&iStack_40,&DAT_00882ee0,2);
            }
            else {
              (*pcVar5)(&iStack_40,piStack_68);
            }
            FUN_007f25a0(iVar7,&iStack_40,1);
            piStack_68 = (int *)((int)piStack_68 + iVar4);
            piVar9 = (int *)((int)piVar9 + iVar4);
          }
          iStack_5c = iStack_5c + 1;
        } while (iStack_5c < piVar3[0xb]);
      }
    }
    piStack_64 = piStack_64 + 1;
    iStack_58 = iStack_58 + -1;
  } while (iStack_58 != 0);
  FUN_008129e0(param_1,*puVar1,puVar1[1]);
  return param_1;
}

