/*
 * Decompiled function
 * Entry address: 0x61bcb0
 * Signature: undefined FUN_0061bcb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_0061adf0 @ 0x61adf0 | (global)
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0061bcb0(int param_1)

{
  byte *pbVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0xc) & 1) != 0) {
    return 1;
  }
  if ((*(int *)(in_ECX + 8) == 0) ||
     (iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*(int *)(in_ECX + 0x14) == 0), iVar4 != 0
     )) {
    FUN_0061adf0(param_1);
    *(float *)(in_ECX + 0x54) =
         *(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x14) + 0x10) * *(float *)(in_ECX + 0x4c);
    *(float *)(in_ECX + 0x58) =
         *(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x14) + 0x10) * *(float *)(in_ECX + 0x50);
    *(undefined4 *)(in_ECX + 0x60) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x5c);
    *(undefined1 *)(in_ECX + 0x68) = 1;
    return 0;
  }
  if ((*(char *)(in_ECX + 0x68) != '\0') && (cVar3 = thunk_FUN_0156d5d0(), cVar3 != '\0')) {
    return 0;
  }
  iVar4 = *(int *)(in_ECX + 8);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(float *)(iVar4 + 0x20) <= *(float *)(in_ECX + 0x58)) {
    return 0;
  }
  fVar2 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x28);
  if (fVar2 < *(float *)(in_ECX + 0x58) == (fVar2 == *(float *)(in_ECX + 0x58))) {
    return 0;
  }
  FUN_004cea80(*(undefined4 *)(in_ECX + 0x54));
  pbVar1 = (byte *)(*(int *)(in_ECX + 8) + 0x2e);
  *pbVar1 = *pbVar1 | 1;
  return 0;
}

