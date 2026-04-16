/*
 * Decompiled function
 * Entry address: 0x79a3c0
 * Signature: undefined FUN_0079a3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: FUN_00793567 @ 0x793567 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00796f1a @ 0x796f1a | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_00796dfa @ 0x796dfa | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007994a6 @ 0x7994a6 | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_007941e0 @ 0x7941e0 | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * CALLEE: FUN_007930de @ 0x7930de | (global)
 * CALLEE: FUN_00798d2f @ 0x798d2f | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0079a3c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int in_ECX;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 **ppuStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_18 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 2)) {
    return (undefined4 *)0x0;
  }
  param_1 = param_1 + 0x10;
  if (*(int *)(in_ECX + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c);
  }
  uVar5 = 6;
  if (param_3 != 0) {
    uVar5 = 0x16;
  }
  iStack_14 = param_1;
  iStack_10 = in_ECX;
  iVar3 = FUN_0079665b(2,param_1,uVar2,param_2,*(undefined4 *)(in_ECX + 0xc),uVar5,&puStack_18,
                       &puStack_8);
  bVar11 = iVar3 == 0;
  if (-1 < iVar3) {
    if (param_3 == 0) {
      if (bVar11) {
LAB_0079a4fc:
        ppuStack_1c = &puStack_30;
        ppuStack_20 = &puStack_24;
        iVar3 = param_2;
        for (iStack_2c = puStack_18[9]; iStack_2c != 0; iStack_2c = *(int *)(iStack_2c + 0xc)) {
          iVar4 = *(int *)(iStack_2c + 0xc);
          iVar1 = *(int *)(iStack_2c + 8);
          bVar11 = false;
          if ((iVar4 != 0) && (param_1 = iStack_14, *(int *)(*(int *)(iVar4 + 8) + 4) == 0xb)) {
            bVar11 = true;
            iStack_2c = iVar4;
          }
          if ((param_3 == 0) || ((*(byte *)(*(int *)(iVar1 + 0x18) + 0x1c) & 0x40) != 0)) {
            if (iVar3 == 0) {
              if (!bVar11) goto LAB_0079a6e1;
            }
            else {
              iStack_28 = *(int *)(iVar1 + 0x18);
              uVar2 = *(undefined4 *)(iStack_28 + 0x20);
              if (*(int *)(iVar3 + 8) == 0) {
                param_1 = 0;
              }
              else {
                param_1 = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x10);
              }
              pvVar6 = operator_new(0x14);
              if (pvVar6 == (void *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                puVar7 = (undefined4 *)FUN_00781fab(0,0,"Inputs");
              }
              *ppuStack_1c = puVar7;
              if (puVar7 == (undefined4 *)0x0) goto LAB_0079a846;
              pvVar6 = operator_new(0x14);
              if (pvVar6 == (void *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                puVar7 = (undefined4 *)FUN_00781fab(0,0,"Outputs");
              }
              *ppuStack_20 = puVar7;
              in_ECX = iStack_10;
              if (puVar7 == (undefined4 *)0x0) goto LAB_0079a846;
              if ((*(byte *)(iStack_28 + 0x1c) & 0x10) != 0) {
                iVar4 = FUN_00793eb2(uVar2,param_1,0);
                uVar5 = uVar2;
                uVar12 = param_1;
                if (iVar4 != 0) {
                  uVar5 = FUN_00796f1a(uVar2,*(undefined4 *)(iVar3 + 8),0,0);
                  (*ppuStack_1c)[2] = uVar5;
                  goto LAB_0079a608;
                }
LAB_0079a722:
                FUN_007941e0(iStack_14,*(undefined4 *)(iStack_14 + 8),uVar5,uVar12,0);
                goto LAB_0079a846;
              }
LAB_0079a608:
              if ((*(byte *)(iStack_28 + 0x1c) & 0x20) != 0) {
                iVar4 = FUN_0079270f(param_1);
                uVar5 = param_1;
                uVar12 = uVar2;
                if ((iVar4 != 0) || (iVar4 = FUN_00793eb2(param_1,uVar2,0), iVar4 == 0))
                goto LAB_0079a722;
                puVar7 = (undefined4 *)FUN_00796dfa(*(undefined4 *)(iVar1 + 0x14),iStack_28);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0079a846;
                puVar10 = (undefined4 *)FUN_00796f1a(param_1,puVar7,0,0);
                (**(code **)*puVar7)(1);
                if (puVar10 == (undefined4 *)0x0) goto LAB_0079a846;
                iVar4 = FUN_007994a6(0x15,*(undefined4 *)(iVar3 + 8),puVar10,1);
                (**(code **)*puVar10)(1);
                if (iVar4 == 0) goto LAB_0079a846;
                (*ppuStack_20)[2] = iVar4;
                in_ECX = iStack_10;
              }
              iVar3 = *(int *)(iVar3 + 0xc);
              ppuStack_1c = (undefined4 **)(*ppuStack_1c + 3);
              ppuStack_20 = (undefined4 **)(*ppuStack_20 + 3);
              param_1 = iStack_14;
            }
          }
        }
        if (iVar3 == 0) {
LAB_0079a6e1:
          if (iStack_2c != 0) goto LAB_0079a7d3;
          pvVar6 = operator_new(0x50);
          if (pvVar6 == (void *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)
                     FUN_00783021(0,(puStack_c != (undefined4 *)0x0) + '\x19',0,0,1,param_1);
          }
          if (puVar7 == (undefined4 *)0x0) goto LAB_0079a846;
          if ((int *)puStack_18[8] == (int *)0x0) {
LAB_0079a757:
            puVar7[8] = puStack_8;
            puStack_8 = (undefined4 *)0x0;
            pvVar6 = operator_new(0x14);
            if (pvVar6 == (void *)0x0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_00781fab(0,0,"Parameters");
            }
            puVar7[9] = iVar3;
            if (iVar3 != 0) {
              *(undefined4 **)(iVar3 + 8) = puStack_30;
              *(undefined4 **)(puVar7[9] + 0xc) = puStack_24;
              puVar10 = (undefined4 *)0x0;
              puStack_24 = (undefined4 *)0x0;
              FUN_007931f4(puVar7);
              iVar3 = FUN_007930de(puVar7);
              if ((iVar3 != 0) &&
                 (puVar8 = (undefined4 *)FUN_00798d2f(puVar7), puVar8 != (undefined4 *)0x0)) {
                (**(code **)*puVar7)(1);
                puVar7 = puVar8;
              }
              goto LAB_0079a84b;
            }
          }
          else {
            iVar3 = (**(code **)(*(int *)puStack_18[8] + 8))();
            puVar7[4] = iVar3;
            if (iVar3 != 0) goto LAB_0079a757;
          }
        }
        else {
LAB_0079a7d3:
          iVar3 = 0;
          for (; param_2 != 0; param_2 = *(int *)(param_2 + 0xc)) {
            iVar3 = iVar3 + 1;
          }
          puVar9 = &DAT_00879a5c;
          if (puStack_c == (undefined4 *)0x0) {
            if (iVar3 == 1) {
              puVar9 = &DAT_00858b54;
            }
            FUN_007921dc(in_ECX,param_1,0xbc5,"\'%s\': function does not take %u parameter%s",
                         *(undefined4 *)(param_1 + 8),iVar3,puVar9);
            goto LAB_0079a846;
          }
          if (iVar3 == 1) {
            puVar9 = &DAT_00858b54;
          }
          FUN_007921dc(in_ECX,param_1,0xbc5,
                       "\'%s\': intrinsic function does not take %u parameter%s",
                       *(undefined4 *)(param_1 + 8),iVar3,puVar9);
          puVar7 = (undefined4 *)0x0;
        }
        if (puVar7 != (undefined4 *)0x0) {
          (**(code **)*puVar7)(1);
        }
      }
      else {
        iVar3 = FUN_00793567(param_1,param_2,&puStack_c,&puStack_8);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            bVar11 = true;
            goto LAB_0079a476;
          }
          goto LAB_0079a47b;
        }
      }
    }
    else {
LAB_0079a476:
      if (!bVar11) {
LAB_0079a47b:
        iVar3 = FUN_0079665b(2,param_1,0,0,*(undefined4 *)(in_ECX + 0xc),2,&puStack_18,&puStack_8);
        if (iVar3 < 0) goto LAB_0079a846;
        if (iVar3 == 0) {
          bVar11 = true;
        }
      }
      if (param_3 == 0) {
        if (bVar11) goto LAB_0079a4f2;
        iVar3 = FUN_00793567(param_1,0,&puStack_c,&puStack_8);
        if (iVar3 < 0) goto LAB_0079a846;
        if (iVar3 == 0) {
          bVar11 = true;
          goto LAB_0079a4d1;
        }
      }
      else {
LAB_0079a4d1:
        if (bVar11) {
LAB_0079a4f2:
          if (puStack_c != (undefined4 *)0x0) {
            puStack_18 = puStack_c;
          }
          goto LAB_0079a4fc;
        }
      }
      FUN_007921dc();
    }
  }
LAB_0079a846:
  puVar10 = puStack_30;
  puVar7 = (undefined4 *)0x0;
LAB_0079a84b:
  if (puStack_c != (undefined4 *)0x0) {
    (**(code **)*puStack_c)(1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    (**(code **)*puVar10)(1);
  }
  if (puStack_24 != (undefined4 *)0x0) {
    (**(code **)*puStack_24)(1);
  }
  if (puStack_8 != (undefined4 *)0x0) {
    (**(code **)*puStack_8)(1);
  }
  return puVar7;
}

