/*
 * Decompiled function
 * Entry address: 0x43a570
 * Signature: undefined FUN_0043a570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407851 @ 0x43a0b0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0043a570(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083760b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = thunk_FUN_00407851(0x202);
  if (iVar1 != 0) {
    FUN_004087e0(0x248,0);
    thunk_FUN_0040ea15(0);
    if (DAT_008e7a70 == '\x01') {
      iVar2 = FUN_006e2d50(0x9f4);
      uStack_4 = 0;
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006d03a0(0x248,1);
      }
      uStack_4 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        if (*(int *)(iVar1 + 0x14) == 0) {
          iVar2 = iVar1 + 4;
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x14) + 0x30;
        }
        FUN_004241c0(iVar2);
        FUN_00439a80(0,0,0x405f66f3);
        *(byte *)((int)piVar3 + 0x36) = *(byte *)((int)piVar3 + 0x36) & 7 | 0x20;
        FUN_00563220(piVar3);
        (**(code **)(*piVar3 + 0xf4))(iVar1,1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

