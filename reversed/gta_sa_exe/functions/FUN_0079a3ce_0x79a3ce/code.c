/*
 * Decompiled function
 * Entry address: 0x79a3ce
 * Signature: undefined FUN_0079a3ce(void)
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
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0079a3ce(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_EAX;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int in_ECX;
  int iVar12;
  int unaff_EBX;
  undefined4 *puVar13;
  int unaff_EBP;
  bool in_ZF;
  undefined4 uVar14;
  
  *(int *)(unaff_EBP + -0xc) = in_ECX;
  *(int *)(unaff_EBP + -0x14) = unaff_EBX;
  *(int *)(unaff_EBP + -8) = unaff_EBX;
  *(int *)(unaff_EBP + -4) = unaff_EBX;
  *(int *)(unaff_EBP + -0x2c) = unaff_EBX;
  *(int *)(unaff_EBP + -0x20) = unaff_EBX;
  *(int *)(unaff_EBP + -0x34) = unaff_EBX;
  if ((in_ZF) || (*(int *)(in_EAX + 4) != 2)) {
    return (undefined4 *)0x0;
  }
  iVar9 = in_EAX + 0x10;
  iVar5 = *(int *)(in_ECX + 0x14);
  *(int *)(unaff_EBP + -0x10) = iVar9;
  if (iVar5 == unaff_EBX) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0x1c);
  }
  uVar6 = 6;
  if (*(int *)(unaff_EBP + 0x10) != unaff_EBX) {
    uVar6 = 0x16;
  }
  uVar14 = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(unaff_EBP + 8) = unaff_EBX;
  iVar5 = FUN_0079665b(2,iVar9,uVar4,*(undefined4 *)(unaff_EBP + 0xc),uVar14,uVar6,unaff_EBP + -0x14
                       ,unaff_EBP + -4);
  if (unaff_EBX <= iVar5) {
    if (iVar5 == unaff_EBX) {
      *(undefined4 *)(unaff_EBP + 8) = 1;
    }
    if (*(int *)(unaff_EBP + 0x10) == unaff_EBX) {
      if (*(int *)(unaff_EBP + 8) == unaff_EBX) {
        iVar5 = FUN_00793567(iVar9,*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -8,unaff_EBP + -4);
        if (unaff_EBX <= iVar5) {
          if (iVar5 == unaff_EBX) {
            *(undefined4 *)(unaff_EBP + 8) = 1;
            goto LAB_0079a476;
          }
          goto LAB_0079a47b;
        }
      }
      else {
LAB_0079a4fc:
        iVar12 = *(int *)(unaff_EBP + 0xc);
        *(int *)(unaff_EBP + -0x18) = unaff_EBP + -0x2c;
        *(int *)(unaff_EBP + -0x1c) = unaff_EBP + -0x20;
        for (iVar5 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x24);
            *(int *)(unaff_EBP + -0x28) = iVar5, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
          iVar1 = *(int *)(iVar5 + 0xc);
          iVar2 = *(int *)(iVar5 + 8);
          *(undefined4 *)(unaff_EBP + 8) = 0;
          *(int *)(unaff_EBP + -0x30) = iVar2;
          if ((iVar1 != 0) &&
             (iVar9 = *(int *)(unaff_EBP + -0x10), *(int *)(*(int *)(iVar1 + 8) + 4) == 0xb)) {
            *(undefined4 *)(unaff_EBP + 8) = 1;
            *(int *)(unaff_EBP + -0x28) = iVar1;
            iVar5 = iVar1;
          }
          if ((*(int *)(unaff_EBP + 0x10) == 0) ||
             ((*(byte *)(*(int *)(iVar2 + 0x18) + 0x1c) & 0x40) != 0)) {
            if (iVar12 == 0) {
              if (*(int *)(unaff_EBP + 8) == 0) goto LAB_0079a6e1;
            }
            else {
              iVar9 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x18);
              uVar4 = *(undefined4 *)(iVar9 + 0x20);
              *(int *)(unaff_EBP + -0x24) = iVar9;
              if (*(int *)(iVar12 + 8) == 0) {
                *(undefined4 *)(unaff_EBP + 8) = 0;
              }
              else {
                *(undefined4 *)(unaff_EBP + 8) = *(undefined4 *)(*(int *)(iVar12 + 8) + 0x10);
              }
              pvVar7 = operator_new(0x14);
              if (pvVar7 == (void *)0x0) {
                iVar9 = 0;
              }
              else {
                iVar9 = FUN_00781fab(0,0,"Inputs");
              }
              **(int **)(unaff_EBP + -0x18) = iVar9;
              if (iVar9 == 0) goto LAB_0079a846;
              pvVar7 = operator_new(0x14);
              if (pvVar7 == (void *)0x0) {
                iVar9 = 0;
              }
              else {
                iVar9 = FUN_00781fab(0,0,"Outputs");
              }
              **(int **)(unaff_EBP + -0x1c) = iVar9;
              if (iVar9 == 0) goto LAB_0079a846;
              in_ECX = *(int *)(unaff_EBP + -0xc);
              if ((*(byte *)(*(int *)(unaff_EBP + -0x24) + 0x1c) & 0x10) != 0) {
                iVar9 = FUN_00793eb2(uVar4,*(undefined4 *)(unaff_EBP + 8),0);
                if (iVar9 != 0) {
                  uVar6 = FUN_00796f1a(uVar4,*(undefined4 *)(iVar12 + 8),0,0);
                  *(undefined4 *)(**(int **)(unaff_EBP + -0x18) + 8) = uVar6;
                  goto LAB_0079a608;
                }
                uVar6 = *(undefined4 *)(unaff_EBP + 8);
                uVar14 = uVar4;
LAB_0079a722:
                FUN_007941e0(*(int *)(unaff_EBP + -0x10),
                             *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + 8),uVar14,uVar6,0);
                goto LAB_0079a846;
              }
LAB_0079a608:
              if ((*(byte *)(*(int *)(unaff_EBP + -0x24) + 0x1c) & 0x20) != 0) {
                iVar9 = FUN_0079270f(*(undefined4 *)(unaff_EBP + 8));
                if ((iVar9 != 0) ||
                   (iVar9 = FUN_00793eb2(*(undefined4 *)(unaff_EBP + 8),uVar4,0), iVar9 == 0)) {
                  uVar14 = *(undefined4 *)(unaff_EBP + 8);
                  uVar6 = uVar4;
                  goto LAB_0079a722;
                }
                puVar8 = (undefined4 *)
                         FUN_00796dfa(*(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0x14),
                                      *(undefined4 *)(unaff_EBP + -0x24));
                if (puVar8 == (undefined4 *)0x0) goto LAB_0079a846;
                puVar13 = (undefined4 *)FUN_00796f1a(*(undefined4 *)(unaff_EBP + 8),puVar8,0,0);
                (**(code **)*puVar8)(1);
                if (puVar13 == (undefined4 *)0x0) goto LAB_0079a846;
                iVar9 = FUN_007994a6(0x15,*(undefined4 *)(iVar12 + 8),puVar13,1);
                (**(code **)*puVar13)(1);
                if (iVar9 == 0) goto LAB_0079a846;
                in_ECX = *(int *)(unaff_EBP + -0xc);
                *(int *)(**(int **)(unaff_EBP + -0x1c) + 8) = iVar9;
              }
              iVar12 = *(int *)(iVar12 + 0xc);
              iVar9 = *(int *)(unaff_EBP + -0x10);
              *(int *)(unaff_EBP + -0x18) = **(int **)(unaff_EBP + -0x18) + 0xc;
              *(int *)(unaff_EBP + -0x1c) = **(int **)(unaff_EBP + -0x1c) + 0xc;
              iVar5 = *(int *)(unaff_EBP + -0x28);
            }
          }
        }
        if (iVar12 == 0) {
LAB_0079a6e1:
          if (iVar5 != 0) goto LAB_0079a7d3;
          pvVar7 = operator_new(0x50);
          if (pvVar7 == (void *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            puVar8 = (undefined4 *)
                     FUN_00783021(0,(*(int *)(unaff_EBP + -8) != 0) + '\x19',0,0,1,iVar9);
          }
          if (puVar8 == (undefined4 *)0x0) goto LAB_0079a846;
          piVar3 = *(int **)(*(int *)(unaff_EBP + -0x14) + 0x20);
          if (piVar3 == (int *)0x0) {
LAB_0079a757:
            puVar8[8] = *(undefined4 *)(unaff_EBP + -4);
            *(undefined4 *)(unaff_EBP + -4) = 0;
            pvVar7 = operator_new(0x14);
            if (pvVar7 == (void *)0x0) {
              iVar9 = 0;
            }
            else {
              iVar9 = FUN_00781fab(0,0,"Parameters");
            }
            puVar8[9] = iVar9;
            if (iVar9 != 0) {
              *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(unaff_EBP + -0x2c);
              *(undefined4 *)(puVar8[9] + 0xc) = *(undefined4 *)(unaff_EBP + -0x20);
              puVar13 = (undefined4 *)0x0;
              *(undefined4 *)(unaff_EBP + -0x20) = 0;
              FUN_007931f4(puVar8);
              iVar9 = FUN_007930de(puVar8);
              if ((iVar9 != 0) &&
                 (puVar10 = (undefined4 *)FUN_00798d2f(puVar8), puVar10 != (undefined4 *)0x0)) {
                (**(code **)*puVar8)(1);
                puVar8 = puVar10;
              }
              goto LAB_0079a84b;
            }
          }
          else {
            iVar9 = (**(code **)(*piVar3 + 8))();
            puVar8[4] = iVar9;
            if (iVar9 != 0) goto LAB_0079a757;
          }
        }
        else {
LAB_0079a7d3:
          iVar12 = 0;
          for (iVar5 = *(int *)(unaff_EBP + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
            iVar12 = iVar12 + 1;
          }
          puVar11 = &DAT_00879a5c;
          if (*(int *)(unaff_EBP + -8) == 0) {
            if (iVar12 == 1) {
              puVar11 = &DAT_00858b54;
            }
            FUN_007921dc(in_ECX,iVar9,0xbc5,"\'%s\': function does not take %u parameter%s",
                         *(undefined4 *)(iVar9 + 8),iVar12,puVar11);
            goto LAB_0079a846;
          }
          if (iVar12 == 1) {
            puVar11 = &DAT_00858b54;
          }
          FUN_007921dc(in_ECX,iVar9,0xbc5,"\'%s\': intrinsic function does not take %u parameter%s",
                       *(undefined4 *)(iVar9 + 8),iVar12,puVar11);
          puVar8 = *(undefined4 **)(unaff_EBP + -0x34);
        }
        if (puVar8 != (undefined4 *)0x0) {
          (**(code **)*puVar8)(1);
        }
      }
    }
    else {
LAB_0079a476:
      if (*(int *)(unaff_EBP + 8) == unaff_EBX) {
LAB_0079a47b:
        iVar5 = FUN_0079665b(2,iVar9,unaff_EBX,unaff_EBX,*(undefined4 *)(in_ECX + 0xc),2,
                             unaff_EBP + -0x14,unaff_EBP + -4);
        if (iVar5 < unaff_EBX) goto LAB_0079a846;
        if (iVar5 == unaff_EBX) {
          *(undefined4 *)(unaff_EBP + 8) = 1;
        }
      }
      if (*(int *)(unaff_EBP + 0x10) == unaff_EBX) {
        if (*(int *)(unaff_EBP + 8) != unaff_EBX) goto LAB_0079a4f2;
        iVar5 = FUN_00793567(iVar9,unaff_EBX,unaff_EBP + -8,unaff_EBP + -4);
        if (iVar5 < unaff_EBX) goto LAB_0079a846;
        if (iVar5 == unaff_EBX) {
          *(undefined4 *)(unaff_EBP + 8) = 1;
          goto LAB_0079a4d1;
        }
      }
      else {
LAB_0079a4d1:
        if (*(int *)(unaff_EBP + 8) != unaff_EBX) {
LAB_0079a4f2:
          if (*(int *)(unaff_EBP + -8) != unaff_EBX) {
            *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -8);
          }
          goto LAB_0079a4fc;
        }
      }
      FUN_007921dc();
    }
  }
LAB_0079a846:
  puVar13 = *(undefined4 **)(unaff_EBP + -0x2c);
  puVar8 = (undefined4 *)0x0;
LAB_0079a84b:
  if (*(undefined4 **)(unaff_EBP + -8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -8))(1);
  }
  if (puVar13 != (undefined4 *)0x0) {
    (**(code **)*puVar13)(1);
  }
  if (*(undefined4 **)(unaff_EBP + -0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x20))(1);
  }
  if (*(undefined4 **)(unaff_EBP + -4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -4))(1);
  }
  return puVar8;
}

