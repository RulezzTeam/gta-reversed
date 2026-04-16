/*
 * Decompiled function
 * Entry address: 0x7ae2d1
 * Signature: undefined FUN_007ae2d1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007ae2d1(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + uVar3 * 4);
      if (*(int *)(iVar1 + 0x24) != -1) {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + *(int *)(iVar1 + 0x24) * 4);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
        uVar4 = *(uint *)(iVar2 + 0x38);
        if (uVar4 == 0xffffffff) {
          *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x38);
          *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
          *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x40);
        }
        else {
          if (*(uint *)(iVar1 + 0x38) <= uVar4) {
            uVar4 = *(uint *)(iVar1 + 0x38);
          }
          *(uint *)(iVar1 + 0x38) = uVar4;
          *(uint *)(iVar2 + 0x38) = uVar4;
          uVar4 = *(uint *)(iVar2 + 0x3c);
          if (*(uint *)(iVar2 + 0x3c) <= *(uint *)(iVar1 + 0x3c)) {
            uVar4 = *(uint *)(iVar1 + 0x3c);
          }
          *(uint *)(iVar1 + 0x3c) = uVar4;
          *(uint *)(iVar2 + 0x3c) = uVar4;
          *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + *(int *)(iVar1 + 0x40);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 8));
  }
  return 0;
}

