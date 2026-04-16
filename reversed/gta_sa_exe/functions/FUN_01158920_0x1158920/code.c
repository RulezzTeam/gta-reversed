/*
 * Decompiled function
 * Entry address: 0x1158920
 * Signature: undefined FUN_01158920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155785a, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000092, 4) | (global)
 * CALLEE: FUN_01158670 @ 0x1158670 | (global)
 * TYPE: int | int
 * TYPE: uint3[15] | uint3[15
 * TYPE: undefined * | undefined
 */

int FUN_01158920(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [4];
  uint3 auStack_3c [15];
  
  pcVar1 = DAT_0155765a;
  iVar5 = 0;
  iVar4 = 0x41;
  iVar3 = param_1;
  do {
    (*DAT_0155785a)(auStack_40,s______c___0154587c,iVar4);
    iVar2 = (*DAT_015576ee)(auStack_3c);
    if (iVar2 == 5) {
      auStack_3c[0] = (uint3)(ushort)auStack_3c[0];
      iVar2 = (*pcVar1)(auStack_40,0x80000000,3,0,3,0,0);
      if (iVar2 == -1) {
        return -0xb;
      }
      iVar2 = FUN_01158670((undefined4)auStack_3c[0],iVar2,iVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x7c;
      if (iVar5 == param_2) {
        DAT_01421e38 = param_1;
        DAT_01421e3c = iVar5;
        return iVar5;
      }
    }
    iVar4 = iVar4 + 1;
    if (0x5a < iVar4) {
      DAT_01421e3c = iVar5;
      DAT_01421e38 = param_1;
      return iVar5;
    }
  } while( true );
}

