/*
 * Decompiled function
 * Entry address: 0x79edb5
 * Signature: undefined FUN_0079edb5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_0079edb5(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uVar4 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    piVar5 = *(int **)(in_ECX + 0x18);
    do {
      *(uint *)(in_ECX + 0x94) = uVar4;
      puVar1 = (uint *)*piVar5;
      *(uint **)(in_ECX + 0x98) = puVar1;
      if ((puVar1 != (uint *)0x0) && (*puVar1 != 0)) {
        uVar3 = *puVar1 & 0xff000000;
        if (uVar3 < 0x4a000001) {
          if (((uVar3 == 0x4a000000) || (uVar3 == 0x42000000)) ||
             ((uVar3 == 0x43000000 || ((uVar3 == 0x46000000 || (uVar3 == 0x47000000)))))) {
LAB_0079eef2:
            FUN_007899a1();
            return 0x80004005;
          }
        }
        else if (((uVar3 == 0x4b000000) || (uVar3 == 0x4e000000)) || (uVar3 == 0x4f000000))
        goto LAB_0079eef2;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0xc));
  }
  uStack_8 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    piStack_10 = *(int **)(in_ECX + 0x18);
    do {
      *(uint *)(in_ECX + 0x94) = uStack_8;
      piVar5 = (int *)*piStack_10;
      *(int **)(in_ECX + 0x98) = piVar5;
      if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) && (uStack_c = 0, piVar5[1] != 0)) {
        piVar5 = (int *)piVar5[2];
        do {
          piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar5 * 4);
          if ((*piVar2 == *(int *)(in_ECX + 0x58)) && ((char)piVar2[0x14] == '\x05')) {
            FUN_007899a1();
            return 0x80004005;
          }
          uStack_c = uStack_c + 1;
          piVar5 = piVar5 + 1;
        } while (uStack_c < *(uint *)(*(int *)(in_ECX + 0x98) + 4));
      }
      uStack_8 = uStack_8 + 1;
      piStack_10 = piStack_10 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 0xc));
  }
  return 0;
}

