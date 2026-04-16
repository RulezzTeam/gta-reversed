/*
 * Decompiled function
 * Entry address: 0x1159a00
 * Signature: undefined FUN_01159a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d70 @ 0x1137d70 | (global)
 * CALLEE: FUN_011388b0 @ 0x11388b0 | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000108, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000110, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000010c, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422eb8, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

uint FUN_01159a00(void)

{
  code *pcVar1;
  code *pcVar2;
  undefined2 uVar3;
  int iVar4;
  code *pcVar5;
  
  FUN_01137d70(PTR_DAT_014cac90,PTR_DAT_014cac94);
  iVar4 = FUN_011388b0(PTR_DAT_014cac94);
  pcVar2 = DAT_015576ca;
  if (iVar4 == 0) {
    DAT_014227d8 = 0;
    return 0x80000a01;
  }
  DAT_014227d8 = 1;
  if (DAT_014227dc != 0) {
    (*DAT_015576ca)(DAT_014227dc);
  }
  pcVar5 = DAT_0155762a;
  DAT_014227dc = (*DAT_0155762a)(s_PID32_DLL_01545904);
  pcVar1 = DAT_01557626;
  if (DAT_014227dc == 0) {
    return 0x80000b10;
  }
  iVar4 = (*DAT_01557626)(DAT_014227dc,s_L16load_015458fc);
  if (iVar4 != 0) {
    DAT_01422ea8 = iVar4;
    iVar4 = (*pcVar1)(DAT_014227dc,s_L16getacc_015458f0);
    if (iVar4 != 0) {
      DAT_01422eb4 = iVar4;
      iVar4 = (*pcVar1)(DAT_014227dc,s_L16putacc_015458e4);
      if (iVar4 != 0) {
        DAT_01422eac = iVar4;
        iVar4 = (*pcVar1)(DAT_014227dc,s_L16unload_015458d8);
        if (iVar4 != 0) {
          DAT_01422eb0 = iVar4;
          if (DAT_014227e4 != 0) {
            (*pcVar2)(DAT_014227e4);
          }
          DAT_014227e4 = (*pcVar5)(s_WNASPI32_DLL_015458c8);
          if (DAT_014227e4 == 0) {
            return 0x80000a00;
          }
          pcVar5 = (code *)(*pcVar1)(DAT_014227e4,s_GetASPI32SupportInfo_015458b0);
          if (pcVar5 == (code *)0x0) {
            return 0x80000a02;
          }
          DAT_01422eb8 = pcVar5;
          iVar4 = (*pcVar1)(DAT_014227e4,s_SendASPI32Command_0154589c);
          if (iVar4 == 0) {
            return 0x80000a03;
          }
          DAT_01422f10 = iVar4;
          uVar3 = (*DAT_01422eb8)();
          if ((char)((ushort)uVar3 >> 8) == '\x01') {
            DAT_014227e0 = 1;
            return (uint)(byte)uVar3;
          }
          if (DAT_014227e4 != 0) {
            (*pcVar2)(DAT_014227e4);
          }
          DAT_014227e0 = 0;
          return 0x80000a04;
        }
      }
    }
  }
  return 0x80000b10;
}

