/*
 * Decompiled function
 * Entry address: 0x6c25d0
 * Signature: undefined FUN_006c25d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_006c25d0(char param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  byte bVar3;
  
  if (param_1 == '\0') {
    _rand();
    iVar1 = FUN_00821b40();
    *(undefined1 *)((in_ECX - iVar1) + 5) = 2;
  }
  *(undefined4 *)(in_ECX + 9) = 0x4040404;
  *(undefined2 *)(in_ECX + 0xd) = 0x404;
  iVar1 = 3;
  do {
    bVar3 = (byte)(*(uint *)(in_ECX + 0x14) >> 0x14) & 0xf;
    if (bVar3 == 2) {
      uVar2 = _rand();
      if ((uVar2 & 7) == 0) {
LAB_006c263e:
        *(uint *)(in_ECX + 0x14) =
             (uint)(byte)(bVar3 + 1) << 0x14 | *(uint *)(in_ECX + 0x14) & 0xff0fffff;
      }
    }
    else if (bVar3 != 3) goto LAB_006c263e;
    bVar3 = *(byte *)(in_ECX + 0x17) & 0xf;
    if (bVar3 == 2) {
      uVar2 = _rand();
      if ((uVar2 & 7) == 0) {
LAB_006c266f:
        *(uint *)(in_ECX + 0x14) =
             (uint)(byte)(bVar3 + 1) << 0x18 | *(uint *)(in_ECX + 0x14) & 0xf0ffffff;
      }
    }
    else if (bVar3 != 3) goto LAB_006c266f;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x10) = 0;
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(undefined1 *)(in_ECX + 4) = 0xfa;
      return;
    }
  } while( true );
}

