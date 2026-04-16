/*
 * Decompiled function
 * Entry address: 0x4b9dd0
 * Signature: undefined FUN_004b9dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006346f0 @ 0x6346f0 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00661a60 @ 0x661a60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004b9dd0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aadc;
  pvStack_c = ExceptionList;
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 < 0x106) {
    if (sVar1 != 0x105) {
      if (sVar1 == 200) {
        in_ECX[9] = 0;
        return;
      }
      if (sVar1 != 0x102) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x10);
      uStack_4 = 0;
      if (iVar3 != 0) {
        iVar3 = FUN_006346f0(0);
        in_ECX[9] = iVar3;
        ExceptionList = pvStack_c;
        return;
      }
LAB_004b9f1c:
      in_ECX[9] = 0;
      ExceptionList = pvStack_c;
      return;
    }
    ExceptionList = &pvStack_c;
    puVar4 = (undefined4 *)FUN_0061a5a0(0x10);
    uStack_4 = 1;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_006346f0(0);
      *puVar4 = &PTR_FUN_0085b904;
      puVar4[3] = 6;
      goto LAB_004b9f6a;
    }
  }
  else {
    if (sVar1 != 0x106) {
      if (sVar1 != 0x51d) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar3 = FUN_00600ee0(0x51d);
      if (iVar3 != 0) {
        ExceptionList = pvStack_c;
        return;
      }
      if ((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) {
        ExceptionList = pvStack_c;
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      iVar3 = FUN_0061a5a0(0x30);
      uStack_4 = 3;
      if (iVar3 != 0) {
        iVar3 = FUN_00661a60(uVar2);
        in_ECX[9] = iVar3;
        ExceptionList = pvStack_c;
        return;
      }
      goto LAB_004b9f1c;
    }
    ExceptionList = &pvStack_c;
    puVar4 = (undefined4 *)FUN_0061a5a0(0x10);
    uStack_4 = 2;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_006346f0(0);
      *puVar4 = &PTR_FUN_0085b930;
      puVar4[3] = 7;
      goto LAB_004b9f6a;
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_004b9f6a:
  in_ECX[9] = (int)puVar4;
  ExceptionList = pvStack_c;
  return;
}

