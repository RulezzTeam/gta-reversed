/*
 * Decompiled function
 * Entry address: 0x7d2830
 * Signature: undefined FUN_007d2830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_007d2830(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iStack_8;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    puVar2 = (undefined4 *)FUN_007debd0(param_1,(*(int *)(param_2 + 0xc0) + param_4) * 0x14);
    puVar8 = *(undefined4 **)(param_2 + 0xbc);
    puVar4 = puVar2;
    for (uVar5 = *(int *)(param_2 + 0xc0) * 5 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar4 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xbc));
    *(undefined4 *)(param_2 + 0xbc) = 0;
    iStack_8 = 0;
    if (0 < param_4) {
      do {
        iVar6 = *(int *)(param_2 + 0xc0) + iStack_8;
        pcVar3 = param_3;
        do {
          cVar1 = *pcVar3;
          pcVar3[(int)((int)puVar2 + (iVar6 * 0x14 - (int)param_3))] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        puVar4 = (undefined4 *)FUN_007debd0(param_1,*(undefined4 *)(param_3 + 0xc));
        puVar2[iVar6 * 5 + 2] = puVar4;
        uVar5 = *(uint *)(param_3 + 0xc);
        puVar8 = *(undefined4 **)(param_3 + 8);
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar4 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        puVar2[iVar6 * 5 + 3] = *(undefined4 *)(param_3 + 0xc);
        *(undefined1 *)(puVar2 + iVar6 * 5 + 4) = *(undefined1 *)(param_1 + 0x68);
        iStack_8 = iStack_8 + 1;
        param_3 = param_3 + 0x14;
      } while (iStack_8 < param_4);
    }
    *(undefined4 **)(param_2 + 0xbc) = puVar2;
    *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
  }
  return;
}

