/*
 * Decompiled function
 * Entry address: 0x5d55c0
 * Signature: undefined FUN_005d55c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: short[2] | short[2
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

undefined4 FUN_005d55c0(void)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  short asStack_c [2];
  undefined2 auStack_8 [2];
  short asStack_4 [2];
  
  FUN_005d1300(&DAT_0096a7c4,4);
  iVar3 = 0;
  if (0 < DAT_0096a7c4) {
    do {
      FUN_005d1300(asStack_c,2);
      if (*(char *)((int)asStack_c[0] + DAT_0096a7d8[1]) < '\0') {
        iVar1 = 0;
      }
      else {
        iVar1 = asStack_c[0] * 0x3c + *DAT_0096a7d8;
      }
      (&DAT_0096a720)[iVar3] = iVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0096a7c4);
  }
  FUN_005d1300(asStack_c,2);
  uVar2 = CONCAT22(extraout_var,asStack_c[0]);
  while (asStack_c[0] != -1) {
    if (*(char *)((int)(short)uVar2 + DAT_0096a7d8[1]) < '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = (short)uVar2 * 0x3c + *DAT_0096a7d8;
    }
    FUN_005d1300(auStack_8,2);
    FUN_005d1300(asStack_4,2);
    if (iVar3 != 0) {
      *(undefined2 *)(iVar3 + 0x30) = auStack_8[0];
      if (asStack_4[0] == -1) {
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      else if (*(char *)((int)asStack_4[0] + DAT_0096a7d8[1]) < '\0') {
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      else {
        *(int *)(iVar3 + 0x38) = asStack_4[0] * 0x3c + *DAT_0096a7d8;
      }
    }
    FUN_005d1300(asStack_c,2);
    uVar2 = CONCAT22(extraout_var_00,asStack_c[0]);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

