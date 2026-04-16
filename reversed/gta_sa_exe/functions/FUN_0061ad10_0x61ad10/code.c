/*
 * Decompiled function
 * Entry address: 0x61ad10
 * Signature: undefined FUN_0061ad10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d42f0 @ 0x4d42f0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_0061ad10(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,byte param_8)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f148;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[2] = 0;
  *(byte *)(in_ECX + 3) = (param_8 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  in_ECX[6] = param_3;
  in_ECX[0x12] = param_4;
  *in_ECX = &PTR_FUN_0086d594;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  in_ECX[0x14] = param_6;
  in_ECX[0x17] = param_7;
  uStack_4 = 0;
  *(undefined2 *)(in_ECX + 0x1b) = 0x1a8;
  in_ECX[0x13] = param_5;
  iVar3 = (int)(in_ECX + 7) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)(in_ECX + 0xd) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar3] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar2 = thunk_FUN_004017fa(in_ECX + 0xd);
  uVar2 = FUN_004d42f0(in_ECX + 7,uVar2);
  in_ECX[0x11] = uVar2;
  in_ECX[4] = 0;
  in_ECX[5] = 0xbf;
  ExceptionList = pvStack_c;
  return;
}

