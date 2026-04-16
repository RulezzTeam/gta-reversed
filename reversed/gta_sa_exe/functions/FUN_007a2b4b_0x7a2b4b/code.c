/*
 * Decompiled function
 * Entry address: 0x7a2b4b
 * Signature: undefined FUN_007a2b4b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a2a55 @ 0x7a2a55 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: bool | bool
 */

undefined4
FUN_007a2b4b(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,int *param_5,
            undefined4 *param_6,int param_7,uint param_8)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  puVar2 = param_3;
  uVar9 = *param_3 & 0xffffff;
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  if (uVar9 == 0) {
    uVar3 = 0x80004005;
  }
  else {
    uVar4 = param_3[1] / uVar9;
    if ((param_8 == 0) && (param_8 = 0, uVar4 != 0)) {
      param_3 = (uint *)0x0;
      do {
        uVar8 = 0;
        if (uVar9 != 0) {
          piVar5 = (int *)(puVar2[2] + (int)param_3);
          do {
            if (*(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar5 * 4) + 0xc) != uVar8) {
              return 1;
            }
            uVar8 = uVar8 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar8 < uVar9);
        }
        param_8 = param_8 + 1;
        param_3 = (uint *)((int)param_3 + uVar9 * 4);
      } while (param_8 < uVar4);
    }
    iVar10 = 0;
    bVar1 = false;
    param_3 = (uint *)0x0;
    if (uVar4 != 0) {
      do {
        puVar6 = (uint *)FUN_007a2a55(param_1,param_2,puVar2[2] + iVar10 * 4,uVar9,param_7);
        if (puVar6 != (uint *)0x0) {
          uVar8 = *puVar6 & 0xff000000;
          if (param_7 == 0) {
            if (uVar8 == 0xe1000000) goto LAB_007a2c38;
          }
          else if ((((uVar8 == 0x40000000) || (uVar8 == 0x44000000)) || (uVar8 == 0x48000000)) ||
                  (uVar8 == 0x4c000000)) {
LAB_007a2c38:
            if (bVar1) {
              *param_5 = 0;
              *param_4 = 0;
              *param_6 = 0;
              return 1;
            }
            *param_6 = puVar6;
            bVar1 = true;
            *param_5 = iVar10;
            if (param_7 == 0) {
              iVar7 = *(int *)puVar6[2];
            }
            else {
              iVar7 = *(int *)(puVar6[2] + (*puVar6 & 0xffffff) * 4);
            }
            *param_4 = (uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar7 * 4) + 0x51);
          }
        }
        param_3 = (uint *)((int)param_3 + 1);
        iVar10 = iVar10 + uVar9;
      } while (param_3 < uVar4);
    }
    uVar3 = 0;
  }
  return uVar3;
}

