/*
 * Decompiled function
 * Entry address: 0x661af0
 * Signature: undefined FUN_00661af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00661af0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00844928;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086fb88;
  uStack_4 = 0;
  iVar2 = FUN_0056e210(0xffffffff);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x480) + 0xa4);
    if (*(int *)(*(int *)(iVar2 + 0x480) + 0xa4) != 0) {
      FUN_00571a00(puVar1);
      *puVar1 = 0;
    }
    if ((*(ushort *)(in_ECX + 0xb) & 0x100) != 0) {
      *(ushort *)(in_ECX + 0xb) = *(ushort *)(in_ECX + 0xb) & 0xfeff;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

