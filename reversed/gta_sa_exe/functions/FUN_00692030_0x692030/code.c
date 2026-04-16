/*
 * Decompiled function
 * Entry address: 0x692030
 * Signature: undefined FUN_00692030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00692030(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00847338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870bc4;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
    iVar1 = in_ECX[4];
    if (((0.0 < *(float *)(iVar1 + 0x18)) && (0.0 <= *(float *)(iVar1 + 0x1c))) &&
       ((*(byte *)(iVar1 + 0x2e) >> 4 & 1) != 0)) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc1000000;
    }
  }
  if (in_ECX[5] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
    iVar1 = in_ECX[5];
    if ((0.0 < *(float *)(iVar1 + 0x18)) && (0.0 <= *(float *)(iVar1 + 0x1c))) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc1000000;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

