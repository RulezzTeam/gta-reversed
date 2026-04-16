/*
 * Decompiled function
 * Entry address: 0x74c800
 * Signature: undefined FUN_0074c800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758a90 @ 0x758a90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e2b0 @ 0x74e2b0 | (global)
 * CALLEE: FUN_00758c00 @ 0x758c00 | (global)
 * CALLEE: FUN_0075d970 @ 0x75d970 | (global)
 * CALLEE: FUN_00758b80 @ 0x758b80 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined2 * | undefined2
 * TYPE: uint | uint
 */

int FUN_0074c800(int param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iStack_18;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    return param_1;
  }
  iVar6 = FUN_00758a90(*(undefined4 *)(param_1 + 0x10));
  if (iVar6 != 0) {
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar9 = *(int *)(param_1 + 0x24) * 4;
      iVar7 = (**(code **)(DAT_00c97b24 + 0x134))(iVar9,0x10006);
      iVar8 = (**(code **)(DAT_00c97b24 + 0x134))(iVar9,0x10503);
      iVar9 = (**(code **)(DAT_00c97b24 + 0x134))(iVar9,0x10503);
      iStack_18 = 0;
      if (0 < *(int *)(param_1 + 0x10)) {
        do {
          iVar13 = 0;
          puVar1 = (undefined2 *)(*(int *)(param_1 + 0x2c) + iStack_18 * 8);
          piVar10 = (int *)FUN_0074e2b0(param_1 + 0x20,
                                        *(undefined2 *)
                                         (*(int *)(param_1 + 0x2c) + 6 + iStack_18 * 8));
          piVar2 = (int *)*piVar10;
          uVar14 = 0;
          if (uVar3 != 0) {
            do {
              if (*(int **)(iVar7 + (uVar14 & 0xffff) * 4) == piVar2) break;
              uVar14 = uVar14 + 1;
            } while ((ushort)uVar14 < uVar3);
          }
          if ((ushort)uVar14 == uVar3) {
            *(int **)(iVar7 + (uVar14 & 0xffff) * 4) = piVar2;
            uVar3 = uVar3 + 1;
          }
          if (piVar2 != (int *)0x0) {
            iVar13 = *piVar2;
          }
          uVar12 = 0;
          if (uVar4 != 0) {
            do {
              if (*(int *)(iVar8 + (uVar12 & 0xffff) * 4) == iVar13) break;
              uVar12 = uVar12 + 1;
            } while ((ushort)uVar12 < uVar4);
          }
          if ((ushort)uVar12 == uVar4) {
            *(int *)(iVar8 + (uVar12 & 0xffff) * 4) = iVar13;
            uVar4 = uVar4 + 1;
          }
          uVar11 = 0;
          if (uVar5 != 0) {
            do {
              if (*(int *)(iVar9 + (uVar11 & 0xffff) * 4) == piVar10[2]) break;
              uVar11 = uVar11 + 1;
            } while ((ushort)uVar11 < uVar5);
          }
          if ((ushort)uVar11 == uVar5) {
            *(int *)(iVar9 + (uVar11 & 0xffff) * 4) = piVar10[2];
            uVar5 = uVar5 + 1;
          }
          FUN_00758c00(iVar6,piVar10,*puVar1,puVar1[1],puVar1[2],
                       CONCAT22((short)(uVar12 >> 0x10),puVar1[3]),uVar14,uVar12,uVar11);
          iStack_18 = iStack_18 + 1;
        } while (iStack_18 < *(int *)(param_1 + 0x10));
      }
      (**(code **)(DAT_00c97b24 + 0x138))(iVar7);
      (**(code **)(DAT_00c97b24 + 0x138))(iVar8);
      (**(code **)(DAT_00c97b24 + 0x138))(iVar9);
    }
    iVar9 = FUN_0075d970(iVar6,(*(byte *)(param_1 + 8) & 1) != 0);
    if (iVar9 != 0) {
      *(int *)(param_1 + 0x54) = iVar9;
      return param_1;
    }
    FUN_00758b80(iVar6);
  }
  return 0;
}

