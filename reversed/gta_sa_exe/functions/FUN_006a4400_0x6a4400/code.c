/*
 * Decompiled function
 * Entry address: 0x6a4400
 * Signature: undefined FUN_006a4400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

undefined4 FUN_006a4400(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x4c4);
  piVar1 = (int *)(in_ECX + 0x4c4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x4c8) != 0) {
      FUN_00571a00(iVar2 + 0x4c8);
      *(undefined4 *)(*piVar1 + 0x4c8) = 0;
    }
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  bVar3 = *(byte *)(in_ECX + 0x36) >> 3;
  if ((bVar3 != 10) && (bVar3 != 0xb)) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x460) == 0) {
    bVar3 = *(byte *)(in_ECX + 0x36) & 7;
    if (*(float *)(in_ECX + 0x4c0) < 1.0) {
      *(byte *)(in_ECX + 0x36) = bVar3 | 0x28;
      return 1;
    }
    *(byte *)(in_ECX + 0x36) = bVar3 | 0x20;
    return 1;
  }
  cVar4 = FUN_005df8f0();
  if (cVar4 != '\0') {
    *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7;
    return 1;
  }
  *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x18;
  return 1;
}

