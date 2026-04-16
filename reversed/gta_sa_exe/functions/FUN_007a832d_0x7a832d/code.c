/*
 * Decompiled function
 * Entry address: 0x7a832d
 * Signature: undefined FUN_007a832d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00784e17 @ 0x784e17 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_0078506d @ 0x78506d | (global)
 * CALLEE: FUN_007b00be @ 0x7b00be | (global)
 * CALLEE: FUN_007a71cb @ 0x7a71cb | (global)
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007b4b58 @ 0x7b4b58 | (global)
 * CALLEE: FUN_007b4298 @ 0x7b4298 | (global)
 * CALLEE: FUN_007b4a64 @ 0x7b4a64 | (global)
 * CALLEE: FUN_007b4b76 @ 0x7b4b76 | (global)
 * CALLEE: FUN_007a64b1 @ 0x7a64b1 | (global)
 * CALLEE: FUN_007b4bba @ 0x7b4bba | (global)
 * CALLEE: FUN_007b4b9c @ 0x7b4b9c | (global)
 * CALLEE: FUN_007b4b7e @ 0x7b4b7e | (global)
 * CALLEE: FUN_007a6387 @ 0x7a6387 | (global)
 * CALLEE: FUN_007b4c5c @ 0x7b4c5c | (global)
 * CALLEE: FUN_007b4c54 @ 0x7b4c54 | (global)
 * CALLEE: FUN_007a61e3 @ 0x7a61e3 | (global)
 * CALLEE: FUN_007a62b5 @ 0x7a62b5 | (global)
 * CALLEE: FUN_007b4c6c @ 0x7b4c6c | (global)
 * CALLEE: FUN_007b406f @ 0x7b406f | (global)
 * CALLEE: FUN_007b416c @ 0x7b416c | (global)
 * CALLEE: FUN_007b400e @ 0x7b400e | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007b40d3 @ 0x7b40d3 | (global)
 * CALLEE: FUN_007b4d16 @ 0x7b4d16 | (global)
 * CALLEE: FUN_007b4d26 @ 0x7b4d26 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: uint[6] | uint[6
 */

