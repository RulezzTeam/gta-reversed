/*
 * Decompiled function
 * Entry address: 0x7d1f60
 * Signature: undefined FUN_007d1f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: uint | uint
 */

void FUN_007d1f60(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 undefined1 param_6,int param_7,char *param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar5 = 0xffffffff;
    pcVar2 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = (char *)FUN_007debd0(param_1,uVar5);
    *(char **)(param_2 + 0xa0) = pcVar2;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar2 = *param_3;
      param_3 = param_3 + 1;
      pcVar2 = pcVar2 + 1;
    }
    *(undefined4 *)(param_2 + 0xa4) = param_4;
    *(undefined1 *)(param_2 + 0xb4) = param_6;
    *(undefined1 *)(param_2 + 0xb5) = (undefined1)param_7;
    uVar5 = 0xffffffff;
    *(undefined4 *)(param_2 + 0xa8) = param_5;
    pcVar2 = param_8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar2 = (char *)FUN_007debd0(param_1,uVar5);
    *(char **)(param_2 + 0xac) = pcVar2;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)param_8;
      param_8 = param_8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar2 = *param_8;
      param_8 = param_8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    iVar3 = FUN_007debd0(param_1,param_7 * 4 + 4);
    *(int *)(param_2 + 0xb0) = iVar3;
    iVar7 = 0;
    *(undefined4 *)(iVar3 + param_7 * 4) = 0;
    if (0 < param_7) {
      do {
        uVar5 = 0xffffffff;
        pcVar2 = *(char **)(param_9 + iVar7 * 4);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        uVar4 = FUN_007debd0(param_1,uVar5);
        *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar7 * 4) = uVar4;
        puVar8 = *(undefined4 **)(param_9 + iVar7 * 4);
        puVar9 = *(undefined4 **)(*(int *)(param_2 + 0xb0) + iVar7 * 4);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar7 = iVar7 + 1;
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      } while (iVar7 < param_7);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x80;
  }
  return;
}

