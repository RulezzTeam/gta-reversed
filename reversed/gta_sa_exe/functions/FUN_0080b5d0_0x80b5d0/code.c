/*
 * Decompiled function
 * Entry address: 0x80b5d0
 * Signature: undefined FUN_0080b5d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080b5d0 @ 0x80b5d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_0080b5d0(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = 1 << ((byte)param_3 & 0x1f);
    iStack_c = iVar2 + param_2[1];
    iVar1 = iVar2 + *param_2;
    iStack_8 = param_2[2] + iVar2;
    iVar2 = iVar2 + param_2[3];
    if (((((iVar1 != *param_4 && -1 < iVar1 - *param_4) &&
          (iStack_c != param_4[1] && -1 < iStack_c - param_4[1])) &&
         (iStack_8 != param_4[2] && -1 < iStack_8 - param_4[2])) &&
        ((iVar2 != param_4[3] && -1 < iVar2 - param_4[3] && (*param_2 - param_4[4] < 0)))) &&
       ((param_2[1] - param_4[5] < 0 &&
        ((param_2[2] - param_4[6] < 0 && (param_2[3] - param_4[7] < 0)))))) {
      if (param_3 == 0) {
        *(undefined1 *)((int)param_1 + 0x18) = (undefined1)param_5;
        return;
      }
      uVar4 = 0;
      param_1 = (undefined4 *)((int)param_1 + 0x1c);
      do {
        bVar3 = (byte)(param_3 + -1);
        iStack_20 = (((int)uVar4 >> 3 & 1U) << (bVar3 & 0x1f)) + *param_2;
        iStack_1c = (((int)uVar4 >> 2 & 1U) << (bVar3 & 0x1f)) + param_2[1];
        iStack_18 = (((int)uVar4 >> 1 & 1U) << (bVar3 & 0x1f)) + param_2[2];
        iStack_14 = ((uVar4 & 1) << (bVar3 & 0x1f)) + param_2[3];
        FUN_0080b5d0(*param_1,&iStack_20,param_3 + -1,param_4,param_5);
        uVar4 = uVar4 + 1;
        param_1 = param_1 + 1;
      } while ((int)uVar4 < 0x10);
    }
  }
  return;
}

