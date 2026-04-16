/*
 * Decompiled function
 * Entry address: 0x670b00
 * Signature: undefined FUN_00670b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0061a990 @ 0x61a990 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00670b00(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  bool bVar6;
  void *pvVar7;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008456c7;
  pvStack_c = ExceptionList;
  if (0x387 < param_1) {
    if (param_1 != 0x38a) {
      return (undefined4 *)0x0;
    }
    iVar3 = **(int **)(in_ECX + 0x1c);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    ExceptionList = &pvStack_c;
    if (*(short *)(in_ECX + 0x12) == iVar3) {
      ExceptionList = &pvStack_c;
      *(short *)(in_ECX + 0x12) = *(short *)(in_ECX + 0x12) + -1;
    }
    piVar1 = *(int **)(in_ECX + 0x1c) + (*(short *)(in_ECX + 0x12) + 0x1b) * 3;
    iStack_18 = *piVar1;
    iStack_14 = piVar1[1];
    iStack_10 = piVar1[2];
    iVar3 = FUN_0061a5a0(0x60);
    uStack_4 = 3;
    if (iVar3 == 0) {
      ExceptionList = pvStack_c;
      return (undefined4 *)0x0;
    }
    pvVar7 = (void *)0x0;
    puVar4 = (undefined4 *)
             FUN_0066ea30((int)*(short *)(in_ECX + 0x10),&iStack_18,0x3f000000,0x40400000,0x40000000
                          ,0,0xffffffff,1);
    ExceptionList = pvVar7;
    return puVar4;
  }
  if (param_1 != 0x387) {
    if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      puVar4 = (undefined4 *)FUN_0061a5a0(8);
      uStack_4 = 4;
      if (puVar4 == (undefined4 *)0x0) {
        ExceptionList = pvStack_c;
        return (undefined4 *)0x0;
      }
      FUN_0061a390();
      *puVar4 = &PTR_FUN_00859cfc;
      ExceptionList = pvStack_c;
      return puVar4;
    }
    if (param_1 == 0x191) {
      iVar3 = *(int *)(in_ECX + 0x1c) + 4 + *(short *)(in_ECX + 0x12) * 0x28;
      ExceptionList = &pvStack_c;
      iVar5 = FUN_0061a5a0(100);
      uStack_4 = 0;
      if (iVar5 == 0) {
        ExceptionList = pvStack_c;
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)FUN_0061a990(iVar3,iVar3 + 0x18,0x58,0x40800000,0xffffffff,0,0,0,0);
      ExceptionList = pvStack_c;
      return puVar4;
    }
    if (param_1 != 900) {
      return (undefined4 *)0x0;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x30);
    uStack_4 = 1;
    if (iVar3 == 0) {
      ExceptionList = pvStack_c;
      return (undefined4 *)0x0;
    }
    puVar4 = (undefined4 *)
             FUN_00667cd0((int)*(short *)(in_ECX + 0x10),
                          *(int *)(in_ECX + 0x1c) + (*(short *)(in_ECX + 0x12) + 0x1b) * 0xc,
                          *(undefined4 *)(in_ECX + 0x14),0,0);
    ExceptionList = pvStack_c;
    return puVar4;
  }
  sVar2 = *(short *)(in_ECX + 0xc);
  param_1 = *(undefined4 *)(in_ECX + 0x18);
  if (sVar2 == 1) {
    bVar6 = *(short *)(in_ECX + 0xe) == 0;
LAB_00670c5d:
    if (!bVar6) goto LAB_00670c67;
  }
  else if (sVar2 != 2) {
    bVar6 = sVar2 == 3;
    goto LAB_00670c5d;
  }
  param_1 = 0;
LAB_00670c67:
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0061a5a0(0x28);
  uStack_4 = 2;
  if (iVar3 == 0) {
    ExceptionList = pvStack_c;
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)
           FUN_00668120((int)*(short *)(in_ECX + 0x10),
                        *(int *)(in_ECX + 0x1c) + (*(short *)(in_ECX + 0x12) + 0x1b) * 0xc,
                        *(undefined4 *)(in_ECX + 0x14),param_1,0,0);
  ExceptionList = pvStack_c;
  return puVar4;
}

