/*
 * Decompiled function
 * Entry address: 0x773e3b
 * Signature: undefined FUN_00773e3b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00784f82 @ 0x784f82 | (global)
 * CALLEE: FUN_007850e4 @ 0x7850e4 | (global)
 * CALLEE: FUN_0078565d @ 0x78565d | (global)
 * CALLEE: FUN_007854fe @ 0x7854fe | (global)
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4 *[3] | undefined4 *[3
 */

int FUN_00773e3b(undefined4 param_1,uint param_2,int *param_3,undefined4 *param_4,int *param_5,
                uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *apuStack_20 [3];
  int iStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  
  if (param_2 == 0x30000001) {
    iVar1 = FUN_00773e3b(param_1,0x25000001,param_3,param_4,param_5,param_6);
    if (iVar1 < 0) {
      return iVar1;
    }
    return 0;
  }
  if ((param_2 == 0x30000002) && ((*(byte *)(*(int *)(in_ECX + 8) + 0x90) & 0x20) == 0)) {
    apuStack_20[2] = (undefined4 *)0xffffffff;
    iStack_14 = -1;
    iVar1 = FUN_00773e3b(param_1,0x25000001,apuStack_20 + 2,param_4,param_5,param_6 & 0x40);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00773e3b(param_1,0x25000001,&iStack_14,param_4 + 1,param_5 + 1,param_6 & 0x40);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00773e3b(param_1,0x24000001,param_3,apuStack_20 + 2,&iStack_14,param_6);
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_0077427d:
    iVar1 = 0;
  }
  else {
    if (((*(byte *)(*(int *)(in_ECX + 8) + 0x90) & 0x80) == 0) ||
       ((((uStack_10 = param_2 & 0xff000000, uStack_10 != 0x20000000 && (uStack_10 != 0x21000000))
         && (uStack_10 != 0x22000000)) && (uStack_10 != 0x23000000)))) {
      puStack_c = (undefined4 *)in_ECX;
      uStack_10 = FUN_00784f82(param_2,0xffffffff,0xffffffff);
      iVar1 = FUN_007850e4();
      if (iVar1 != 0) {
        uStack_8 = FUN_0078565d(0,0);
        uVar2 = FUN_007854fe(0,0);
        iVar7 = *(int *)(iVar1 + 4) - uVar2;
        puVar4 = param_4;
        puVar3 = *(undefined4 **)(iVar1 + 8);
        for (uVar5 = uVar2 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar3 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        puVar4 = (undefined4 *)(*(int *)(iVar1 + 8) + uVar2 * 4);
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        uVar2 = 0;
        puVar4 = puStack_c;
        if (*(int *)(iVar1 + 4) != 0) {
          do {
            puVar4 = puStack_c;
            iVar7 = FUN_007850ce();
            if (iVar7 != 0) {
              *(int *)(iVar7 + 0x40) = *(int *)(iVar7 + 0x40) + 1;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(iVar1 + 4));
        }
        param_2 = 0;
        if (uStack_8 != 0) {
          iStack_14 = (int)param_4 - (int)param_3;
          param_5 = param_3;
          do {
            param_4 = (undefined4 *)0x0;
            if (((param_3 != (int *)0x0) && (*param_5 != -1)) &&
               (param_4 = (undefined4 *)FUN_007850ce(), param_4 == (undefined4 *)0x0)) {
              FUN_00773c7b(puVar4,0,0,"internal error: result register invalid");
              return -0x7fffbffb;
            }
            puStack_c = (undefined4 *)
                        FUN_00784f26(*(undefined4 *)(*(int *)((int)puVar4 + 8) + 0x60),0,0,0);
            if ((puStack_c == (undefined4 *)0xffffffff) || (iVar7 = FUN_007850ce(), iVar7 == 0))
            goto LAB_00773f6e;
            *(uint *)(iVar7 + 0x18) = param_6;
            *(uint *)(iVar7 + 0x2c) = uStack_10;
            *(undefined4 **)(param_2 * 4 + *(int *)(iVar1 + 0x10)) = puStack_c;
            if (param_3 != (int *)0x0) {
              *param_5 = (int)puStack_c;
            }
            if (param_4 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)((int)param_4 + 0x1c);
              *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)((int)param_4 + 0x44);
              *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)((int)param_4 + 0x48);
            }
            if ((*(int *)(iVar7 + 0x1c) != -1) &&
               (*(undefined4 *)(*(int *)((int)puVar4 + 0x18) + *(int *)(iVar7 + 0x1c) * 4) =
                     *(undefined4 *)(param_2 * 4 + *(int *)(iVar1 + 0x10)),
               *(int *)(iVar7 + 0x44) == 0)) {
              FUN_00773c7b(puVar4,0,0,"internal error: argument missing context (A%u)");
            }
            iVar6 = FUN_00785545();
            if (iVar6 != 0) {
              puVar3 = (undefined4 *)(iStack_14 + (int)param_5);
              iVar6 = FUN_007850ce();
              *(undefined4 *)(iVar7 + 0x20) = *puVar3;
              *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | *(uint *)(iVar6 + 0x18);
              *(undefined8 *)(iVar7 + 0x10) = *(undefined8 *)(iVar6 + 0x10);
            }
            param_2 = param_2 + 1;
            param_5 = param_5 + 1;
          } while (param_2 < uStack_8);
        }
        *(undefined4 *)(iVar1 + 0x34) = param_1;
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)((int)puVar4 + 0x30);
        goto LAB_0077427d;
      }
    }
    else {
      param_2 = param_2 & 0xffffff;
      puStack_c = operator_new(param_2 << 4);
      if (puStack_c != (undefined4 *)0x0) {
        uVar2 = 0;
        puVar4 = puStack_c;
        do {
          apuStack_20[uVar2] = puVar4;
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + param_2;
        } while (uVar2 < 4);
        if (param_2 != 0) {
          iVar1 = (int)param_4 - (int)apuStack_20[2];
          iVar7 = (int)param_5 - (int)apuStack_20[2];
          iStack_14 = iStack_14 - (int)apuStack_20[2];
          uStack_8 = param_2;
          do {
            if (uStack_10 == 0x20000000) {
              *apuStack_20[2] = *(undefined4 *)(iVar7 + (int)apuStack_20[2]);
              uVar8 = *(undefined4 *)(iVar1 + (int)apuStack_20[2]);
LAB_00773ff6:
              *(undefined4 *)(iStack_14 + (int)apuStack_20[2]) = uVar8;
            }
            else {
              if (uStack_10 == 0x21000000) {
                *apuStack_20[2] = *(undefined4 *)(iVar1 + (int)apuStack_20[2]);
                uVar8 = *(undefined4 *)(iVar7 + (int)apuStack_20[2]);
                goto LAB_00773ff6;
              }
              if (uStack_10 == 0x22000000) {
                *apuStack_20[2] = *(undefined4 *)(in_ECX + 0x24);
                uVar8 = *(undefined4 *)(in_ECX + 0x20);
                goto LAB_00773ff6;
              }
              if (uStack_10 == 0x23000000) {
                *apuStack_20[2] = *(undefined4 *)(in_ECX + 0x20);
                uVar8 = *(undefined4 *)(in_ECX + 0x24);
                goto LAB_00773ff6;
              }
            }
            apuStack_20[2] = apuStack_20[2] + 1;
            uStack_8 = uStack_8 - 1;
          } while (uStack_8 != 0);
        }
        iVar1 = FUN_00773063(apuStack_20[0],param_2);
        if ((-1 < iVar1) && (iVar1 = FUN_00773063(apuStack_20[1],param_2), -1 < iVar1)) {
          iVar1 = FUN_00773e3b(param_1,param_2 | 0x11000000,apuStack_20[0],param_5,0,param_6 & 0x40)
          ;
          if ((-1 < iVar1) &&
             (iVar1 = FUN_00773e3b(param_1,param_2 | 0x24000000,apuStack_20[1],param_4,
                                   apuStack_20[0],param_6 & 0x40), -1 < iVar1)) {
            FUN_00773e3b(param_1,param_2 | 0x50000000,param_3,apuStack_20[1],puStack_c + param_2 * 2
                         ,param_6);
          }
        }
                    /* WARNING: Subroutine does not return */
        _free(puStack_c);
      }
    }
LAB_00773f6e:
    iVar1 = -0x7ff8fff2;
  }
  return iVar1;
}

