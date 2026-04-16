/*
 * Decompiled function
 * Entry address: 0x40cba0
 * Signature: undefined FUN_0040cba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567540 @ 0x406450 | (global)
 * CALLEE: FUN_00408e20 @ 0x408e20 | (global)
 * CALLEE: thunk_FUN_015664b0 @ 0x409a90 | (global)
 * CALLEE: thunk_FUN_004019b9 @ 0x407ad0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0156ce90 @ 0x4074e0 | (global)
 * CALLEE: thunk_FUN_0156c2c0 @ 0x406a20 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0040cba0(int param_1)

{
  byte bVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int aiStack_40 [16];
  
  iStack_4c = 0;
  uVar7 = thunk_FUN_01567540();
  bVar3 = false;
  bVar4 = false;
  iVar8 = FUN_00408e20(uVar7,1);
  if (iVar8 != -1) {
    iVar10 = iVar8 * 0x14;
    bVar1 = (&DAT_008e4cc6)[iVar10];
    while (((bVar1 & 0xe) == 0 &&
           ((((19999 < iVar8 && (iVar8 < 25000)) &&
             (cVar6 = thunk_FUN_015664b0(iVar8 + -20000), cVar6 == '\0')) ||
            (((0x63e6 < iVar8 && (iVar8 < 0x649b)) &&
             (cVar6 = thunk_FUN_004019b9(iVar8 + -0x63e7), cVar6 == '\0'))))))) {
      FUN_004089a0(iVar8);
      if (*(uint *)(&DAT_008e4ccc + iVar10) != 0) {
        iStack_48 = (&DAT_008e4904)[(uint)(byte)(&DAT_008e4cc7)[iVar10] * 0xc] +
                    *(int *)(&DAT_008e4cc8 + iVar10);
        uStack_54 = *(uint *)(&DAT_008e4ccc + iVar10);
      }
      iVar8 = FUN_00408e20(iStack_48 + uStack_54,1);
      if (iVar8 == -1) {
        return;
      }
      iVar10 = iVar8 * 0x14;
      bVar1 = (&DAT_008e4cc6)[iVar10];
    }
    if (iVar8 != -1) {
      if (*(uint *)(&DAT_008e4ccc + iVar8 * 0x14) != 0) {
        iStack_48 = (&DAT_008e4904)[(uint)(byte)(&DAT_008e4cc7)[iVar8 * 0x14] * 0xc] +
                    *(int *)(&DAT_008e4cc8 + iVar8 * 0x14);
        uStack_54 = *(uint *)(&DAT_008e4ccc + iVar8 * 0x14);
      }
      if (DAT_008e4ca8 < uStack_54) {
        if (param_1 == 1) {
          return;
        }
        if (DAT_008e4b78 != 0) {
          return;
        }
        DAT_008e4a58 = 1;
      }
      piStack_44 = aiStack_40;
      iStack_50 = 0;
      do {
        if ((iVar8 == -1) || (iVar10 = iVar8 * 0x14, (&DAT_008e4cd0)[iVar10] != '\x02')) {
LAB_0040cef8:
          if (iStack_50 < 0x10) {
            puVar11 = &DAT_008e4a60 + param_1 * 0x26 + iStack_50;
            for (iVar8 = 0x10 - iStack_50; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar11 = 0xffffffff;
              puVar11 = puVar11 + 1;
            }
          }
          break;
        }
        if (*(uint *)(&DAT_008e4ccc + iVar10) != 0) {
          uStack_54 = *(uint *)(&DAT_008e4ccc + iVar10);
        }
        if ((DAT_008e4ba0 != 0) && (((&DAT_008e4cc6)[iVar10] & 0x10) == 0)) goto LAB_0040cef8;
        if (iVar8 < 20000) {
          piVar2 = (int *)(&DAT_00a9b0c8)[iVar8];
          if (((((!bVar3) || (cVar6 = (**(code **)(*piVar2 + 0x10))(), cVar6 != '\a')) &&
               ((!bVar4 || (cVar6 = (**(code **)(*piVar2 + 0x10))(), cVar6 != '\x06')))) &&
              (((&DAT_008e4cd0)[(*(short *)((int)piVar2 + 10) + 20000) * 0x14] == '\x01' ||
               ((&DAT_008e4cd0)[(*(short *)((int)piVar2 + 10) + 20000) * 0x14] == '\x03')))) &&
             ((iVar9 = (**(code **)(*piVar2 + 0x38))(), iVar9 == -1 ||
              (((&DAT_008e4cd0)[(iVar9 + 0x63e7) * 0x14] == '\x01' ||
               ((&DAT_008e4cd0)[(iVar9 + 0x63e7) * 0x14] == '\x03')))))) goto LAB_0040ce1d;
          goto LAB_0040cef8;
        }
        if ((iVar8 < 0x63e7) || (0x649a < iVar8)) {
          if ((!bVar4) || (uStack_54 < 0xc9)) goto LAB_0040ce1d;
          goto LAB_0040cef8;
        }
        if ((DAT_00b5f852 != '\0') || (DAT_008e4d5c != '\x01')) goto LAB_0040cef8;
LAB_0040ce1d:
        uVar5 = DAT_008e4ca8;
        iVar9 = param_1 * 0x26 + iStack_50;
        *(int *)(&DAT_008e4aa0 + iVar9 * 4) = iStack_4c;
        (&DAT_008e4a60)[iVar9] = iVar8;
        iStack_4c = iStack_4c + uStack_54;
        if (((int)uVar5 < iStack_4c) && (0 < iStack_50)) {
          iStack_4c = iStack_4c - uStack_54;
          goto LAB_0040cef8;
        }
        *piStack_44 = iVar8;
        piStack_44 = piStack_44 + 1;
        if (iVar8 < 20000) {
          cVar6 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar8] + 0x10))();
          if (cVar6 == '\a') {
            bVar3 = true;
          }
          cVar6 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar8] + 0x10))();
          if (cVar6 == '\x06') {
LAB_0040ce9c:
            bVar4 = true;
          }
        }
        else if (200 < uStack_54) goto LAB_0040ce9c;
        (&DAT_008e4cd0)[iVar10] = 3;
        thunk_FUN_0156ce90();
        DAT_008e4cb8 = DAT_008e4cb8 + -1;
        if (((&DAT_008e4cc6)[iVar10] & 0x10) != 0) {
          DAT_008e4ba0 = DAT_008e4ba0 + -1;
          (&DAT_008e4cc6)[iVar10] = (&DAT_008e4cc6)[iVar10] & 0xef;
        }
        iVar8 = (int)*(short *)(&DAT_008e4cc4 + iVar10);
        iStack_50 = iStack_50 + 1;
      } while (iStack_50 < 0x10);
      thunk_FUN_0156c2c0(param_1,(&DAT_008e4cac)[param_1],iStack_48,iStack_4c);
      iVar8 = param_1 * 0x98;
      (&DAT_008e4ae0)[param_1 * 0x26] = 1;
      (&DAT_008e4ae4)[param_1 * 0x26] = 0;
      *(int *)(&DAT_008e4aec + iVar8) = iStack_4c;
      *(int *)(&DAT_008e4ae8 + iVar8) = iStack_48;
      *(undefined4 *)(&DAT_008e4af0 + iVar8) = 0;
      if (DAT_009654c4 != '\0') {
        DAT_009654c4 = '\0';
      }
    }
  }
  return;
}

