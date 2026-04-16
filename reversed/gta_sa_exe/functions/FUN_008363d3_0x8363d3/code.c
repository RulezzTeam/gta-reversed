/*
 * Decompiled function
 * Entry address: 0x8363d3
 * Signature: undefined FUN_008363d3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___addl @ 0x835daf | (global)
 * CALLEE: ___shl_12 @ 0x835e2e | (global)
 * CALLEE: ___shr_12 @ 0x835e5c | (global)
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008363d3(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  ushort uVar10;
  uint unaff_retaddr;
  byte bStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  short sStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined1 uStack_22;
  byte bStack_21;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  ushort *puStack_14;
  ushort *puStack_10;
  short *psStack_c;
  uint uStack_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iStack_1c = 0;
  bStack_2c = 0;
  uStack_2b = 0;
  uStack_2a = 0;
  sStack_28 = 0;
  uStack_26 = 0;
  uStack_24 = 0;
  uStack_22 = 0;
  bStack_21 = 0;
  uVar8 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar6 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar10 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar3 = uVar8 + uVar6;
  if (((uVar6 < 0x7fff) && (uVar8 < 0x7fff)) && (uVar3 < 0xbffe)) {
    if (uVar3 < 0x3fc0) goto LAB_00836483;
    if (uVar6 == 0) {
      uVar3 = uVar3 + 1;
      uVar6 = 0;
      if ((((param_1[2] & 0x7fffffffU) != 0) || (param_1[1] != 0)) || (*param_1 != 0))
      goto LAB_0083646d;
    }
    else {
LAB_0083646d:
      if (((uVar8 == 0) && (uVar3 = uVar3 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
         ((param_2[1] == 0 && (*param_2 == 0)))) {
LAB_00836483:
        param_1[2] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        return;
      }
      iStack_18 = 0;
      psStack_c = &sStack_28;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          puStack_10 = (ushort *)(iStack_18 * 2 + (int)param_1);
          puStack_14 = (ushort *)(piVar5 + 2);
          iStack_20 = (int)param_2;
          do {
            iVar7 = ___addl(*(undefined4 *)(psStack_c + -2),(uint)*puStack_14 * (uint)*puStack_10,
                            psStack_c + -2);
            if (iVar7 != 0) {
              *psStack_c = *psStack_c + 1;
            }
            puStack_10 = puStack_10 + 1;
            puStack_14 = puStack_14 + -1;
            iStack_20 = iStack_20 + -1;
          } while (iStack_20 != 0);
        }
        psStack_c = psStack_c + 1;
        iStack_18 = iStack_18 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1._0_2_ = uVar3 + 0xc002;
      if ((short)(ushort)param_1 < 1) {
LAB_00836537:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          uVar9 = (uint)(ushort)-(ushort)param_1;
          param_1._0_2_ = 0;
          do {
            if ((bStack_2c & 1) != 0) {
              iStack_1c = iStack_1c + 1;
            }
            ___shr_12(&bStack_2c);
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
          if (iStack_1c != 0) {
            bStack_2c = bStack_2c | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_21 & 0x80) != 0) break;
          ___shl_12(&bStack_2c);
          param_1._0_2_ = (ushort)param_1 - 1;
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_00836537;
      }
      if ((0x8000 < CONCAT11(uStack_2b,bStack_2c)) ||
         (sVar1 = CONCAT11(bStack_21,uStack_22), iVar2 = CONCAT22(uStack_24,uStack_26),
         iVar7 = CONCAT22(sStack_28,uStack_2a),
         (CONCAT22(uStack_2a,CONCAT11(uStack_2b,bStack_2c)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(sStack_28,uStack_2a) == -1) {
          iVar7 = 0;
          if (CONCAT22(uStack_24,uStack_26) == -1) {
            if (CONCAT11(bStack_21,uStack_22) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar1 = -0x8000;
              iVar2 = 0;
              iVar7 = 0;
            }
            else {
              sVar1 = CONCAT11(bStack_21,uStack_22) + 1;
              iVar2 = 0;
              iVar7 = 0;
            }
          }
          else {
            sVar1 = CONCAT11(bStack_21,uStack_22);
            iVar2 = CONCAT22(uStack_24,uStack_26) + 1;
          }
        }
        else {
          iVar7 = CONCAT22(sStack_28,uStack_2a) + 1;
          sVar1 = CONCAT11(bStack_21,uStack_22);
          iVar2 = CONCAT22(uStack_24,uStack_26);
        }
      }
      sStack_28 = (short)((uint)iVar7 >> 0x10);
      uStack_2a = (undefined2)iVar7;
      uStack_24 = (undefined2)((uint)iVar2 >> 0x10);
      uStack_26 = (undefined2)iVar2;
      bStack_21 = (byte)((ushort)sVar1 >> 8);
      uStack_22 = (undefined1)sVar1;
      if (0x7ffe < (ushort)param_1) goto LAB_008365e0;
      *(undefined2 *)piVar4 = uStack_2a;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_26,sStack_28);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_21,CONCAT12(uStack_22,uStack_24));
      uVar6 = (ushort)param_1 | uVar10;
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_008365e0:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar10 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}

