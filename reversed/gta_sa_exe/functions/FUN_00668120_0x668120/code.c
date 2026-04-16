/*
 * Decompiled function
 * Entry address: 0x668120
 * Signature: undefined FUN_00668120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00668120(int param_1,undefined4 *param_2,undefined4 param_3,float param_4,byte param_5,
                 byte param_6)

{
  char cVar1;
  undefined4 *in_ECX;
  byte bVar2;
  
  FUN_0061a3b0();
  bVar2 = (param_6 & 1) << 1 | *(byte *)(in_ECX + 9) & 0xe4 | param_5 & 1;
  *in_ECX = &PTR_FUN_0086fda8;
  in_ECX[3] = param_1;
  *(byte *)(in_ECX + 9) = bVar2;
  cVar1 = FUN_00509760(in_ECX + 4,param_2);
  if (((cVar1 != '\0') || (NAN((float)in_ECX[7]))) || ((float)in_ECX[8] != param_4)) {
    in_ECX[4] = *param_2;
    in_ECX[5] = param_2[1];
    in_ECX[6] = param_2[2];
    in_ECX[7] = param_3;
    in_ECX[8] = param_4;
    *(byte *)(in_ECX + 9) = bVar2 | 4;
  }
  if ((*(byte *)(in_ECX + 9) & 2) != 0) {
    *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) & 0xfe;
    if (param_1 < 5) {
      if ((float)in_ECX[7] < 0.5) {
        in_ECX[7] = 0x3f000000;
        in_ECX[8] = 0;
        return;
      }
    }
    else if ((float)in_ECX[7] < 1.0) {
      in_ECX[7] = 0x3f800000;
      in_ECX[8] = 0;
      return;
    }
    in_ECX[8] = 0;
    in_ECX[7] = in_ECX[7];
  }
  return;
}

