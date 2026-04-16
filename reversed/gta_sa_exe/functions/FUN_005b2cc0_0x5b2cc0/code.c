/*
 * Decompiled function
 * Entry address: 0x5b2cc0
 * Signature: undefined FUN_005b2cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fc30 @ 0x40fc30 | (global)
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: thunk_FUN_0156a260 @ 0x410820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_005b2cc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d4db;
  pvStack_c = ExceptionList;
  if ((DAT_00bc40a0 == 2) && (iVar4 = 0, 0 < DAT_00bc40a8)) {
    iVar3 = 0;
    ExceptionList = &pvStack_c;
    do {
      iVar1 = FUN_0040fc30(0x30);
      uStack_4 = 0;
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)thunk_FUN_0156c690();
      }
      puVar5 = (undefined4 *)(iVar3 + DAT_00bc40a4);
      puVar6 = puVar2;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(iVar3 + 0x2c + DAT_00bc40a4);
      uStack_4 = 0xffffffff;
      *(byte *)((int)puVar2 + 0x29) =
           *(byte *)((int)puVar2 + 0x29) ^
           (*(byte *)(iVar3 + 0x2d + DAT_00bc40a4) ^ *(byte *)((int)puVar2 + 0x29)) & 1;
      FUN_004c4bc0(puVar2,1);
      thunk_FUN_0156a260(*(undefined1 *)(iVar3 + 0x2c + DAT_00bc40a4),
                         *(undefined4 *)(iVar3 + 0x28 + DAT_00bc40a4));
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar4 < DAT_00bc40a8);
  }
  ExceptionList = pvStack_c;
  return;
}

