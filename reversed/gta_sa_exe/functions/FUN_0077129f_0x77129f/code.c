/*
 * Decompiled function
 * Entry address: 0x77129f
 * Signature: undefined FUN_0077129f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007839b5 @ 0x7839b5 | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783b3a @ 0x783b3a | (global)
 * CALLEE: FUN_007707b7 @ 0x7707b7 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: FUN_00783b46 @ 0x783b46 | (global)
 * CALLEE: FUN_0076ec4d @ 0x76ec4d | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void FUN_0077129f(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  uint uStack_48;
  undefined1 auStack_44 [4];
  uint uStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [20];
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  FUN_007839b5(0x47554244);
  puVar7 = &uStack_54;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar3 = 0;
  uStack_54 = 0x28;
  puStack_10 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  iStack_8 = FUN_00783a03(&uStack_54,0x28,1,0);
  if (iStack_8 < 0) goto LAB_00771562;
  for (iVar1 = in_ECX[0xd]; iVar8 = iVar3, iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(*(int *)(iVar1 + 8) + 4) == 0x11)) {
      iVar3 = *(int *)(iVar1 + 8);
      iVar8 = iVar3;
      break;
    }
  }
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
    uStack_40 = uStack_40 + 1;
  }
  if (uStack_40 == 0) {
LAB_00771440:
    if ((((in_ECX[0x1d] == 0) ||
         (iStack_8 = FUN_00783a03(in_ECX[0x1d],0xffffffff,7,auStack_30), -1 < iStack_8)) &&
        ((in_ECX[0x1b] == 0 ||
         ((iVar3 = FUN_00783a03(in_ECX[0x1b],in_ECX[0x1c],5,auStack_4c), -1 < iVar3 &&
          (iVar3 = FUN_00783a03(&DAT_00858b54,1,5,0), -1 < iVar3)))))) &&
       (iVar3 = FUN_00783a03(PTR_s_D3DX9_Shader_Assembler_008d88b8,0xffffffff,5,auStack_50),
       -1 < iVar3)) {
      uVar4 = FUN_00783b3a();
      if (uVar4 < 0x8001) {
        iStack_8 = FUN_007707b7(uVar4);
        if (iStack_8 < 0) goto LAB_00771562;
        _memmove((void *)(in_ECX[0x16] + 4 + uVar4 * 4),(void *)(in_ECX[0x16] + 4),
                 in_ECX[0x17] * 4 - 4);
        uVar5 = 0;
        if (uStack_40 != 0) {
          piVar2 = puStack_c + 1;
          do {
            *piVar2 = *piVar2 + (in_ECX[0x1a] + uVar4) * 4;
            uVar5 = uVar5 + 1;
            piVar2 = piVar2 + 2;
          } while (uVar5 < uStack_40);
        }
        iStack_8 = FUN_00783b46(in_ECX[0x16] + 4,uVar4);
        if (iStack_8 < 0) goto LAB_00771562;
        in_ECX[0x17] = in_ECX[0x17] + uVar4;
        in_ECX[0x1a] = in_ECX[0x1a] + uVar4;
        in_ECX[0x19] = in_ECX[0x17];
      }
      else {
        FUN_0076ec4d(*in_ECX,in_ECX + 4,0x7ee,
                     "debug info exceeds maximum comment size; no debug info emitted");
      }
      iStack_8 = 0;
    }
  }
  else {
    puStack_10 = operator_new(uStack_40 << 2);
    uVar4 = uStack_40;
    puVar7 = puStack_10;
    if (puStack_10 != (undefined4 *)0x0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puStack_c = operator_new(uStack_40 << 3);
      if (puStack_c != (undefined4 *)0x0) {
        uStack_1c = uStack_40 << 3;
        puVar7 = puStack_c;
        for (uVar4 = uStack_1c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        if (iVar8 != 0) {
          puVar6 = (undefined2 *)((int)puStack_c + uStack_40 * 8 + -6);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = *(undefined2 *)(iVar8 + 0x24);
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(iVar8 + 0x58);
            if (*(int *)(iVar8 + 0x20) != 0) {
              iVar3 = FUN_00783a03(*(int *)(iVar8 + 0x20),0xffffffff,7,&iStack_18);
              if (iVar3 < 0) goto LAB_00771562;
              uStack_14 = 0;
              if (uStack_48 != 0) {
                do {
                  if (puStack_10[uStack_14] == iStack_18) break;
                  uStack_14 = uStack_14 + 1;
                } while (uStack_14 < uStack_48);
              }
              if (uStack_14 == uStack_48) {
                puStack_10[uStack_48] = iStack_18;
                uStack_48 = uStack_48 + 1;
              }
              *puVar6 = (short)uStack_14;
            }
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar6 = puVar6 + -4;
          } while (iVar8 != 0);
        }
        if (((uStack_48 != 0) &&
            (iStack_8 = FUN_00783a03(puStack_10,uStack_48 << 2,1,auStack_44), iStack_8 < 0)) ||
           (iStack_8 = FUN_00783a03(puStack_c,uStack_1c,1,auStack_3c), iStack_8 < 0))
        goto LAB_00771562;
        goto LAB_00771440;
      }
    }
    iStack_8 = -0x7ff8fff2;
  }
LAB_00771562:
                    /* WARNING: Subroutine does not return */
  _free(puStack_10);
}

