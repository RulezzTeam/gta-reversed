/*
 * Decompiled function
 * Entry address: 0x72ed80
 * Signature: undefined FUN_0072ed80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ec80 @ 0x72ec80 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

uint * FUN_0072ed80(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if ((param_1 & 0xf) != 0) {
    param_1 = (param_1 & 0xfffffff0) + 0x10;
  }
  if (((*(int *)(in_ECX + 0x38) != 0) && (param_1 < 0x401)) &&
     (iVar4 = (param_1 >> 4) - 1, iVar4 < 0x40)) {
    iVar4 = iVar4 * 0x3c;
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x38) + 0x10 + iVar4);
      iVar3 = *(int *)(in_ECX + 0x38) + iVar4;
      if (piVar1 != (int *)(iVar3 + 0x18)) {
        *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + -1;
        *(int *)(piVar1[4] + 0x14) = piVar1[5];
        *(int *)(piVar1[5] + 0x10) = piVar1[4];
        *(undefined1 *)(piVar1 + 1) = 1;
        *(undefined2 *)((int)piVar1 + 6) = *(undefined2 *)(in_ECX + 0x44);
        *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + *piVar1 + 0x10;
        return (uint *)(piVar1 + 4);
      }
      iVar4 = iVar4 + 0x3c;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
    } while (iVar4 < 0xf00);
  }
  puVar2 = *(uint **)(in_ECX + 0x18);
  while( true ) {
    if (puVar2 == (uint *)(in_ECX + 0x20)) {
      return (uint *)0x0;
    }
    if (param_1 <= *puVar2) break;
    puVar2 = (uint *)puVar2[4];
  }
  *(uint *)(puVar2[4] + 0x14) = puVar2[5];
  *(uint *)(puVar2[5] + 0x10) = puVar2[4];
  FUN_0072ec80(puVar2,*puVar2 + 0x10 + (int)puVar2,param_1);
  return puVar2 + 4;
}

