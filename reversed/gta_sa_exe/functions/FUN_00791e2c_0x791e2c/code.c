/*
 * Decompiled function
 * Entry address: 0x791e2c
 * Signature: undefined FUN_00791e2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078a0c2 @ 0x78a0c2 | (global)
 * CALLEE: FUN_0079099c @ 0x79099c | (global)
 * CALLEE: FUN_00785b11 @ 0x785b11 | (global)
 * CALLEE: FUN_0078a332 @ 0x78a332 | (global)
 * CALLEE: FUN_0078a54c @ 0x78a54c | (global)
 * CALLEE: FUN_0078a7ca @ 0x78a7ca | (global)
 * CALLEE: FUN_0078b343 @ 0x78b343 | (global)
 * CALLEE: FUN_0078c614 @ 0x78c614 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: FUN_0078c910 @ 0x78c910 | (global)
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * CALLEE: FUN_0078cb70 @ 0x78cb70 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00791e2c(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  uint uStack_8;
  
  if ((*(byte *)(in_ECX + 0x34) & 8) == 0) {
    iVar3 = FUN_0078a0c2();
    if (-1 < iVar3) {
      uStack_8 = 0;
      do {
        iVar3 = FUN_0079099c();
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar4 = FUN_00785b11();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar5 = FUN_0078a332();
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar6 = FUN_0078a54c();
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar7 = FUN_0078a7ca();
        if (iVar7 < 0) {
          return iVar7;
        }
        iVar8 = FUN_0078b343();
        if (iVar8 < 0) {
          return iVar8;
        }
        iVar9 = FUN_0078c614();
        if (iVar9 < 0) {
          return iVar9;
        }
      } while ((iVar9 == 0 ||
                (((((iVar3 == 0 || iVar4 == 0) || iVar5 == 0) || iVar6 == 0) || iVar7 == 0) ||
                iVar8 == 0)) && (uStack_8 = uStack_8 + 1, uStack_8 < 0x100));
      if (uStack_8 == 0x100) {
        FUN_00789a10();
      }
      *(undefined4 *)(in_ECX + 0x3c) = 1;
      iVar3 = FUN_0078c910();
      if (((-1 < iVar3) && (iVar3 = FUN_00785f11(), -1 < iVar3)) &&
         (iVar3 = FUN_0078cb70(), -1 < iVar3)) {
        uVar10 = 0;
        if (*(int *)(in_ECX + 8) != 0) {
          do {
            piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + uVar10 * 4);
            uVar2 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar1 * 4) + 4);
            if (((char)uVar2 < '\0') && ((uVar2 & 0x200) == 0)) {
              *piVar1 = *(int *)(in_ECX + 0x50);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(in_ECX + 8));
        }
        iVar3 = 0;
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

