/*
 * Decompiled function
 * Entry address: 0x65f590
 * Signature: undefined FUN_0065f590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065eeb0 @ 0x65eeb0 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065f590(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008444c1;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
       (ExceptionList = &pvStack_c, iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
       iVar1 == 0xcb)) {
      if (*(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24) <= *(float *)(in_ECX + 0x50)) {
        iVar1 = FUN_0061a5a0(0x60);
        uStack_4 = 1;
        if (iVar1 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
        if (iVar1 == 0) {
          iVar1 = *(int *)(in_ECX + 0xc) + 4;
        }
        else {
          iVar1 = iVar1 + 0x30;
        }
        pvVar3 = (void *)0x3e4ccccd;
        uVar2 = FUN_0066ea30(6,iVar1,0x3f000000,0x3e4ccccd,0x40000000,0,0xffffffff,1);
        ExceptionList = pvVar3;
        return uVar2;
      }
      iVar1 = FUN_0061a5a0(0x24);
      uStack_4 = 0;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar2 = FUN_0065eeb0(*(undefined4 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x44),
                           *(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c),0x3e800000,
                           0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_0062f310(0x32,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

