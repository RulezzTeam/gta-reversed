/*
 * Decompiled function
 * Entry address: 0x7a55eb
 * Signature: undefined FUN_007a55eb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a396b @ 0x7a396b | (global)
 * CALLEE: FUN_007b4c6c @ 0x7b4c6c | (global)
 * CALLEE: FUN_007b4c5c @ 0x7b4c5c | (global)
 * CALLEE: FUN_007b4c54 @ 0x7b4c54 | (global)
 * CALLEE: FUN_007b4298 @ 0x7b4298 | (global)
 * CALLEE: FUN_007b4a64 @ 0x7b4a64 | (global)
 * CALLEE: FUN_007b416c @ 0x7b416c | (global)
 * CALLEE: FUN_007a3c97 @ 0x7a3c97 | (global)
 * CALLEE: FUN_007b4d16 @ 0x7b4d16 | (global)
 * CALLEE: FUN_007a3b7b @ 0x7a3b7b | (global)
 * CALLEE: FUN_007b4533 @ 0x7b4533 | (global)
 * CALLEE: FUN_007b4383 @ 0x7b4383 | (global)
 * CALLEE: FUN_007a3a3f @ 0x7a3a3f | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

int FUN_007a55eb(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  int in_ECX;
  bool bVar8;
  undefined4 uVar9;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  uStack_10 = 0;
  if (param_2 != 0) {
    do {
      *(uint *)(in_ECX + 0x94) = uStack_10;
      iVar1 = *(int *)(param_1 + uStack_10 * 4);
      *(int *)(in_ECX + 0x98) = iVar1;
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0x34);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xc)) {
          *(int *)(in_ECX + 0x9c) = iVar1 + 0x30;
        }
        puVar2 = *(uint **)(in_ECX + 0x98);
        if (*puVar2 != 0) {
          iVar1 = *(int *)(in_ECX + 0x14);
          piVar3 = *(int **)(iVar1 + *(int *)puVar2[2] * 4);
          if (piVar3[1] != -1) {
            FUN_007899a1();
            return -0x7fffbffb;
          }
          puVar6 = (undefined1 *)(*puVar2 & 0xff000000);
          if (puVar6 < (undefined1 *)0xe2000001) {
            if (puVar6 == (undefined1 *)0xe2000000) {
              uVar9 = 0x47;
              goto LAB_007a58ab;
            }
            if (puVar6 < (undefined1 *)0x34000001) {
              if (puVar6 == (undefined1 *)0x34000000) {
                iStack_8 = FUN_007b416c();
              }
              else {
                if (puVar6 == (undefined1 *)0x0) {
                  iStack_8 = 0;
                  goto LAB_007a58c3;
                }
                if (puVar6 == (undefined1 *)0x10000000) {
                  iStack_8 = FUN_007b4a64();
                }
                else if (puVar6 == (undefined1 *)0x11000000) {
                  iStack_8 = FUN_007b4298();
                }
                else if (puVar6 == (undefined1 *)0x24000000) {
                  iStack_8 = FUN_007b4c54();
                }
                else if (puVar6 == (undefined1 *)0x25000000) {
                  iStack_8 = FUN_007b4c5c();
                }
                else {
                  if (puVar6 != (undefined1 *)0x30000000) goto LAB_007a58ff;
                  uStack_c = *puVar2 & 0xffffff;
                  if ((uStack_c == 4) && ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x101)) {
LAB_007a574a:
                    FUN_007a396b();
                  }
                  else {
                    uVar7 = *(uint *)(in_ECX + 0x30) & 0xffff;
                    if (((uVar7 == 0x102) || (uVar7 == 0x103)) && (uStack_c == 4)) {
                      piVar4 = *(int **)(iVar1 + *(int *)puVar2[4] * 4);
                      piVar5 = *(int **)(iVar1 + ((int *)puVar2[2])[4] * 4);
                      iVar1 = *piVar4;
                      if (iVar1 == *(int *)(in_ECX + 0x5c)) {
                        if (((*piVar3 == *(int *)(in_ECX + 0x60)) && (piVar3[2] == 0)) ||
                           ((*piVar5 == *(int *)(in_ECX + 0x60) && (piVar5[2] == 0)))) {
                          bVar8 = (piVar4[0x14] & 0xffU) == 1;
LAB_007a5748:
                          if (bVar8) goto LAB_007a574a;
                        }
                      }
                      else {
                        if ((*piVar3 == iVar1) && (piVar3[2] == piVar4[2])) goto LAB_007a574a;
                        if (*piVar5 == iVar1) {
                          bVar8 = piVar5[2] == piVar4[2];
                          goto LAB_007a5748;
                        }
                      }
                    }
                    iStack_8 = FUN_007b4c6c();
                  }
                }
              }
            }
            else if ((((puVar6 == (undefined1 *)0x40000000) || (puVar6 == (undefined1 *)0x44000000))
                     || (puVar6 == (undefined1 *)0x48000000)) ||
                    (puVar6 == (undefined1 *)0x4c000000)) {
              iStack_8 = FUN_007a3b7b();
            }
            else if (puVar6 == (undefined1 *)0x50000000) {
              if ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104) {
                iStack_8 = FUN_007b4d16();
              }
              else {
                iStack_8 = -0x7fffbfff;
              }
            }
            else {
              if (puVar6 != (undefined1 *)0xe1000000) goto LAB_007a58ff;
              iStack_8 = FUN_007a3c97();
            }
          }
          else {
            if (puVar6 < (undefined1 *)0xe9000001) {
              if (puVar6 == (undefined1 *)0xe9000000) {
                uVar9 = 0x4d;
              }
              else if (puVar6 == (undefined1 *)0xe3000000) {
                uVar9 = 0x48;
              }
              else if (puVar6 == (undefined1 *)0xe4000000) {
                uVar9 = 0x49;
              }
              else if (puVar6 == (undefined1 *)0xe5000000) {
                uVar9 = 0x4a;
              }
              else if (puVar6 == (undefined1 *)0xe6000000) {
                uVar9 = 0x52;
              }
              else if (puVar6 == (undefined1 *)0xe7000000) {
                uVar9 = 0x45;
              }
              else {
                if (puVar6 != &DAT_e8000000) goto LAB_007a58ff;
                uVar9 = 0x46;
              }
            }
            else if (puVar6 == (undefined1 *)0xea000000) {
              uVar9 = 0x4c;
            }
            else {
              if (puVar6 != (undefined1 *)0xeb000000) {
                if (puVar6 == (undefined1 *)0xf1000000) {
                  iStack_8 = FUN_007b4383();
                }
                else {
                  if ((puVar6 != (undefined1 *)0xf5000000) && (puVar6 != (undefined1 *)0xf6000000))
                  goto LAB_007a58ff;
                  iStack_8 = FUN_007b4533();
                }
                goto LAB_007a58b5;
              }
              uVar9 = 0x53;
            }
LAB_007a58ab:
            iStack_8 = FUN_007a3a3f(uVar9);
          }
LAB_007a58b5:
          if (iStack_8 == -0x7fffbfff) {
LAB_007a58ff:
            FUN_007899a1();
            return -0x7fffbfff;
          }
          if (iStack_8 < 0) {
            return iStack_8;
          }
        }
      }
LAB_007a58c3:
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < param_2);
  }
  return 0;
}

