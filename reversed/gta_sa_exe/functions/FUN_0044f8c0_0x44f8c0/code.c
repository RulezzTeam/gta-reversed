/*
 * Decompiled function
 * Entry address: 0x44f8c0
 * Signature: undefined FUN_0044f8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 */

uint * FUN_0044f8c0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,int param_9,
                   undefined4 param_10,undefined4 param_11,uint *param_12)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iStack_4;
  
  uVar5 = param_6;
  uVar4 = param_4;
  uVar3 = param_3;
  uVar2 = param_2;
  piVar10 = (int *)(in_ECX + 0x10c4);
  iStack_4 = 0x48;
  iVar9 = param_9;
  iVar11 = param_9;
  do {
    if (piVar10[-0x230] != 0) {
      if ((param_5 & 0xff) == 0) {
        iVar9 = *piVar10;
        iVar11 = 0;
      }
      else if ((param_5 & 0xff) == 1) {
        iVar11 = *piVar10;
        iVar9 = piVar10[-0x48];
      }
      if (iVar11 < iVar9) {
        iVar7 = iVar11 * 0x1c;
        iVar8 = iVar9 - iVar11;
        do {
          pbVar1 = (byte *)(piVar10[-0x230] + 0x19 + iVar7);
          *pbVar1 = *pbVar1 & 0xfd;
          iVar7 = iVar7 + 0x1c;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    piVar10 = piVar10 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  while( true ) {
    if (param_9 < 1) {
      FUN_0044f460(param_1,uVar2,uVar3,uVar4,param_5,uVar5,param_7,param_8,1,param_10,0);
      return param_1;
    }
    puVar6 = (uint *)FUN_0044f460(&param_2,uVar2,uVar3,uVar4,param_5,uVar5,param_7,param_8,1,
                                  param_10,param_11);
    param_6 = *puVar6;
    if (param_12 != (uint *)0x0) {
      *param_12 = param_6;
    }
    if ((short)param_6 == -1) break;
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x804 + (param_6 & 0xffff) * 4) + 0x19 +
                     (param_6 >> 0x10) * 0x1c);
    *pbVar1 = *pbVar1 | 2;
    param_9 = param_9 + -1;
  }
  *param_1 = param_6;
  return param_1;
}

