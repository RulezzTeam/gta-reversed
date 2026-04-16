/*
 * Decompiled function
 * Entry address: 0x78003b
 * Signature: undefined FUN_0078003b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: ushort * | ushort
 */

int FUN_0078003b(int param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uStack_10;
  ushort *puStack_c;
  uint *puStack_8;
  
  piVar3 = param_3;
  if ((param_3 == (int *)0x0) && (param_4 == (uint *)0x0)) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_0077f23d(param_2,&puStack_8,&puStack_c,&uStack_10);
    if (-1 < iVar1) {
      if (param_3 != (int *)0x0) {
        if (param_4 == (uint *)0x0) {
          param_3 = (int *)0x1;
        }
        else {
          param_3 = (int *)*param_4;
          if (uStack_10 <= param_3) {
            param_3 = (int *)uStack_10;
          }
        }
        param_2 = 0;
        if (param_3 != (int *)0x0) {
          do {
            if ((*(uint *)(param_1 + 8) <= *puStack_8) || (*(uint *)(param_1 + 8) <= puStack_8[4]))
            {
              return -0x7789f4a7;
            }
            piVar4 = piVar3;
            for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
              *piVar4 = 0;
              piVar4 = piVar4 + 1;
            }
            if (*puStack_8 == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = *(int *)(param_1 + 0xc) + *puStack_8;
            }
            *piVar3 = iVar1;
            piVar3[1] = (uint)(ushort)puStack_8[1];
            piVar3[2] = (uint)*(ushort *)((int)puStack_8 + 6);
            piVar3[3] = (uint)(ushort)puStack_8[2];
            piVar3[4] = (uint)*puStack_c;
            piVar3[5] = (uint)puStack_c[1];
            piVar3[6] = (uint)puStack_c[2];
            piVar3[7] = (uint)puStack_c[3];
            piVar3[8] = (uint)puStack_c[4];
            piVar3[9] = (uint)puStack_c[5];
            piVar3[10] = piVar3[7] * piVar3[8] * piVar3[6] * 4;
            if (puStack_8[4] == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = *(int *)(param_1 + 0xc) + puStack_8[4];
            }
            piVar3[0xb] = iVar1;
            puVar2 = puStack_8;
            if (param_3 != (int *)0x0) {
              puVar2 = puStack_8 + 5;
              piVar3 = piVar3 + 0xc;
              puStack_c = (ushort *)(puStack_8[8] + *(int *)(param_1 + 0xc));
            }
            param_2 = param_2 + 1;
            puStack_8 = puVar2;
          } while (param_2 < param_3);
        }
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = uStack_10;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

