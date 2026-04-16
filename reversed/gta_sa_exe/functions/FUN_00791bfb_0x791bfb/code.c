/*
 * Decompiled function
 * Entry address: 0x791bfb
 * Signature: undefined FUN_00791bfb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00789180 @ 0x789180 | (global)
 * CALLEE: FUN_007902d8 @ 0x7902d8 | (global)
 * CALLEE: FUN_007898e8 @ 0x7898e8 | (global)
 * CALLEE: FUN_00785545 @ 0x785545 | (global)
 * CALLEE: FUN_00789901 @ 0x789901 | (global)
 * CALLEE: FUN_0078cb70 @ 0x78cb70 | (global)
 * CALLEE: FUN_00785f11 @ 0x785f11 | (global)
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_00791bfb(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int in_ECX;
  bool bVar6;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x60),3,0x200);
  if (((((-1 < iVar5) && (iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 100),6,0x201), -1 < iVar5))
       && (iVar5 = FUN_007902d8(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x70),1),
          -1 < iVar5)) &&
      ((iVar5 = FUN_007902d8(*(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x74),1),
       -1 < iVar5 &&
       (((*(uint *)(in_ECX + 0x30) & 0xffff0000) != 0x46580000 ||
        (iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x54),0x100,0xc0), -1 < iVar5)))))) &&
     ((((*(uint *)(in_ECX + 0x30) & 0xffff0000) == 0xfffe0000 ||
       (iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x58),8,0x100), -1 < iVar5)) &&
      (((iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x5c),0x10,0), -1 < iVar5 &&
        (iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x60),3,0), -1 < iVar5)) &&
       ((iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 100),6,1), -1 < iVar5 &&
        (((*(uint *)(in_ECX + 0x30) & 0xffff0000) == 0xffff0000 ||
         (iVar5 = FUN_00789180(*(undefined4 *)(in_ECX + 0x68),0x40,0), -1 < iVar5)))))))))) {
    if ((*(byte *)(in_ECX + 0x34) & 8) == 0) {
      bVar4 = false;
      FUN_007898e8();
      uStack_c = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_c * 4);
          iVar5 = FUN_00785545();
          if (iVar5 != 0) {
            bVar6 = puVar1[3] == 0;
            uStack_10 = 0;
            uStack_8 = 0;
            if (puVar1[3] != 0) {
              do {
                iVar5 = uStack_8 * 4;
                piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[4] + iVar5) * 4);
                piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar5 + puVar1[2]) * 4);
                if ((((*piVar2 == *piVar3) && (piVar2[1] == piVar3[1])) && (piVar2[2] == piVar3[2]))
                   && (piVar2[3] == piVar3[3])) {
                  piVar2[7] = *(int *)(iVar5 + puVar1[2]);
                }
                else {
                  *(int *)(puVar1[4] + uStack_10 * 4) = *(int *)(puVar1[4] + iVar5);
                  *(undefined4 *)(puVar1[2] + uStack_10 * 4) = *(undefined4 *)(puVar1[2] + iVar5);
                  uStack_10 = uStack_10 + 1;
                }
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < puVar1[3]);
              bVar6 = uStack_10 == puVar1[3];
            }
            if (!bVar6) {
              *puVar1 = -(uint)(uStack_10 != 0) & (uStack_10 & 0xffffff | 0x10000000);
              puVar1[1] = uStack_10;
              puVar1[3] = uStack_10;
              bVar4 = true;
            }
          }
          uStack_c = uStack_c + 1;
        } while (uStack_c < *(uint *)(in_ECX + 0xc));
        if (bVar4) {
          iVar5 = FUN_00789901();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = FUN_0078cb70();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = FUN_00785f11();
          if (iVar5 < 0) {
            return iVar5;
          }
        }
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}

