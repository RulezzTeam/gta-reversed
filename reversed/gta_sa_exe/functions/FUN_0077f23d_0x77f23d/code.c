/*
 * Decompiled function
 * Entry address: 0x77f23d
 * Signature: undefined FUN_0077f23d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: undefined8 | undefined8
 */

int FUN_0077f23d(uint param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
    return -0x7789f794;
  }
  if (param_1 < 0x10000) {
    uVar9 = FUN_0077f21d(&param_1);
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      return (int)uVar9;
    }
    if (*(uint *)(param_1 + 0xc) <= uVar5 - 1) {
      return -0x7789f4a7;
    }
    iVar3 = *(int *)(param_1 + 0x10) + (uVar5 - 1) * 0x14 + in_ECX[3];
    *param_2 = iVar3;
    *param_3 = *(int *)(iVar3 + 0xc) + in_ECX[3];
    if (param_4 != (int *)0x0) {
      piVar4 = (int *)*param_2;
      pbVar6 = (byte *)(*piVar4 + in_ECX[3]);
      param_2 = (int *)0x1;
      for (; uVar5 < *(uint *)(param_1 + 0xc); uVar5 = uVar5 + 1) {
        piVar4 = piVar4 + 5;
        pbVar2 = (byte *)(*piVar4 + in_ECX[3]);
        pbVar7 = pbVar6;
        if (pbVar6 != pbVar2) {
          do {
            bVar1 = *pbVar7;
            bVar8 = bVar1 < *pbVar2;
            if (bVar1 != *pbVar2) {
LAB_0077f2fb:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_0077f300;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar8 = bVar1 < pbVar2[1];
            if (bVar1 != pbVar2[1]) goto LAB_0077f2fb;
            pbVar2 = pbVar2 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_0077f300:
          if (iVar3 != 0) break;
        }
        param_2 = (int *)((int)param_2 + 1);
      }
      *param_4 = (int)param_2;
    }
  }
  else if ((int)param_1 < 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = -param_1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = -param_1 + 0x14;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 1;
    }
  }
  else {
    iVar3 = (**(code **)(*in_ECX + 0x20))();
    if (iVar3 == 0) {
      return -0x7789f4a7;
    }
    iVar3 = FUN_0077f23d(iVar3,param_2,param_3,param_4);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  return 0;
}

