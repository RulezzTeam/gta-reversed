/*
 * Decompiled function
 * Entry address: 0x542dd0
 * Signature: undefined FUN_00542dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00542dd0(void)

{
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x40) & 0x2000) == 0) && ((*(uint *)(in_ECX + 0x40) & 0x20) == 0)) {
    *(float *)(*(int *)(in_ECX + 0x14) + 0x30) =
         DAT_00b7cb5c * *(float *)(in_ECX + 0x44) + *(float *)(*(int *)(in_ECX + 0x14) + 0x30);
    *(float *)(*(int *)(in_ECX + 0x14) + 0x34) =
         DAT_00b7cb5c * *(float *)(in_ECX + 0x48) + *(float *)(*(int *)(in_ECX + 0x14) + 0x34);
    *(float *)(*(int *)(in_ECX + 0x14) + 0x38) =
         DAT_00b7cb5c * *(float *)(in_ECX + 0x4c) + *(float *)(*(int *)(in_ECX + 0x14) + 0x38);
    return;
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  return;
}

