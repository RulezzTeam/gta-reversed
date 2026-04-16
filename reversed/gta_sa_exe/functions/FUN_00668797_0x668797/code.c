/*
 * Decompiled function
 * Entry address: 0x668797
 * Signature: undefined FUN_00668797(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00668797(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,
                 float param_10)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[3] = param_3;
  *in_ECX = &PTR_FUN_0086fe00;
  in_ECX[4] = param_5;
  in_ECX[7] = param_8;
  if (param_5 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  cVar2 = FUN_00509760(in_ECX + 8,param_4);
  if (((cVar2 != '\0') || ((float)in_ECX[0xb] != param_9)) || ((float)in_ECX[0xc] != param_10)) {
    in_ECX[8] = *param_4;
    in_ECX[9] = param_4[1];
    uVar1 = param_4[2];
    in_ECX[0xb] = param_9;
    in_ECX[10] = uVar1;
    in_ECX[0xc] = param_10;
    *(byte *)(in_ECX + 0xd) = *(byte *)(in_ECX + 0xd) | 1;
  }
  ExceptionList = pvStack_4;
  return;
}

