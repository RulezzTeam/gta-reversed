/*
 * Decompiled function
 * Entry address: 0x791f82
 * Signature: undefined FUN_00791f82(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * CALLEE: FUN_0078cb70 @ 0x78cb70 | (global)
 * CALLEE: FUN_00787995 @ 0x787995 | (global)
 * CALLEE: FUN_0078d3f8 @ 0x78d3f8 | (global)
 * CALLEE: FUN_0078d961 @ 0x78d961 | (global)
 * CALLEE: FUN_0078ed33 @ 0x78ed33 | (global)
 * CALLEE: FUN_0079142a @ 0x79142a | (global)
 * CALLEE: FUN_0078fa8a @ 0x78fa8a | (global)
 * CALLEE: FUN_00791936 @ 0x791936 | (global)
 * CALLEE: FUN_00791bfb @ 0x791bfb | (global)
 * CALLEE: FUN_0078fc58 @ 0x78fc58 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00791f82(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
      if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar1 * 4) + 4) & 0x20) == 0) {
        piVar1[2] = -1;
        piVar1[3] = -1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 8));
  }
  iVar2 = FUN_00785f11();
  if ((((((-1 < iVar2) && (iVar2 = FUN_0078cb70(), -1 < iVar2)) &&
        (iVar2 = FUN_00787995(), -1 < iVar2)) &&
       (((iVar2 = FUN_0078d3f8(), -1 < iVar2 && (iVar2 = FUN_00785f11(), -1 < iVar2)) &&
        ((iVar2 = FUN_0078d961(), -1 < iVar2 &&
         ((iVar2 = FUN_0078ed33(), -1 < iVar2 && (iVar2 = FUN_0079142a(), -1 < iVar2)))))))) &&
      (((*(undefined4 *)(in_ECX + 0x40) = 1, (*(byte *)(in_ECX + 0x34) & 8) != 0 ||
        ((iVar2 = FUN_0078fa8a(), -1 < iVar2 &&
         (((*(byte *)(in_ECX + 0x34) & 8) != 0 || (iVar2 = FUN_00791936(), -1 < iVar2)))))) &&
       (iVar2 = FUN_00785f11(), -1 < iVar2)))) &&
     (((iVar2 = FUN_0078cb70(), -1 < iVar2 && (iVar2 = FUN_00791bfb(), -1 < iVar2)) &&
      (iVar2 = FUN_0078fc58(), -1 < iVar2)))) {
    iVar2 = 0;
  }
  return iVar2;
}

