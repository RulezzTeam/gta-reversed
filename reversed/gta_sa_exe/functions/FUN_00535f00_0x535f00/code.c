/*
 * Decompiled function
 * Entry address: 0x535f00
 * Signature: undefined FUN_00535f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_004d34f0 @ 0x4d34f0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char * | char
 */

void FUN_00535f00(void)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  pcVar1 = *(char **)(in_ECX + 0x18);
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xff7fffff;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x02')) {
    iVar4 = FUN_004d15e0(pcVar1);
    if (iVar4 != 0) {
      if (((*(byte *)(in_ECX + 0x36) & 7) == 4) && (*(char *)(in_ECX + 0x13c) == '\x04')) {
        uVar5 = 1;
        fVar2 = DAT_00b7cb58;
      }
      else {
        if ((*(uint *)(in_ECX + 0x1c) & 0x20000) == 0) {
          cVar3 = FUN_00534540();
          *(uint *)(in_ECX + 0x1c) =
               *(uint *)(in_ECX + 0x1c) ^
               ((uint)(cVar3 == '\0') << 0x11 ^ *(uint *)(in_ECX + 0x1c)) & 0x20000;
        }
        uVar5 = CONCAT31((uint3)(*(uint *)(in_ECX + 0x1c) >> 0x19),
                         ~(byte)(*(uint *)(in_ECX + 0x1c) >> 0x11)) & 0xffffff01;
        fVar2 = DAT_00b7cb5c;
      }
      FUN_004d34f0(*(undefined4 *)(in_ECX + 0x18),fVar2 * 0.02,uVar5);
    }
  }
  return;
}

