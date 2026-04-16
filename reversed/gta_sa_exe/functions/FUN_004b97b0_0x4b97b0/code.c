/*
 * Decompiled function
 * Entry address: 0x4b97b0
 * Signature: undefined FUN_004b97b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ded50 @ 0x5ded50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678130 @ 0x678130 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b97b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a9c6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(*in_ECX + 0x540) = 0x42c80000;
  *(uint *)(*in_ECX + 0x1c) = *(uint *)(*in_ECX + 0x1c) | 1;
  *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) & 0xffffffef;
  *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) & 0x7fffffff;
  *(uint *)(*in_ECX + 0x474) = *(uint *)(*in_ECX + 0x474) & 0xfffffeff;
  *(undefined4 *)(*in_ECX + 0x530) = 1;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xdfffffff;
  FUN_005ded50();
  iVar1 = FUN_0061a5a0(0xc);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00678130();
  }
  uStack_4 = 0xffffffff;
  in_ECX[9] = iVar1;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0061a390();
    *puVar2 = &PTR_FUN_0085a1dc;
    puVar2[2] = 0xb3;
    puVar2[3] = 0xffffffff;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    *(undefined1 *)((int)puVar2 + 0x19) = 0;
  }
  in_ECX[0xb] = (int)puVar2;
  iVar1 = *(int *)(*in_ECX + 0x47c);
  uStack_4 = 0xffffffff;
  if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    uVar3 = FUN_00673d00(*in_ECX);
    FUN_00681af0(uVar3,4,0);
  }
  ExceptionList = pvStack_c;
  return;
}

