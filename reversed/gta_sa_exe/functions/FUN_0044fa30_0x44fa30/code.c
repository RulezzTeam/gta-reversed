/*
 * Decompiled function
 * Entry address: 0x44fa30
 * Signature: undefined FUN_0044fa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uint * | uint
 */

void FUN_0044fa30(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 uint *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  byte *pbVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_4;
  
  puVar2 = (uint *)(in_ECX + 0x10c4);
  iStack_4 = 0x48;
  uVar5 = param_4;
  uVar6 = param_4;
  do {
    if (puVar2[-0x230] != 0) {
      if ((param_4 & 0xff) == 0) {
        uVar5 = *puVar2;
        uVar6 = 0;
      }
      else if ((param_4 & 0xff) == 1) {
        uVar6 = *puVar2;
        uVar5 = puVar2[-0x48];
      }
      if ((int)uVar6 < (int)uVar5) {
        iVar3 = uVar6 * 0x1c;
        iVar4 = uVar5 - uVar6;
        do {
          pbVar1 = (byte *)(puVar2[-0x230] + 0x19 + iVar3);
          *pbVar1 = *pbVar1 & 0xfd;
          iVar3 = iVar3 + 0x1c;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    puVar2 = puVar2 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  if (0 < param_5) {
    iStack_4 = 0;
    do {
      puVar2 = (uint *)FUN_0044f460(&iStack_4,param_1,param_2,param_3,param_4,param_7,param_8,
                                    param_9,1,param_10,param_11);
      uVar6 = *puVar2;
      if ((short)uVar6 == -1) {
        return;
      }
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x804 + (uVar6 & 0xffff) * 4) + 0x19 +
                       (uVar6 >> 0x10) * 0x1c);
      *pbVar1 = *pbVar1 | 2;
      *param_6 = uVar6;
      param_5 = param_5 + -1;
      param_6 = param_6 + 1;
    } while (0 < param_5);
  }
  return;
}

