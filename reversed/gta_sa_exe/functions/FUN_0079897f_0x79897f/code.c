/*
 * Decompiled function
 * Entry address: 0x79897f
 * Signature: undefined FUN_0079897f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007925e5 @ 0x7925e5 | (global)
 * CALLEE: FUN_00782b9f @ 0x782b9f | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0078249a @ 0x78249a | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_00782904 @ 0x782904 | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00782c32 @ 0x782c32 | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_00796dfa @ 0x796dfa | (global)
 * CALLEE: FUN_007923e2 @ 0x7923e2 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 * FUN_0079897f(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined4 *)0x0;
  iVar1 = FUN_007925e5();
  iStack_1c = iVar1;
  FUN_00782b9f();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iStack_18 = *(int *)(iVar1 + 0x18);
    iStack_10 = param_1 + 0x10;
    if ((*(byte *)(iVar1 + 0x10) & 0x40) != 0) {
      FUN_007921dc();
    }
    if ((*(byte *)(iVar1 + 0x10) & 1) != 0) {
      FUN_007921dc();
    }
    iVar1 = FUN_0079279c(iStack_18);
    if (iVar1 == 0) {
      FUN_007921dc();
    }
    iStack_c = 0;
    for (iVar1 = param_2; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(*(int *)(iVar1 + 8) + 4) == 5)) {
        iVar4 = *(int *)(iVar1 + 0xc);
        if ((iVar4 == 0) || (*(int *)(*(int *)(iVar4 + 8) + 4) != 0xb)) {
          if (iStack_c != 0) {
            FUN_007921dc();
          }
        }
        else {
          iStack_c = 1;
          iVar1 = iVar4;
        }
      }
    }
    pvVar2 = operator_new(0x14);
    if (pvVar2 == (void *)0x0) {
      puStack_8 = (undefined4 *)0x0;
    }
    else {
      puStack_8 = (undefined4 *)FUN_00781fab(0,0,"Stmts");
    }
    if (puStack_8 != (undefined4 *)0x0) {
      pvVar2 = operator_new(0x30);
      iVar1 = 0;
      if (pvVar2 == (void *)0x0) {
        iStack_c = 0;
      }
      else {
        iStack_c = FUN_0078249a(2,0,0,0);
      }
      iVar4 = iStack_c;
      if (iStack_c != 0) {
        puStack_8[2] = iStack_c;
        iVar3 = FUN_00781f55(param_1);
        *(int *)(iVar4 + 0x14) = iVar3;
        if (iVar3 != 0) {
          pvVar2 = operator_new(0x40);
          if (pvVar2 != (void *)0x0) {
            iVar1 = FUN_00782904();
          }
          if (iVar1 != 0) {
            *(int *)(iVar4 + 0x18) = iVar1;
            *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iStack_1c + 0x10);
            if (*(int *)(iStack_1c + 0x14) != 0) {
              iVar4 = FUN_00781f55(*(int *)(iStack_1c + 0x14));
              *(int *)(iVar1 + 0x1c) = iVar4;
              if (iVar4 == 0) goto LAB_00798c40;
            }
            if (iStack_18 != 0) {
              iVar4 = FUN_00781f55(iStack_18);
              *(int *)(iVar1 + 0x20) = iVar4;
              if (iVar4 == 0) goto LAB_00798c40;
            }
            FUN_007925f1(*(undefined4 *)(iVar1 + 0x20),1);
            if (param_3 != 0) {
              if (*(int *)(iVar1 + 0x20) == 0) {
                FUN_007921dc();
                param_3 = 0;
              }
              if (param_3 != 0) {
                iVar4 = FUN_00781f55(param_3);
                *(int *)(iVar1 + 0x34) = iVar4;
                if (iVar4 == 0) goto LAB_00798c40;
                do {
                  iVar3 = param_3;
                  iVar4 = *(int *)(param_3 + 8);
                  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 2)) {
                    iVar4 = FUN_00781f55(iVar4);
                    *(int *)(iVar1 + 0x30) = iVar4;
                    if (iVar4 == 0) goto LAB_00798c40;
                  }
                  param_3 = *(int *)(iVar3 + 0xc);
                } while (param_3 != 0);
              }
            }
            if ((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) {
              iVar4 = FUN_00781f55(param_2);
              *(int *)(iVar1 + 0x24) = iVar4;
              if (iVar4 == 0) goto LAB_00798c40;
            }
            iVar3 = FUN_0079665b(2,iStack_10,*(undefined4 *)(iVar1 + 0x1c),
                                 *(undefined4 *)(iVar1 + 0x24),
                                 *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x1c),10,&param_2,
                                 &puStack_14);
            iVar4 = param_2;
            if (-1 < iVar3) {
              if (iVar3 == 0) {
                iVar3 = FUN_00792897(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(param_2 + 0x20));
                if (iVar3 == 0) goto LAB_00798c37;
                *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
                *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
                *(undefined4 *)(iStack_c + 0x24) = *(undefined4 *)(puStack_14[2] + 0x18);
              }
              else {
                *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x58);
                iVar3 = FUN_0079280e(*(undefined4 *)(iVar1 + 0x20));
                *(int *)(iVar1 + 0x14) = iVar3;
                *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + iVar3;
              }
              uStack_48 = *(undefined4 *)(iVar1 + 0x10);
              uStack_44 = *(undefined4 *)(iVar1 + 0x14);
              uStack_3c = 0;
              uStack_40 = 3;
              uStack_38 = FUN_00781f55(*(undefined4 *)(iVar1 + 0x20));
              uStack_2c = FUN_00781f55(param_3);
              FUN_007925f1(uStack_38,0);
              uVar5 = FUN_00796dfa(param_1,auStack_58);
              *(undefined4 *)(iVar1 + 0x2c) = uVar5;
              if (iVar4 == 0) {
                iVar4 = *(int *)(in_ECX + 0xc);
                *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar4 + 0x1c);
                iVar3 = FUN_007923e2(iStack_c,0);
                *(int *)(in_ECX + 0xc) = iVar4;
                if (iVar3 < 0) goto LAB_00798c40;
                *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 1;
              }
              *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x14) = *(undefined4 *)(iStack_10 + 8);
              *(int *)(in_ECX + 0x14) = iVar1;
              puVar6 = puStack_8;
              if (puStack_14 != (undefined4 *)0x0) {
                (**(code **)*puStack_14)(1);
                puVar6 = puStack_8;
              }
              goto LAB_00798c58;
            }
LAB_00798c37:
            FUN_007921dc();
          }
        }
      }
LAB_00798c40:
      (**(code **)*puStack_8)(1);
      if (puStack_14 != (undefined4 *)0x0) {
        (**(code **)*puStack_14)(1);
      }
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_00798c58:
  FUN_00782c32();
  return puVar6;
}

