/*
 * Decompiled function
 * Entry address: 0x5c05f0
 * Signature: undefined FUN_005c05f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005389b0 @ 0x4ab250 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004aa200 @ 0x4aa200 | (global)
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * CALLEE: FUN_004a1900 @ 0x4a1900 | (global)
 * CALLEE: FUN_004a18d0 @ 0x4a18d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004a24d0 @ 0x4a24d0 | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: char[4] | char[4
 */

uint FUN_005c05f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  undefined1 *puStack_5e8;
  char acStack_5e4 [4];
  undefined1 auStack_5e0 [4];
  int iStack_5dc;
  char acStack_5d8 [32];
  undefined1 auStack_5b8 [4];
  undefined1 auStack_5b4 [4];
  undefined1 auStack_5b0 [4];
  char acStack_5ac [256];
  undefined1 auStack_4ac [32];
  undefined1 auStack_48c [128];
  undefined1 auStack_40c [1024];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d59e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  if (100 < param_3) {
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    _sscanf(acStack_5ac,"%s %s",acStack_5d8,auStack_48c);
  }
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  _sscanf(acStack_5ac,"%s %s",acStack_5d8,auStack_4ac);
  uVar3 = FUN_0053cf30(auStack_4ac);
  *(undefined4 *)(in_ECX + 8) = uVar3;
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  _sscanf(acStack_5ac,"%s %f",acStack_5d8,in_ECX + 0xc);
  if (param_3 < 0x6a) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else {
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    _sscanf(acStack_5ac,"%s %f",acStack_5d8,in_ECX + 0x10);
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    _sscanf(acStack_5ac,"%s %f",acStack_5d8,in_ECX + 0x14);
  }
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  _sscanf(acStack_5ac,"%s %d",acStack_5d8,acStack_5e4);
  *(char *)(in_ECX + 0x1a) = acStack_5e4[0];
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  _sscanf(acStack_5ac,"%s %f",acStack_5d8,auStack_5e0);
  uVar2 = FUN_00821b40();
  *(undefined2 *)(in_ECX + 0x18) = uVar2;
  if (0x67 < param_3) {
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    _sscanf(acStack_5ac,"%s %f %f %f %f",acStack_5d8,auStack_5b8,auStack_5b4,auStack_5b0,
            &puStack_5e8);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    FUN_004aa200(auStack_5b8,puStack_5e8);
  }
  thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
  _sscanf(acStack_5ac,"%s %d",acStack_5d8,acStack_5e4);
  *(char *)(in_ECX + 0x1b) = acStack_5e4[0];
  uVar3 = FUN_004a9ca0((int)acStack_5e4[0] << 2,4);
  *(undefined4 *)(in_ECX + 0x1c) = uVar3;
  iVar5 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(in_ECX + 0x1b));
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    puStack_5e8 = auStack_40c;
    iVar6 = 0;
    do {
      thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
      _sscanf(acStack_5ac,"%s",acStack_5d8);
      iVar5 = 0x16;
      bVar10 = true;
      pcVar8 = acStack_5d8;
      pcVar9 = "FX_PRIM_EMITTER_DATA:";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar10 = *pcVar8 == *pcVar9;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (bVar10) {
        iStack_5dc = FUN_004a1900(0x40);
        uStack_4 = 0;
        if (iStack_5dc == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_004a18d0();
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) = uVar3;
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) + 0x3c) = 0;
        uStack_4 = 0xffffffff;
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) + 0x3d) = 0;
        thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) + 4))
                  (param_2,param_3,puStack_5e8);
        uVar1 = FUN_004a24d0(0x4020);
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) + 0x3c) = uVar1;
        uVar1 = FUN_004a24d0(0x4008);
        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x1c) + iVar6 * 4) + 0x3d) = uVar1;
      }
      iVar5 = (int)*(char *)(in_ECX + 0x1b);
      iVar6 = iVar6 + 1;
      puStack_5e8 = puStack_5e8 + 0x80;
    } while (iVar6 < iVar5);
  }
  if (0x6b < param_3) {
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    iVar5 = _sscanf(acStack_5ac,"%s %d",acStack_5d8,&iStack_5dc);
  }
  if (0x6c < param_3) {
    thunk_FUN_005389b0(param_2,acStack_5ac,0x100);
    iVar5 = _sscanf(acStack_5ac,"%s %s",acStack_5d8,auStack_48c);
  }
  uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),*(char *)(in_ECX + 0x1b));
  iVar5 = 0;
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    puVar7 = auStack_40c;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + iVar5 * 4) + 8))(puVar7,param_3);
      uVar4 = (uint)*(char *)(in_ECX + 0x1b);
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + 0x80;
    } while (iVar5 < (int)uVar4);
  }
  ExceptionList = pvStack_c;
  return uVar4 & 0xffffff00;
}

