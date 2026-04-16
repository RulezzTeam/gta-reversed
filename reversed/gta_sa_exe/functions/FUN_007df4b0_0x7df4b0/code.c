/*
 * Decompiled function
 * Entry address: 0x7df4b0
 * Signature: undefined FUN_007df4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007e77f0 @ 0x7e77f0 | (global)
 * CALLEE: FUN_007dff00 @ 0x7dff00 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e0254 | PTR_s_1.1.3_008e0254 | read | type:— | value:../../data/globals/PTR_s_1.1.3_008e0254/code.c | xrefs:../../data/globals/PTR_s_1.1.3_008e0254/references.md
 */

undefined4
FUN_007df4b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
            int param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if (((param_7 == (char *)0x0) || (*param_7 != *PTR_s_1_1_3_008e0254)) || (param_8 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_007e77c0;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_007e77e0;
    }
    if (param_2 == -1) {
      param_2 = 6;
    }
    bVar7 = param_4 < 0;
    if (bVar7) {
      param_4 = -param_4;
    }
    if (((((0 < param_5) && (param_5 < 10)) &&
         ((param_3 == 8 && ((7 < param_4 && (param_4 < 0x10)))))) && (-1 < param_2)) &&
       (((param_2 < 10 && (-1 < param_6)) && (param_6 < 3)))) {
      piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8);
      if (piVar1 == (int *)0x0) {
        return 0xfffffffc;
      }
      *(int **)(param_1 + 0x1c) = piVar1;
      piVar1[6] = (uint)bVar7;
      iVar5 = 1 << ((byte)param_4 & 0x1f);
      piVar1[10] = param_4;
      *piVar1 = param_1;
      piVar1[0x12] = param_5 + 7;
      piVar1[9] = iVar5;
      piVar1[0xb] = iVar5 + -1;
      iVar2 = 1 << ((byte)(param_5 + 7) & 0x1f);
      piVar1[0x11] = iVar2;
      piVar1[0x13] = iVar2 + -1;
      piVar1[0x14] = (param_5 + 9U) / 3;
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar5,2);
      piVar1[0xc] = iVar2;
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[9],2);
      piVar1[0xe] = iVar2;
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0x11],2);
      piVar1[0xf] = iVar2;
      iVar2 = 1 << ((char)param_5 + 6U & 0x1f);
      piVar1[0x5a5] = iVar2;
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar2,4);
      uVar4 = piVar1[0x5a5];
      piVar1[2] = iVar2;
      piVar1[3] = uVar4 * 4;
      if (((piVar1[0xc] != 0) && (piVar1[0xe] != 0)) && ((piVar1[0xf] != 0 && (iVar2 != 0)))) {
        *(undefined1 *)((int)piVar1 + 0x1d) = 8;
        piVar1[0x5a7] = iVar2 + (uVar4 & 0xfffffffe);
        piVar1[0x5a4] = iVar2 + uVar4 * 3;
        piVar1[0x20] = param_6;
        piVar1[0x1f] = param_2;
        iVar2 = *(int *)(param_1 + 0x1c);
        if (((iVar2 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x2c) = 2;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar2 + 0x14) = 0;
          if (*(int *)(iVar2 + 0x18) < 0) {
            *(undefined4 *)(iVar2 + 0x18) = 0;
          }
          *(uint *)(iVar2 + 4) = (-(uint)(*(int *)(iVar2 + 0x18) != 0) & 0x47) + 0x2a;
          *(undefined4 *)(param_1 + 0x30) = 1;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          FUN_007e77f0(iVar2);
          *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x24) * 2;
          *(undefined2 *)(*(int *)(iVar2 + 0x3c) + -2 + *(int *)(iVar2 + 0x44) * 2) = 0;
          uVar4 = *(int *)(iVar2 + 0x44) * 2 - 2;
          puVar6 = *(undefined4 **)(iVar2 + 0x3c);
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar6 = 0;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar5 = *(int *)(iVar2 + 0x7c) * 0xc;
          *(uint *)(iVar2 + 0x78) = (uint)*(ushort *)(&DAT_008832aa + iVar5);
          *(uint *)(iVar2 + 0x84) = (uint)*(ushort *)(&DAT_008832a8 + iVar5);
          *(uint *)(iVar2 + 0x88) = (uint)*(ushort *)(&DAT_008832ac + iVar5);
          *(uint *)(iVar2 + 0x74) = (uint)*(ushort *)(&DAT_008832ae + iVar5);
          *(undefined4 *)(iVar2 + 100) = 0;
          *(undefined4 *)(iVar2 + 0x54) = 0;
          *(undefined4 *)(iVar2 + 0x6c) = 0;
          *(undefined4 *)(iVar2 + 0x70) = 2;
          *(undefined4 *)(iVar2 + 0x58) = 2;
          *(undefined4 *)(iVar2 + 0x60) = 0;
          *(undefined4 *)(iVar2 + 0x40) = 0;
          return 0;
        }
        return 0xfffffffe;
      }
      *(undefined **)(param_1 + 0x18) = PTR_s_insufficient_memory_008e0e58;
      FUN_007dff00(param_1);
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}

