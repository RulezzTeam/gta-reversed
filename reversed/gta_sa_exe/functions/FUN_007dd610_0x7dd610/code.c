/*
 * Decompiled function
 * Entry address: 0x7dd610
 * Signature: undefined FUN_007dd610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_007dd610(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = ((uint)*(byte *)(param_1 + 299) * (uint)*(byte *)(param_1 + 0x128) *
           *(int *)(param_1 + 200) + 7 >> 3) + 1;
  puVar1 = (undefined1 *)FUN_007debd0(param_1,uVar4);
  *(undefined1 **)(param_1 + 0xec) = puVar1;
  *puVar1 = 0;
  if ((*(byte *)(param_1 + 0x125) & 0x10) != 0) {
    puVar1 = (undefined1 *)FUN_007debd0(param_1,*(int *)(param_1 + 0xd8) + 1);
    *(undefined1 **)(param_1 + 0xf0) = puVar1;
    *puVar1 = 1;
  }
  if ((*(byte *)(param_1 + 0x125) & 0xe0) != 0) {
    puVar2 = (undefined4 *)FUN_007debd0(param_1,uVar4);
    *(undefined4 **)(param_1 + 0xe8) = puVar2;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    if ((*(byte *)(param_1 + 0x125) & 0x20) != 0) {
      puVar1 = (undefined1 *)FUN_007debd0(param_1,*(int *)(param_1 + 0xd8) + 1);
      *(undefined1 **)(param_1 + 0xf4) = puVar1;
      *puVar1 = 2;
    }
    if ((*(byte *)(param_1 + 0x125) & 0x40) != 0) {
      puVar1 = (undefined1 *)FUN_007debd0(param_1,*(int *)(param_1 + 0xd8) + 1);
      *(undefined1 **)(param_1 + 0xf8) = puVar1;
      *puVar1 = 3;
    }
    if (*(char *)(param_1 + 0x125) < '\0') {
      puVar1 = (undefined1 *)FUN_007debd0(param_1,*(int *)(param_1 + 0xd8) + 1);
      *(undefined1 **)(param_1 + 0xfc) = puVar1;
      *puVar1 = 4;
    }
  }
  if (*(char *)(param_1 + 0x123) == '\0') {
    uVar4 = *(uint *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xcc);
  }
  else {
    if ((*(byte *)(param_1 + 0x70) & 2) != 0) {
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 200);
      goto LAB_007dd787;
    }
    *(uint *)(param_1 + 0xd0) = (*(int *)(param_1 + 0xcc) + 7U) / 8;
    uVar4 = (*(int *)(param_1 + 200) + 7U) / 8;
  }
  *(uint *)(param_1 + 0xd4) = uVar4;
LAB_007dd787:
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
  return;
}

