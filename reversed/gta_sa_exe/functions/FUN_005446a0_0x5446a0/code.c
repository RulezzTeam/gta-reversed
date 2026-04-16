/*
 * Decompiled function
 * Entry address: 0x5446a0
 * Signature: undefined FUN_005446a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_005446a0(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  (**(code **)(*in_ECX + 0x10))(0);
  uVar1 = in_ECX[0x10];
  uVar3 = uVar1 & 0xfdffffff;
  in_ECX[0x10] = uVar3;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  if ((uVar1 & 4) == 0) {
    iVar2 = in_ECX[0x3f];
    if ((*(byte *)(iVar2 + 0x36) & 7) == 2) {
      in_ECX[0x11] = *(int *)(iVar2 + 0x44);
      in_ECX[0x12] = *(int *)(iVar2 + 0x48);
      in_ECX[0x13] = *(int *)(iVar2 + 0x4c);
      in_ECX[0x14] = *(int *)(iVar2 + 0x50);
      in_ECX[0x15] = *(int *)(iVar2 + 0x54);
      in_ECX[0x16] = *(int *)(iVar2 + 0x58);
    }
  }
  else {
    in_ECX[0x10] = uVar3 | 8;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
  }
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x42] = 0;
  if ((*(byte *)((int)in_ECX + 0x36) & 7) == 4) {
    in_ECX[0x27] = *(int *)(in_ECX[0x58] + 0xc);
  }
  return;
}

