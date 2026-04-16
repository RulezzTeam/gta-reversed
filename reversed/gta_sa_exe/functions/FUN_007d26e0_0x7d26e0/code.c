/*
 * Decompiled function
 * Entry address: 0x7d26e0
 * Signature: undefined FUN_007d26e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007d26e0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iStack_8;
  
  puVar2 = (undefined4 *)FUN_007debd0(param_1,(*(int *)(param_2 + 0xd8) + param_4) * 0x10);
  puVar8 = *(undefined4 **)(param_2 + 0xd4);
  puVar9 = puVar2;
  for (uVar5 = (uint)(*(int *)(param_2 + 0xd8) << 4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  FUN_007dec70(param_1,*(undefined4 *)(param_2 + 0xd4));
  *(undefined4 *)(param_2 + 0xd4) = 0;
  iStack_8 = 0;
  if (0 < param_4) {
    do {
      uVar5 = 0xffffffff;
      puVar8 = puVar2 + (*(int *)(param_2 + 0xd8) + iStack_8) * 4;
      pcVar7 = (char *)*param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      pcVar3 = (char *)FUN_007debd0(param_1,~uVar5);
      *puVar8 = pcVar3;
      pcVar7 = (char *)*param_3;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      puVar4 = (undefined4 *)FUN_007debd0(param_1,param_3[3] << 4);
      puVar8[2] = puVar4;
      puVar9 = (undefined4 *)param_3[2];
      for (uVar5 = (uint)(param_3[3] << 4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
      }
      iStack_8 = iStack_8 + 1;
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      puVar8[3] = param_3[3];
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_3 + 1);
      param_3 = param_3 + 4;
    } while (iStack_8 < param_4);
  }
  *(undefined4 **)(param_2 + 0xd4) = puVar2;
  *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
  return;
}

