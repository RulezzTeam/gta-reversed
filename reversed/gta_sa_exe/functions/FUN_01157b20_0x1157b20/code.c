/*
 * Decompiled function
 * Entry address: 0x1157b20
 * Signature: undefined FUN_01157b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011570c0 @ 0x11570c0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 */

undefined4 FUN_01157b20(uint *param_1,undefined4 *param_2)

{
  char *in_EAX;
  int iVar1;
  undefined1 *in_ECX;
  uint uVar2;
  int *in_EDX;
  byte *pbVar3;
  int iVar4;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 uStack_42;
  undefined4 uStack_3e;
  
  if ((*in_EAX != '\x02') && (*in_EAX != '\x03')) {
    return 0xffffffff;
  }
  uVar2 = *param_1;
  if (((uVar2 & 0xf) == 0) && ((int)uVar2 < 0xc1)) {
    if ((((int)uVar2 >> 4) * 0x12 <= *in_EDX) || (*in_EDX < 0x101)) {
      iStack_50 = 0;
      if (0 < (int)uVar2 >> 4) {
        do {
          uStack_44 = in_ECX[9];
          uStack_43 = in_ECX[0xc];
          uStack_3e = CONCAT31(CONCAT21(CONCAT11(in_ECX[6],in_ECX[1]),in_ECX[8]),in_ECX[10]);
          uStack_48._0_2_ = CONCAT11(in_ECX[0xe],in_ECX[5]);
          uStack_42 = CONCAT13(in_ECX[7],CONCAT12(in_ECX[0x10],CONCAT11(in_ECX[4],*in_ECX)));
          pbVar3 = (byte *)&uStack_4c;
          uStack_4c = CONCAT13(in_ECX[0xf],CONCAT21(CONCAT11(in_ECX[3],in_ECX[0xb]),in_ECX[0xd]));
          uStack_48 = CONCAT13(in_ECX[0x11],CONCAT12(in_ECX[2],(undefined2)uStack_48));
          in_ECX = in_ECX + 0x12;
          iVar1 = FUN_011570c0();
          uVar2 = 0xc1;
          iVar4 = 0x12;
          do {
            *pbVar3 = *pbVar3 ^ (byte)uVar2;
            uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_014238c0)[uVar2 & 0x1ff]);
            pbVar3 = pbVar3 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          if (iVar1 != 0) {
            return 0xfffffffe;
          }
          *param_2 = uStack_4c;
          param_2[1] = uStack_48;
          param_2[3] = uStack_3e;
          param_2[2] = uStack_42;
          iStack_50 = iStack_50 + 1;
          param_2 = param_2 + 4;
        } while (iStack_50 < (int)*param_1 >> 4);
      }
      return 0;
    }
  }
  return 0xffffffff;
}

