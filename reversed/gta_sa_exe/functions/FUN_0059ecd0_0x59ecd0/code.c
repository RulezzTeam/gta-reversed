/*
 * Decompiled function
 * Entry address: 0x59ecd0
 * Signature: undefined FUN_0059ecd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0059ecd0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_54 [68];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d1e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_00734a40(*(undefined4 *)(*(int *)(in_ECX + 0x17c) + 0x18));
  FUN_00532b20();
  *(uint *)(*(int *)(in_ECX + 0x17c) + 0x1c) = *(uint *)(*(int *)(in_ECX + 0x17c) + 0x1c) | 0x800000
  ;
  iVar3 = FUN_007c5120(uVar2);
  puVar5 = (undefined4 *)(iVar3 + *(int *)(in_ECX + 0x180) * 0x40);
  FUN_0059c050(puVar5,0);
  uStack_4 = 0;
  FUN_0059bbc0(auStack_54);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  if (*(char *)(in_ECX + 0x188) == '\0') {
    iStack_6c = (*(int *)(in_ECX + 0x180) + 1) * 0x10;
    iVar3 = 0;
    puVar4 = puVar5 + 0x14;
    do {
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar5[0x10] = 0;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0;
      uVar1 = *(uint *)(*(int *)(iStack_68 + 0x10) + 8 + iStack_6c);
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 1) != 0) {
          iVar3 = iVar3 + -1;
        }
      }
      else {
        iVar3 = iVar3 + 1;
      }
      iStack_6c = iStack_6c + 0x10;
      puVar4 = puVar4 + 0x10;
      puVar5 = puVar5 + 0x10;
    } while (-1 < iVar3);
  }
  else {
    *(undefined1 *)(in_ECX + 0x188) = 0;
  }
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(*(int *)(in_ECX + 0x17c) + 300);
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_0054ef40(iVar3);
    }
    else {
      FUN_0059ad70(iVar3);
    }
  }
  FUN_00532b00();
  FUN_00532b20();
  ExceptionList = pvStack_10;
  return;
}

