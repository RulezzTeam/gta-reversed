/*
 * Decompiled function
 * Entry address: 0x80b730
 * Signature: undefined FUN_0080b730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080b910 @ 0x80b910 | (global)
 * CALLEE: FUN_0080b730 @ 0x80b730 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_0080b730(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = param_2[3];
    iVar2 = *param_2;
    iVar3 = param_2[1];
    iVar4 = param_2[2];
    iStack_4 = 1 << ((byte)param_3 & 0x1f);
    iStack_10 = iStack_4 + iVar2;
    iStack_c = iStack_4 + iVar3;
    iStack_8 = iStack_4 + iVar4;
    iStack_4 = iStack_4 + iVar1;
    if ((((iStack_10 != *param_4 && -1 < iStack_10 - *param_4) &&
         (iStack_c != param_4[1] && -1 < iStack_c - param_4[1])) &&
        (iStack_8 != param_4[2] && -1 < iStack_8 - param_4[2])) &&
       (((iStack_4 != param_4[3] && -1 < iStack_4 - param_4[3] && (iVar2 - param_4[4] < 0)) &&
        ((iVar3 - param_4[5] < 0 && ((iVar4 - param_4[6] < 0 && (iVar1 - param_4[7] < 0)))))))) {
      if ((-1 < iVar2 - *param_4) &&
         (((((-1 < iVar3 - param_4[1] && (-1 < iVar4 - param_4[2])) && (-1 < iVar1 - param_4[3])) &&
           ((-1 < param_4[4] - iStack_10 && (-1 < param_4[5] - iStack_c)))) &&
          ((-1 < param_4[6] - iStack_8 && (-1 < param_4[7] - iStack_4)))))) {
        FUN_0080b910(param_5,param_5,param_1);
        return;
      }
      if (0 < param_3) {
        uVar6 = 0;
        param_1 = (undefined4 *)((int)param_1 + 0x1c);
        do {
          bVar5 = (byte)(param_3 + -1);
          iStack_20 = (((int)uVar6 >> 3 & 1U) << (bVar5 & 0x1f)) + *param_2;
          iStack_1c = (((int)uVar6 >> 2 & 1U) << (bVar5 & 0x1f)) + param_2[1];
          iStack_18 = (((int)uVar6 >> 1 & 1U) << (bVar5 & 0x1f)) + param_2[2];
          iStack_14 = ((uVar6 & 1) << (bVar5 & 0x1f)) + param_2[3];
          FUN_0080b730(*param_1,&iStack_20,param_3 + -1,param_4,param_5);
          uVar6 = uVar6 + 1;
          param_1 = param_1 + 1;
        } while ((int)uVar6 < 0x10);
      }
    }
  }
  return;
}

