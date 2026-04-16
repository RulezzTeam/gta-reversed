/*
 * Decompiled function
 * Entry address: 0x7b1b7f
 * Signature: undefined FUN_007b1b7f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aeeca @ 0x7aeeca | (global)
 * CALLEE: FUN_007b19fd @ 0x7b19fd | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007b1b7f(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar2 = *puVar1;
  if (((uVar2 & 0xff000000) == 0x25000000) &&
     ((piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar1[2] + (uVar2 & 0xffffff) * 4) * 4
                         ),
      (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4) & 0x80) == 0 ||
      (*(double *)(piVar3 + 4) != -1.0)))) {
    return 1;
  }
  puVar4 = (undefined4 *)FUN_007aeeca(uVar2 & 0xffffff | 0x24000000,puVar1,0,2,1);
  if (puVar4 == (undefined4 *)0x0) {
    iVar5 = 1;
  }
  else {
    iVar5 = FUN_007b19fd(puVar4);
    if (iVar5 == 0) {
      *puVar4 = 0;
    }
  }
  return iVar5;
}

