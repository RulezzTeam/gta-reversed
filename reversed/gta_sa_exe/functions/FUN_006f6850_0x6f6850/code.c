/*
 * Decompiled function
 * Entry address: 0x6f6850
 * Signature: undefined FUN_006f6850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00613a00 @ 0x613a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063bdd0 @ 0x63bdd0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int * | int
 */

void FUN_006f6850(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848b1b;
  pvStack_c = ExceptionList;
  if (DAT_00a43088 == '\x01') {
    return;
  }
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0056e210(0xffffffff);
  if (*(int *)(iVar3 + 0x58c) != in_ECX) {
    piVar2 = *(int **)(*(int *)(iVar3 + 0x47c) + 0x10);
    if ((piVar2 != (int *)0x0) &&
       (((iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == 0x2bd ||
         (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == 700)) && (piVar2[3] == in_ECX)))) {
      ExceptionList = pvStack_c;
      return;
    }
    uVar4 = (*(byte *)(in_ECX + 0x5b8) & 0x40) >> 6;
    iVar3 = FUN_0056e210(0xffffffff);
    if (((*(uint *)(iVar3 + 0x46c) & 0x100) != 0) && (*(int *)(iVar3 + 0x58c) == in_ECX)) {
      if (uVar4 == 1) {
        if (*(int *)(in_ECX + 0x460) == iVar3) {
          ExceptionList = pvStack_c;
          return;
        }
      }
      else if ((uVar4 == 0) && (*(int *)(in_ECX + 0x460) != iVar3)) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    if ((*(byte *)(in_ECX + 0x5cb) & 0xf) != 0) {
      piVar2 = (int *)(in_ECX + 0x5cc);
      if (*(int *)(in_ECX + 0x5cc) != 0) {
        if ((*(uint *)(*(int *)(in_ECX + 0x5cc) + 0x46c) & 0x100) != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        FUN_00571a00(piVar2);
        *piVar2 = 0;
      }
      FUN_00407180(0,0xc);
      _rand();
      iVar3 = FUN_00613a00();
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x478) = *(uint *)(iVar3 + 0x478) | 0x40000;
        bVar1 = *(byte *)(in_ECX + 0x5cb);
        *(byte *)(in_ECX + 0x5cb) = (bVar1 - 1 ^ bVar1) & 0xf ^ bVar1;
        *piVar2 = iVar3;
        FUN_00571b70(piVar2);
        iVar3 = FUN_0061a5a0(0x1c);
        uStack_4 = 0;
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_0063bdd0(in_ECX,0,0,1);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar5,3,0);
      }
    }
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = pvStack_c;
  return;
}

