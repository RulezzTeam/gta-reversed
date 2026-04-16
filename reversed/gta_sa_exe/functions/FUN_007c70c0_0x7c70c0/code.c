/*
 * Decompiled function
 * Entry address: 0x7c70c0
 * Signature: undefined FUN_007c70c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_007c70c0(int param_1,int param_2,int *param_3,uint param_4,uint *param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uStack_4;
  
  puVar3 = param_5;
  iVar2 = param_4;
  uStack_4 = 0;
  *param_5 = 0;
  if (param_6 != 0) {
    do {
      bVar6 = 0;
      param_4 = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        param_5 = (uint *)param_3;
        do {
          if (*param_5 != 0) {
            uVar1 = *puVar3;
            uVar4 = *(uint *)(param_2 + uStack_4 * 4) >> (bVar6 & 0x1f);
            uVar5 = 0;
            if (uVar1 != 0) {
              do {
                if ((uVar4 & 0xff) == (uint)*(byte *)(uVar5 + iVar2)) goto LAB_007c7145;
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar1);
            }
            *(char *)(uVar1 + iVar2) = (char)uVar4;
            *puVar3 = *puVar3 + 1;
          }
LAB_007c7145:
          param_4 = param_4 + 1;
          param_5 = param_5 + 1;
          bVar6 = bVar6 + 8;
        } while (param_4 < *(uint *)(param_1 + 0x10));
      }
      uStack_4 = uStack_4 + 1;
      param_3 = param_3 + 4;
    } while (uStack_4 < param_6);
  }
  return;
}

