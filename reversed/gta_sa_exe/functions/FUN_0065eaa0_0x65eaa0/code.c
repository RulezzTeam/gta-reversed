/*
 * Decompiled function
 * Entry address: 0x65eaa0
 * Signature: undefined FUN_0065eaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_0065eaa0(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008443e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086f938;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 0xf) = param_3;
  in_ECX[0xb] = param_4;
  in_ECX[0xc] = param_5;
  in_ECX[0xd] = param_6;
  in_ECX[8] = param_4;
  in_ECX[9] = param_5;
  in_ECX[10] = param_6;
  in_ECX[0xe] = param_7;
  piVar1 = in_ECX + 4;
  uStack_4 = 0;
  *piVar1 = param_2;
  *(byte *)((int)in_ECX + 0x3d) = *(byte *)((int)in_ECX + 0x3d) | 0x14;
  if (param_2 != 0) {
    FUN_00571b70(piVar1);
    iVar4 = *(int *)(*piVar1 + 0x14);
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)(*piVar1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(iVar4 + 0x30);
    }
    in_ECX[5] = *puVar3;
    in_ECX[6] = puVar3[1];
    in_ECX[7] = puVar3[2];
  }
  *(byte *)((int)in_ECX + 0x3d) = *(byte *)((int)in_ECX + 0x3d) & 0xfc;
  iVar4 = FUN_0056e210(0);
  if (*piVar1 == iVar4) {
    bVar2 = *(byte *)((int)in_ECX + 0x3d) | 8;
  }
  else {
    bVar2 = *(byte *)((int)in_ECX + 0x3d) & 0xf7;
  }
  *(byte *)((int)in_ECX + 0x3d) = bVar2;
  ExceptionList = pvStack_c;
  return;
}

