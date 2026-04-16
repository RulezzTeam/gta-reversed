/*
 * Decompiled function
 * Entry address: 0x7db570
 * Signature: undefined FUN_007db570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007dfa90 @ 0x7dfa90 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007db570(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  param_5[3] = 0;
  param_5[2] = 0;
  param_5[4] = 0;
  *param_5 = 0;
  if (param_4 == -1) {
    *param_5 = param_2;
    param_5[1] = param_3;
    return param_3;
  }
  if (2 < param_4) {
    FUN_007d3510(param_1,s_Unknown_compression_type_008dfe58);
  }
  *(int *)(param_1 + 0x78) = param_3;
  *(undefined4 *)(param_1 + 0x74) = param_2;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
  do {
    iVar1 = FUN_007dfa90(param_1 + 0x74,0);
    if (iVar1 != 0) {
      pcVar9 = *(char **)(param_1 + 0x8c);
      if (pcVar9 == (char *)0x0) {
        pcVar9 = s_zlib_error_008defd0;
      }
      FUN_007d34f0(param_1,pcVar9);
    }
    if (*(int *)(param_1 + 0x84) == 0) {
      if (*(int *)(param_1 + 0x78) == 0) break;
      iVar1 = param_5[3];
      if (iVar1 <= (int)param_5[2]) {
        puVar8 = (undefined4 *)param_5[4];
        iVar2 = param_5[2] + 4;
        param_5[3] = iVar2;
        if (puVar8 == (undefined4 *)0x0) {
          uVar4 = FUN_007debd0(param_1,iVar2 * 4);
          param_5[4] = uVar4;
        }
        else {
          puVar3 = (undefined4 *)FUN_007debd0(param_1,iVar2 * 4);
          param_5[4] = puVar3;
          puVar7 = puVar8;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_007dec70(param_1,puVar8);
        }
      }
      uVar4 = FUN_007debd0(param_1,*(undefined4 *)(param_1 + 0xb0));
      *(undefined4 *)(param_5[4] + param_5[2] * 4) = uVar4;
      uVar6 = *(uint *)(param_1 + 0xb0);
      puVar8 = *(undefined4 **)(param_1 + 0xac);
      puVar7 = *(undefined4 **)(param_5[4] + param_5[2] * 4);
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      param_5[2] = param_5[2] + 1;
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
    }
  } while (*(int *)(param_1 + 0x78) != 0);
  while( true ) {
    while (iVar1 = FUN_007dfa90(param_1 + 0x74,4), iVar1 == 0) {
      if (*(int *)(param_1 + 0x84) == 0) {
        iVar1 = param_5[3];
        if (iVar1 <= (int)param_5[2]) {
          puVar8 = (undefined4 *)param_5[4];
          iVar2 = param_5[2] + 4;
          param_5[3] = iVar2;
          if (puVar8 == (undefined4 *)0x0) {
            uVar4 = FUN_007debd0(param_1,iVar2 * 4);
            param_5[4] = uVar4;
          }
          else {
            puVar3 = (undefined4 *)FUN_007debd0(param_1,iVar2 * 4);
            param_5[4] = puVar3;
            puVar7 = puVar8;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_007dec70(param_1,puVar8);
          }
        }
        uVar4 = FUN_007debd0(param_1,*(undefined4 *)(param_1 + 0xb0));
        *(undefined4 *)(param_5[4] + param_5[2] * 4) = uVar4;
        uVar6 = *(uint *)(param_1 + 0xb0);
        puVar8 = *(undefined4 **)(param_1 + 0xac);
        puVar7 = *(undefined4 **)(param_5[4] + param_5[2] * 4);
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        param_5[2] = param_5[2] + 1;
        *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
      }
    }
    if (iVar1 == 1) break;
    if (*(int *)(param_1 + 0x8c) == 0) {
      FUN_007d34f0(param_1,s_zlib_error_008defd0);
    }
    else {
      FUN_007d34f0(param_1,*(int *)(param_1 + 0x8c));
    }
  }
  uVar6 = *(uint *)(param_1 + 0xb0);
  iVar1 = param_5[2] * uVar6;
  if (*(uint *)(param_1 + 0x84) < uVar6) {
    iVar1 = iVar1 + (uVar6 - *(uint *)(param_1 + 0x84));
  }
  return iVar1;
}

