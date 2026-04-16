/*
 * Decompiled function
 * Entry address: 0x688930
 * Signature: undefined FUN_00688930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00688930(undefined4 *param_1,int param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846c08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *in_ECX = &PTR_FUN_00870920;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  in_ECX[4] = 0xbf800000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  uStack_4 = 0;
  in_ECX[8] = param_2;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0xbf;
  if (param_1 != (undefined4 *)0x0) {
    in_ECX[5] = *param_1;
    in_ECX[6] = param_1[1];
    in_ECX[7] = param_1[2];
  }
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 8);
  }
  in_ECX[0x17] = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x14] = 0;
  ExceptionList = pvStack_c;
  return;
}