undefined4 FUN_007a832d(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint *puVar12;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint auStack_28 [6];
  undefined4 auStack_10 [4];
  
  uVar1 = in_ECX[3];
  iVar8 = 0;
  uStack_2c = 0;
  if (uVar1 != 0) {
    do {
      in_ECX[0x25] = uStack_2c;
      puVar12 = *(uint **)(in_ECX[6] + uStack_2c * 4);
      in_ECX[0x26] = (int)puVar12;
      uVar3 = *puVar12 & 0xff000000;
      if ((((((uVar3 == 0x44000000) || (uVar3 == 0x4c000000)) || (uVar3 == 0x48000000)) ||
           (((uVar3 == 0x42000000 || (uVar3 == 0x46000000)) ||
            ((uVar3 == 0x4a000000 || ((uVar3 == 0x4e000000 || (uVar3 == 0x43000000)))))))) ||
          (uVar3 == 0x47000000)) ||
         ((((uVar3 == 0x4b000000 || (uVar3 == 0x4f000000)) || (uVar3 == 0x40000000)) ||
          (uVar3 == 0x34000000)))) {
        uVar6 = *puVar12 & 0xffffff;
        auStack_28[0] = uVar6;
        if (uVar3 == 0x34000000) {
          auStack_28[0] = 0;
        }
        uStack_30 = 0;
        if (uVar6 != 0) {
          piVar7 = (int *)(puVar12[2] + auStack_28[0] * 4);
          do {
            piVar2 = *(int **)(in_ECX[5] + *piVar7 * 4);
            if ((piVar2[3] != uStack_30) || ((*(byte *)((int)piVar2 + 0x22) & 0xf) != 0)) break;
            if (*piVar2 == in_ECX[0x16]) {
              bVar11 = (char)piVar2[0x14] == '\x03';
            }
            else {
              bVar11 = *piVar2 == in_ECX[0x18];
            }
            if (!bVar11) break;
            uStack_30 = uStack_30 + 1;
            piVar7 = piVar7 + 1;
          } while (uStack_30 < uVar6);
        }
        if (((*puVar12 & 0xff000000) == 0x40000000) && (uVar6 == 1)) {
          iVar8 = (**(code **)(*in_ECX + 0x6c))(uStack_2c,auStack_28 + 2,4,0,0);
          if (iVar8 < 0) {
            return 0;
          }
          pvVar4 = operator_new(0x38);
          if (pvVar4 == (void *)0x0) {
            iStack_34 = 0;
          }
          else {
            iStack_34 = FUN_007851ab();
          }
          if (iStack_34 == 0) {
            return 0x8007000e;
          }
          iVar8 = FUN_00785202(0x10000002,2,2,0);
          if ((iVar8 < 0) || (iVar8 = FUN_007854e4(in_ECX[0x26]), iVar8 < 0)) goto LAB_007a89aa;
          **(undefined4 **)(iStack_34 + 8) = *(undefined4 *)(*(int *)(in_ECX[0x26] + 8) + 4);
          *(undefined4 *)(*(int *)(iStack_34 + 8) + 4) =
               *(undefined4 *)(*(int *)(in_ECX[0x26] + 8) + 4);
          **(undefined4 **)(iStack_34 + 0x10) = auStack_28[2];
          *(uint *)(*(int *)(iStack_34 + 0x10) + 4) = auStack_28[3];
          iVar8 = FUN_00784e17(iStack_34);
          if (iVar8 < 0) goto LAB_007a89aa;
          pvVar4 = operator_new(0x38);
          if (pvVar4 == (void *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = FUN_007851ab();
          }
          if (iVar8 == 0) {
            return 0;
          }
          iVar5 = FUN_00785202(0x44000002,4,*(undefined4 *)(in_ECX[0x26] + 0xc),0);
          if ((iVar5 < 0) || (iVar5 = FUN_007854e4(in_ECX[0x26]), iVar5 < 0)) goto LAB_007a89b2;
          uVar3 = 8;
          do {
            *(undefined4 *)(*(int *)(iVar8 + 8) + -8 + uVar3) = **(undefined4 **)(in_ECX[0x26] + 8);
            *(undefined4 *)(uVar3 + *(int *)(iVar8 + 8)) = *(undefined4 *)((int)auStack_28 + uVar3);
            uVar3 = uVar3 + 4;
          } while (uVar3 < 0x10);
          puVar9 = *(undefined4 **)(in_ECX[0x26] + 0x10);
          puVar10 = *(undefined4 **)(iVar8 + 0x10);
          for (uVar3 = *(uint *)(in_ECX[0x26] + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          if (in_ECX[0x26] != 0) {
            FUN_00784bd1(1);
          }
          *(int *)(in_ECX[6] + uStack_2c * 4) = iVar8;
          in_ECX[0x26] = iVar8;
        }
        else if (uStack_30 != uVar6) {
          iVar8 = (**(code **)(*in_ECX + 0x6c))(uStack_2c,auStack_10,4,0,0);
          if (iVar8 < 0) {
            return 0;
          }
          pvVar4 = operator_new(0x38);
          if (pvVar4 == (void *)0x0) {
            iStack_34 = 0;
          }
          else {
            iStack_34 = FUN_007851ab();
          }
          if (iStack_34 == 0) {
            return 0x8007000e;
          }
          iVar8 = FUN_00785202(uVar6 | 0x10000000,uVar6,uVar6,0);
          if ((iVar8 < 0) || (iVar8 = FUN_007854e4(in_ECX[0x26]), iVar8 < 0)) goto LAB_007a89aa;
          uVar3 = 0;
          if (uVar6 != 0) {
            iVar8 = auStack_28[0] << 2;
            do {
              iVar5 = uVar3 * 4;
              *(undefined4 *)(iVar5 + *(int *)(iStack_34 + 8)) =
                   *(undefined4 *)(iVar8 + *(int *)(in_ECX[0x26] + 8));
              *(undefined4 *)(iVar5 + *(int *)(iStack_34 + 0x10)) = auStack_10[uVar3];
              *(undefined4 *)(iVar8 + *(int *)(in_ECX[0x26] + 8)) =
                   *(undefined4 *)(iVar5 + *(int *)(iStack_34 + 0x10));
              uVar3 = uVar3 + 1;
              iVar8 = iVar8 + 4;
            } while (uVar3 < uVar6);
          }
          iVar8 = FUN_00784e17(iStack_34);
          if (iVar8 < 0) goto LAB_007a89aa;
        }
        puVar12 = (uint *)in_ECX[0x26];
      }
      iVar8 = FUN_0078506d(puVar12);
      if (iVar8 < 0) {
        return 0;
      }
      *(undefined4 *)in_ECX[0x26] = 0;
      uStack_2c = uStack_2c + 1;
    } while (uStack_2c < uVar1);
  }
  iStack_34 = 0;
  uVar1 = in_ECX[3];
  if ((*(byte *)(in_ECX + 0x24) & 2) != 0) {
    FUN_007b00be();
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        iVar5 = *(int *)(in_ECX[6] + uVar3 * 4);
        in_ECX[0x26] = iVar5;
        in_ECX[0x25] = uVar3;
        if ((*(char *)(iVar5 + 3) != '\0') && (iVar8 = FUN_007a71cb(), iVar8 < 0)) {
          return 0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  FUN_007b00be();
  uVar1 = in_ECX[3];
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      in_ECX[0x25] = uVar3;
      iVar5 = *(int *)(in_ECX[6] + uVar3 * 4);
      in_ECX[0x26] = iVar5;
      iVar5 = *(int *)(iVar5 + 0x34);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xc)) {
        in_ECX[0x27] = iVar5 + 0x30;
      }
      iVar5 = FUN_00785538();
      if (((iVar5 == 0) && (*(int *)(in_ECX[0x26] + 4) != 0)) &&
         (*(int *)(*(int *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 8) * 4) + 4) != -1)) {
        FUN_007899a1();
        return 0;
      }
      uVar6 = *(uint *)in_ECX[0x26] & 0xff000000;
      if (uVar6 < 0x43000001) {
        if (uVar6 == 0x43000000) goto LAB_007a89c3;
        if (uVar6 < 0x21000001) {
          if (uVar6 == 0x21000000) {
            iVar8 = FUN_007a6387();
          }
          else if (uVar6 < 0x13000001) {
            if (uVar6 == 0x13000000) {
              iVar8 = FUN_007b4b76();
            }
            else if (uVar6 != 0) {
              if (uVar6 == 0x10000000) {
                iVar8 = FUN_007b4a64();
              }
              else if (uVar6 == 0x11000000) {
                iVar8 = FUN_007b4298();
              }
              else {
                if (uVar6 != 0x12000000) goto LAB_007a898e;
                iVar8 = FUN_007b4b58();
              }
            }
          }
          else if (uVar6 == 0x14000000) {
            iVar8 = FUN_007b4b7e();
          }
          else if (uVar6 == 0x15000000) {
            iVar8 = FUN_007b4b9c();
          }
          else if (uVar6 == 0x16000000) {
            iVar8 = FUN_007b4bba();
          }
          else {
            if (uVar6 != 0x20000000) goto LAB_007a898e;
            iVar8 = FUN_007a64b1();
          }
        }
        else if (uVar6 < 0x30000001) {
          if (uVar6 == 0x30000000) {
            iVar8 = FUN_007b4c6c();
          }
          else if (uVar6 == 0x22000000) {
            iVar8 = FUN_007a62b5();
          }
          else if (uVar6 == 0x23000000) {
            iVar8 = FUN_007a61e3();
          }
          else if (uVar6 == 0x24000000) {
            iVar8 = FUN_007b4c54();
          }
          else {
            if (uVar6 != 0x25000000) goto LAB_007a898e;
            iVar8 = FUN_007b4c5c();
          }
        }
        else {
          if (uVar6 != 0x34000000) {
            if (uVar6 == 0x40000000) goto LAB_007a8966;
            if (uVar6 != 0x42000000) goto LAB_007a898e;
            goto LAB_007a8914;
          }
          iVar8 = FUN_007b416c();
        }
      }
      else if (uVar6 < 0x50000001) {
        if (uVar6 == 0x50000000) {
          iVar8 = FUN_007b4d16();
        }
        else if (uVar6 < 0x4a000001) {
          if (uVar6 == 0x4a000000) {
LAB_007a8914:
            iVar8 = FUN_007b406f();
          }
          else {
            if (uVar6 != 0x44000000) {
              if (uVar6 == 0x46000000) goto LAB_007a8914;
              if (uVar6 == 0x47000000) goto LAB_007a89c3;
              if (uVar6 != 0x48000000) goto LAB_007a898e;
            }
LAB_007a8966:
            iVar8 = FUN_007b400e();
          }
        }
        else {
          if (uVar6 != 0x4b000000) {
            if (uVar6 == 0x4c000000) goto LAB_007a8966;
            if (uVar6 == 0x4e000000) goto LAB_007a8914;
            if (uVar6 != 0x4f000000) goto LAB_007a898e;
          }
LAB_007a89c3:
          iVar8 = FUN_007b40d3();
        }
      }
      else if (uVar6 < 0xf4000001) {
        if (uVar6 == 0xf4000000) {
LAB_007a89fc:
          iVar8 = FUN_007b4d26();
        }
        else if (uVar6 == 0xf0000000) {
          iVar8 = FUN_007b4d1e();
        }
        else if (uVar6 == 0xf1000000) {
          iVar8 = FUN_007b4383();
        }
        else {
          if (uVar6 != 0xf2000000) {
            if (uVar6 != 0xf3000000) goto LAB_007a898e;
            goto LAB_007a89fc;
          }
          iVar8 = FUN_007b4495();
        }
      }
      else if ((uVar6 == 0xf5000000) || (uVar6 == 0xf6000000)) {
        iVar8 = FUN_007b4533();
      }
      else {
        if (uVar6 != 0xfa000000) goto LAB_007a898e;
        iVar8 = FUN_007b4137();
      }
      if (iVar8 == -0x7fffbfff) {
LAB_007a898e:
        FUN_007899a1();
LAB_007a89aa:
        if (iStack_34 == 0) {
          return 0;
        }
LAB_007a89b2:
        FUN_00784bd1(1);
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

