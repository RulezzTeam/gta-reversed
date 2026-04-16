/*
 * Decompiled function
 * Entry address: 0x7a0acc
 * Signature: undefined FUN_007a0acc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4
FUN_007a0acc(int param_1,uint param_2,uint param_3,int *param_4,int param_5,uint *param_6,
            undefined4 *param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_18;
  uint uStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  *param_7 = 0;
  *param_8 = 0;
  uStack_14 = 0;
  for (uVar4 = param_2; uVar4 < param_3; uVar4 = uVar4 + 1) {
    puVar1 = *(uint **)(param_1 + uVar4 * 4);
    if (puVar1 != (uint *)0x0) {
      uVar2 = puVar1[1];
      uVar5 = *puVar1 & 0xffffff;
      uStack_18 = 0;
      if (param_5 != 0) {
        piStack_10 = param_4;
        iStack_28 = param_5;
        do {
          if (uVar2 / uVar5 != 0) {
            iStack_c = 0;
            uStack_24 = uVar2 / uVar5;
            do {
              param_2 = 0;
              if (uVar5 != 0) {
                iStack_8 = iStack_c;
                uStack_20 = uVar5;
                do {
                  if ((*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                        *(int *)(iStack_8 + puVar1[2]) * 4) + 0x24) == *piStack_10)
                     || (*(int *)(iStack_8 + puVar1[2]) == *piStack_10)) {
                    param_2 = param_2 + 1;
                    uStack_18 = uStack_18 + 1;
                    if (uStack_14 < uStack_18) {
                      uStack_14 = uStack_18;
                    }
                    if ((puVar1[3] == 1) &&
                       (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)puVar1[4] * 4) + 0xc) ==
                        3)) {
                      *param_7 = 1;
                    }
                    if (((*puVar1 & 0xff000000) != 0x30000000) && (uVar3 = 0, puVar1[3] != 0)) {
                      do {
                        if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                             *(int *)(puVar1[4] + uVar3 * 4) * 4) + 0xc) == 3) {
                          *param_7 = 1;
                        }
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < puVar1[3]);
                    }
                  }
                  iStack_8 = iStack_8 + 4;
                  uStack_20 = uStack_20 - 1;
                } while (uStack_20 != 0);
              }
              if ((param_2 != uVar5) && (param_2 != 0)) {
                *param_8 = 1;
              }
              iStack_c = iStack_c + uVar5 * 4;
              uStack_24 = uStack_24 - 1;
            } while (uStack_24 != 0);
          }
          piStack_10 = piStack_10 + 1;
          iStack_28 = iStack_28 + -1;
        } while (iStack_28 != 0);
      }
    }
  }
  *param_6 = uStack_14;
  return 0;
}

