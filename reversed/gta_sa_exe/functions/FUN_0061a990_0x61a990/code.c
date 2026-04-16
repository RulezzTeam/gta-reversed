/*
 * Decompiled function
 * Entry address: 0x61a990
 * Signature: undefined FUN_0061a990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d42f0 @ 0x4d42f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

void FUN_0061a990(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,byte param_6,byte param_7,byte param_8,byte param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f128;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[2] = 0;
  *(byte *)(in_ECX + 3) = (param_9 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  in_ECX[0xe] = param_4;
  in_ECX[0x10] = param_5;
  *in_ECX = &PTR_FUN_0086d54c;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  *(undefined1 *)((int)in_ECX + 0x4d) = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = param_3;
  *(byte *)(in_ECX + 3) =
       (((param_8 & 1) << 1 | param_7 & 1) << 3 | param_6 & 1) << 1 | *(byte *)(in_ECX + 3) & 0x8d;
  uStack_4 = 0;
  iVar3 = (int)(in_ECX + 4) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)(in_ECX + 10) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar3] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  iVar3 = thunk_FUN_004017fa(in_ECX + 10);
  if (iVar3 == 0) {
    in_ECX[0xf] = 0;
  }
  else {
    uVar2 = FUN_004d42f0(in_ECX + 4,iVar3);
    in_ECX[0xf] = uVar2;
  }
  ExceptionList = pvStack_c;
  return;
}

