/*
 * Decompiled function
 * Entry address: 0x655b00
 * Signature: undefined FUN_00655b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006541b0 @ 0x6541b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00655b00(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008438eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x58);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0x1c);
    uVar2 = FUN_006541b0((int)*(char *)(in_ECX + 0xc),in_ECX + 0x10,pvVar3,
                         *(byte *)(in_ECX + 0xd) & 1,(int)(char)(*(char *)(in_ECX + 0xe) << 4) >> 4)
    ;
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

