/*
 * Decompiled function
 * Entry address: 0x4cea80
 * Signature: undefined FUN_004cea80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004d0650 @ 0x4d0650 | (global)
 * CALLEE: FUN_004d0240 @ 0x4d0240 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004cea80(float param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x20) = param_1;
  if (*(float *)(iVar2 + 0x10) <= param_1) {
    do {
      if ((*(ushort *)(in_ECX + 0x2e) >> 1 & 1) == 0) {
        *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar2 + 0x10);
        break;
      }
      *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) - *(float *)(iVar2 + 0x10);
      fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x10);
    } while (fVar1 < *(float *)(in_ECX + 0x20) != (fVar1 == *(float *)(in_ECX + 0x20)));
  }
  FUN_004d41c0(iVar2);
  iVar2 = 0;
  if (*(char *)(*(int *)(in_ECX + 0x14) + 0xb) == '\0') {
    if (0 < *(short *)(in_ECX + 0xc)) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar3 + *(int *)(in_ECX + 0x10) + 0x10) != 0) {
          FUN_004d0240(*(undefined4 *)(in_ECX + 0x20));
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x18;
      } while (iVar2 < *(short *)(in_ECX + 0xc));
    }
  }
  else if (0 < *(short *)(in_ECX + 0xc)) {
    iVar3 = 0;
    do {
      if (*(int *)(*(int *)(in_ECX + 0x10) + 0x10 + iVar3) != 0) {
        FUN_004d0650();
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar2 < *(short *)(in_ECX + 0xc));
    return;
  }
  return;
}

