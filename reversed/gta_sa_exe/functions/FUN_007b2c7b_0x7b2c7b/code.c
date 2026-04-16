/*
 * Decompiled function
 * Entry address: 0x7b2c7b
 * Signature: undefined FUN_007b2c7b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007839b5 @ 0x7839b5 | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: FUN_007af4cf @ 0x7af4cf | (global)
 * CALLEE: FUN_00783b3a @ 0x783b3a | (global)
 * CALLEE: FUN_007af7a1 @ 0x7af7a1 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: FUN_00783b46 @ 0x783b46 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_007b2c7b(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  uint uStack_64;
  undefined1 auStack_60 [4];
  uint uStack_5c;
  undefined1 auStack_58 [4];
  uint uStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [16];
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  
  FUN_007839b5(0x47554244);
  iVar5 = 0;
  puVar7 = &uStack_70;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uStack_70 = 0x28;
  puStack_20 = (undefined4 *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  uStack_c = 0;
  iStack_10 = FUN_00783a03(&uStack_70,0x28,1,0);
  if (iStack_10 < 0) goto LAB_007b328b;
  uStack_5c = *(uint *)(in_ECX + 0xbc);
  if (uStack_5c == 0) goto LAB_007b3144;
  puStack_20 = operator_new(uStack_5c << 2);
  uVar3 = uStack_5c;
  puVar7 = puStack_20;
  if (puStack_20 != (undefined4 *)0x0) {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puStack_18 = operator_new(uStack_5c << 3);
    if (puStack_18 != (undefined4 *)0x0) {
      uStack_34 = uStack_5c << 3;
      puVar7 = puStack_18;
      for (uVar3 = uStack_34 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      puStack_14 = operator_new(uStack_5c << 4);
      if (puStack_14 != (undefined4 *)0x0) {
        puVar7 = puStack_14;
        for (uVar3 = (uStack_5c << 4) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        uStack_8 = 0;
        if (uStack_5c != 0) {
          puVar6 = (undefined2 *)((int)puStack_18 + 2);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = 0;
            uStack_28 = iVar5 + 8;
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(int *)(in_ECX + 0xb8) + 4 + iVar5);
            uStack_2c = 4;
            do {
              iVar2 = *(int *)(uStack_28 + *(int *)(in_ECX + 0xb8));
              if ((iVar2 != -1) &&
                 (iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4),
                 *(uint *)(iVar2 + 0x58) = uStack_8, *(int *)(iVar2 + 0x44) != 0)) {
                puStack_14[uStack_c] = *(undefined4 *)(uStack_28 + *(int *)(in_ECX + 0xb8));
                uStack_c = uStack_c + 1;
              }
              uStack_28 = uStack_28 + 4;
              uStack_2c = uStack_2c - 1;
            } while (uStack_2c != 0);
            iVar2 = *(int *)(iVar5 + *(int *)(in_ECX + 0xb8));
            if (iVar2 != 0) {
              puVar6[-1] = *(undefined2 *)(iVar2 + 0x14);
              iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0xb8) + iVar5) + 0x10);
              if (iVar2 != 0) {
                iVar2 = FUN_00783a03(iVar2,0xffffffff,7,&uStack_30);
                if (iVar2 < 0) goto LAB_007b328b;
                uStack_2c = 0;
                if (uStack_64 != 0) {
                  do {
                    if (puStack_20[uStack_2c] == uStack_30) break;
                    uStack_2c = uStack_2c + 1;
                  } while (uStack_2c < uStack_64);
                }
                if (uStack_2c == uStack_64) {
                  puStack_20[uStack_64] = uStack_30;
                  uStack_64 = uStack_64 + 1;
                }
                *puVar6 = (short)uStack_2c;
              }
            }
            uStack_8 = uStack_8 + 1;
            iVar5 = iVar5 + 0x18;
            puVar6 = puVar6 + 4;
          } while (uStack_8 < uStack_5c);
        }
        if (((uStack_64 != 0) &&
            (iStack_10 = FUN_00783a03(puStack_20,uStack_64 << 2,1,auStack_60), iStack_10 < 0)) ||
           (iStack_10 = FUN_00783a03(puStack_18,uStack_34,1,auStack_58), puVar7 = puStack_14,
           iStack_10 < 0)) goto LAB_007b328b;
        if (uStack_c != 0) {
          FUN_007858e9(FUN_007acfd4,puStack_14,uStack_c,in_ECX);
          uVar3 = 1;
          uStack_54 = 1;
          if (1 < uStack_c) {
            do {
              if (*(int *)(*(int *)(*(int *)(in_ECX + 0x14) + puVar7[uVar3 - 1] * 4) + 0x44) !=
                  *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + puVar7[uVar3] * 4) + 0x44)) {
                uStack_54 = uStack_54 + 1;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uStack_c);
          }
          puStack_24 = operator_new(uStack_54 * 0x14);
          if (puStack_24 == (undefined4 *)0x0) goto LAB_007b326b;
          iStack_38 = uStack_54 * 0x14;
          puVar7 = puStack_24;
          for (uVar3 = uStack_54 * 5 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          uStack_8 = 0;
          uStack_28 = 0;
          if (uStack_54 != 0) {
            piVar1 = puStack_24 + 3;
            do {
              uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + puStack_14[uStack_8] * 4) + 0x44)
              ;
              uStack_2c = uVar3;
              if ((((*(int *)(uVar3 + 0x20) != 0) &&
                   (iStack_10 = FUN_00783a03(*(int *)(uVar3 + 0x20),0xffffffff,7,piVar1 + -3),
                   iStack_10 < 0)) ||
                  ((iVar2 = *(int *)(*(int *)(uVar3 + 0x14) + 0x18), iVar2 != 0 &&
                   (iStack_10 = FUN_00783a03(iVar2,0xffffffff,7,piVar1 + -2), iStack_10 < 0)))) ||
                 (((*(int *)(uVar3 + 0x10) == 1 || (*(int *)(uVar3 + 0x10) == 2)) &&
                  (iStack_10 = FUN_007af4cf(auStack_48,
                                            *(undefined4 *)(*(int *)(uVar3 + 0x18) + 0x20),1,
                                            piVar1 + -1), iStack_10 < 0)))) goto LAB_007b328b;
              uStack_30 = uStack_8;
              while (uStack_8 < uStack_c) {
                iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + puStack_14[uStack_8] * 4);
                if (uVar3 != *(uint *)(iVar2 + 0x44)) break;
                uStack_34 = *(uint *)(iVar2 + 0x58);
                while (((uStack_8 < uStack_c &&
                        (iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + puStack_14[uStack_8] * 4),
                        uVar3 == *(uint *)(iVar2 + 0x44))) && (uStack_34 == *(uint *)(iVar2 + 0x58))
                       )) {
                  uStack_8 = uStack_8 + 1;
                }
                *piVar1 = *piVar1 + 1;
              }
              puStack_1c = operator_new(*piVar1 * 0xc);
              if (puStack_1c == (undefined4 *)0x0) goto LAB_007b326b;
              iStack_10 = *piVar1 * 0xc;
              puVar7 = puStack_1c;
              for (uVar3 = *piVar1 * 3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
              for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
                *(undefined1 *)puVar7 = 0;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *piVar1 = 0;
              uStack_8 = uStack_30;
              while ((uStack_8 < uStack_c &&
                     (iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + puStack_14[uStack_8] * 4),
                     uStack_2c == *(uint *)(iVar2 + 0x44)))) {
                uStack_34 = *(uint *)(iVar2 + 0x58);
                puStack_1c[*piVar1 * 3] = uStack_34;
                iVar2 = *piVar1;
                puStack_1c[iVar2 * 3 + 1] = 0xffffffff;
                (puStack_1c + iVar2 * 3 + 1)[1] = 0xffffffff;
                while (((uStack_8 < uStack_c &&
                        (iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + puStack_14[uStack_8] * 4),
                        uStack_2c == *(uint *)(iVar2 + 0x44))) &&
                       (uStack_34 == *(uint *)(iVar2 + 0x58)))) {
                  uStack_8 = uStack_8 + 1;
                  *(undefined2 *)((int)puStack_1c + (*(int *)(iVar2 + 0xc) + *piVar1 * 6) * 2 + 4) =
                       *(undefined2 *)(iVar2 + 0x48);
                }
                *piVar1 = *piVar1 + 1;
              }
              iStack_10 = FUN_00783a03(puStack_1c,iStack_10,0xb,piVar1 + 1);
              if (iStack_10 < 0) goto LAB_007b328b;
              puStack_1c = (undefined4 *)0x0;
              uStack_28 = uStack_28 + 1;
              piVar1 = piVar1 + 5;
            } while (uStack_28 < uStack_54);
          }
          iStack_10 = FUN_00783a03(puStack_24,iStack_38,1,auStack_50);
          if (iStack_10 < 0) goto LAB_007b328b;
        }
LAB_007b3144:
        if (((*(int *)(in_ECX + 0x48) != 0) &&
            (iStack_10 = FUN_00783a03(*(int *)(in_ECX + 0x48),0xffffffff,7,auStack_4c),
            iStack_10 < 0)) ||
           (((*(int *)(in_ECX + 0xc4) != 0 &&
             ((iVar2 = FUN_00783a03(*(int *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200),5,
                                    auStack_68), iVar2 < 0 ||
              (iVar2 = FUN_00783a03(&DAT_00858b54,1,5,0), iVar2 < 0)))) ||
            (iVar2 = FUN_00783a03(PTR_s_D3DX9_Shader_Compiler_008de0e8,0xffffffff,5,auStack_6c),
            iVar2 < 0)))) goto LAB_007b328b;
        uVar3 = FUN_00783b3a();
        if (uVar3 < 0x8001) {
          iStack_10 = FUN_007af7a1(uVar3);
          if (iStack_10 < 0) goto LAB_007b328b;
          _memmove((void *)(*(int *)(in_ECX + 0xa0) + 4 + uVar3 * 4),
                   (void *)(*(int *)(in_ECX + 0xa0) + 4),*(int *)(in_ECX + 0xa4) * 4 - 4);
          uVar4 = 0;
          if (uStack_5c != 0) {
            piVar1 = puStack_18 + 1;
            do {
              *piVar1 = *piVar1 + (*(int *)(in_ECX + 0xb4) + uVar3) * 4;
              uVar4 = uVar4 + 1;
              piVar1 = piVar1 + 2;
            } while (uVar4 < uStack_5c);
          }
          iStack_10 = FUN_00783b46(*(int *)(in_ECX + 0xa0) + 4,uVar3);
          if (iStack_10 < 0) goto LAB_007b328b;
          *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + uVar3;
          *(int *)(in_ECX + 0xb4) = *(int *)(in_ECX + 0xb4) + uVar3;
          *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xa4);
        }
        else {
          FUN_00789a10();
        }
        iStack_10 = 0;
        goto LAB_007b328b;
      }
    }
  }
LAB_007b326b:
  iStack_10 = -0x7ff8fff2;
LAB_007b328b:
                    /* WARNING: Subroutine does not return */
  _free(puStack_20);
}

