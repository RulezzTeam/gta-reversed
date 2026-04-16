/*
 * Decompiled function
 * Entry address: 0x48e090
 * Signature: undefined thunk_FUN_0061a6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void thunk_FUN_0061a6f0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f108;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d504;
  uStack_4 = 0;
  if (in_ECX[2] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
    *(ushort *)(in_ECX[2] + 0x2e) = *(ushort *)(in_ECX[2] + 0x2e) | 4;
    if ((((*(byte *)(in_ECX + 3) & 4) == 0) && (iVar1 = in_ECX[2], 0.0 < *(float *)(iVar1 + 0x18)))
       && (0.0 <= *(float *)(iVar1 + 0x1c))) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc0800000;
    }
    in_ECX[2] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

