/*
 * Decompiled function
 * Entry address: 0x4d13d0
 * Signature: undefined FUN_004d13d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 */

undefined4 FUN_004d13d0(void)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x2e) & 1) != 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    if (*(float *)(iVar1 + 0x10) <= *(float *)(in_ECX + 0x20)) {
      *(byte *)(in_ECX + 0x2e) = *(byte *)(in_ECX + 0x2e) & 0xfe;
      return 1;
    }
    fVar2 = *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x20) = fVar2;
    if (*(float *)(iVar1 + 0x10) <= fVar2) {
      bVar3 = (byte)*(ushort *)(in_ECX + 0x2e);
      if ((bVar3 >> 1 & 1) != 0) {
        *(float *)(in_ECX + 0x20) = fVar2 - *(float *)(iVar1 + 0x10);
        return 1;
      }
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar1 + 0x10);
      if ((bVar3 >> 3 & 1) != 0) {
        *(ushort *)(in_ECX + 0x2e) = *(ushort *)(in_ECX + 0x2e) | 4;
        *(undefined4 *)(in_ECX + 0x1c) = 0xc0800000;
      }
      if (*(int *)(in_ECX + 0x30) == 1) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
        (**(code **)(in_ECX + 0x34))();
        FUN_004cebe0(&LAB_004d1390,0);
      }
    }
  }
  return 1;
}

