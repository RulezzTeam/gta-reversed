/*
 * Decompiled function
 * Entry address: 0x66ea37
 * Signature: undefined FUN_0066ea37(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * CALLEE: FUN_0041b860 @ 0x41b860 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_0066ea37(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,byte param_8,
                 undefined4 param_9,byte param_10)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_008700a8;
  in_ECX[3] = *param_4;
  in_ECX[4] = param_4[1];
  in_ECX[5] = param_4[2];
  in_ECX[7] = param_5;
  in_ECX[6] = param_3;
  in_ECX[8] = param_6;
  in_ECX[9] = param_7;
  *(undefined2 *)(in_ECX + 10) = 0xffff;
  *(undefined2 *)(in_ECX + 0xd) = 0xffff;
  in_ECX[0xf] = param_9;
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  uVar1 = in_ECX[0x13];
  uVar2 = (param_10 & 1) << 3 | param_8 & 1;
  in_ECX[0x13] = uVar2 | uVar1 & 0xfffffff6;
  if ((param_10 & 1) != 0) {
    in_ECX[0x13] = uVar2 | uVar1 & 0xffffff96;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x17] = 0;
  }
  puVar3 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
  }
  in_ECX[0xc] = puVar3;
  puVar3 = (undefined4 *)FUN_0041b860(0x24);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    iVar5 = 8;
    puVar4 = puVar3;
    do {
      puVar4 = puVar4 + 1;
      *(undefined2 *)puVar4 = 0xffff;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[0xb] = puVar3;
  *(undefined2 *)(in_ECX + 0xd) = 0xffff;
  in_ECX[10] = DAT_008a5f44;
  ExceptionList = pvStack_4;
  return;
}

