/*
 * Decompiled function
 * Entry address: 0x7dfa90
 * Signature: undefined FUN_007dfa90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007e7a10 @ 0x7e7a10 | (global)
 * CALLEE: FUN_007e78b0 @ 0x7e78b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

uint FUN_007dfa90(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (undefined4 *)param_1[7], puVar2 == (undefined4 *)0x0))
      || (4 < param_2)) || (param_2 < 0)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar2[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)PTR_s_stream_error_008e0e50;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
    param_1[6] = (int)PTR_s_buffer_error_008e0e5c;
    return 0xfffffffb;
  }
  iVar5 = puVar2[8];
  *puVar2 = param_1;
  puVar2[8] = param_2;
  if (puVar2[1] == 0x2a) {
    uVar4 = puVar2[0x1f] + -1 >> 1;
    if (3 < uVar4) {
      uVar4 = 3;
    }
    uVar4 = puVar2[10] * 0x1000 - 0x7800U | uVar4 << 6;
    if (puVar2[0x19] != 0) {
      uVar4 = uVar4 | 0x20;
    }
    puVar2[1] = 0x71;
    iVar6 = uVar4 + (0x1f - uVar4 % 0x1f);
    *(char *)(puVar2[2] + puVar2[5]) = (char)((uint)iVar6 >> 8);
    iVar3 = puVar2[5];
    puVar2[5] = iVar3 + 1;
    *(char *)(iVar3 + 1 + puVar2[2]) = (char)iVar6;
    iVar3 = puVar2[5];
    puVar2[5] = iVar3 + 1;
    if (puVar2[0x19] != 0) {
      uVar1 = *(undefined2 *)((int)param_1 + 0x32);
      *(char *)(iVar3 + 1 + puVar2[2]) = (char)((ushort)uVar1 >> 8);
      iVar3 = puVar2[5];
      puVar2[5] = iVar3 + 1;
      *(char *)(iVar3 + 1 + puVar2[2]) = (char)uVar1;
      iVar3 = puVar2[5];
      puVar2[5] = iVar3 + 1;
      uVar4 = param_1[0xc];
      *(char *)(iVar3 + 1 + puVar2[2]) = (char)((uVar4 & 0xffff) >> 8);
      iVar3 = puVar2[5];
      puVar2[5] = iVar3 + 1;
      *(char *)(iVar3 + 1 + puVar2[2]) = (char)(uVar4 & 0xffff);
      puVar2[5] = puVar2[5] + 1;
    }
    param_1[0xc] = 1;
  }
  if (puVar2[5] == 0) {
    if (((param_1[1] == 0) && (param_2 <= iVar5)) && (param_2 != 4)) {
      param_1[6] = (int)PTR_s_buffer_error_008e0e5c;
      return 0xfffffffb;
    }
  }
  else {
    uVar4 = *(uint *)(param_1[7] + 0x14);
    if ((uint)param_1[4] < uVar4) {
      uVar4 = param_1[4];
    }
    if (uVar4 != 0) {
      puVar8 = *(undefined4 **)(param_1[7] + 0x10);
      puVar9 = (undefined4 *)param_1[3];
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      param_1[3] = param_1[3] + uVar4;
      *(uint *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar4;
      param_1[5] = param_1[5] + uVar4;
      param_1[4] = param_1[4] - uVar4;
      *(uint *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar4;
      iVar5 = param_1[7];
      if (*(int *)(iVar5 + 0x14) == 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
      }
    }
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
      return 0;
    }
  }
  if (puVar2[1] == 0x29a) {
    if (param_1[1] != 0) {
      param_1[6] = (int)PTR_s_buffer_error_008e0e5c;
      return 0xfffffffb;
    }
LAB_007dfcb9:
    if ((puVar2[0x1b] == 0) && ((param_2 == 0 || (puVar2[1] == 0x29a)))) goto LAB_007dfdde;
  }
  else if (param_1[1] == 0) goto LAB_007dfcb9;
  iVar5 = (**(code **)(&DAT_008832b0 + puVar2[0x1f] * 0xc))(puVar2,param_2);
  if ((iVar5 == 2) || (iVar5 == 3)) {
    puVar2[1] = 0x29a;
  }
  if ((iVar5 == 0) || (iVar5 == 2)) {
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
    }
    return 0;
  }
  if (iVar5 == 1) {
    if (param_2 == 1) {
      FUN_007e7a10(puVar2);
    }
    else {
      FUN_007e78b0(puVar2,0,0,0);
      if (param_2 == 3) {
        *(undefined2 *)(puVar2[0xf] + -2 + puVar2[0x11] * 2) = 0;
        uVar4 = puVar2[0x11] * 2 - 2;
        puVar8 = (undefined4 *)puVar2[0xf];
        for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
      }
    }
    uVar4 = *(uint *)(param_1[7] + 0x14);
    if ((uint)param_1[4] < uVar4) {
      uVar4 = param_1[4];
    }
    if (uVar4 != 0) {
      puVar8 = *(undefined4 **)(param_1[7] + 0x10);
      puVar9 = (undefined4 *)param_1[3];
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      param_1[3] = param_1[3] + uVar4;
      *(uint *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar4;
      param_1[5] = param_1[5] + uVar4;
      param_1[4] = param_1[4] - uVar4;
      *(uint *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar4;
      iVar5 = param_1[7];
      if (*(int *)(iVar5 + 0x14) == 0) {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
      }
    }
    if (param_1[4] == 0) {
      puVar2[8] = 0xffffffff;
      return 0;
    }
  }
LAB_007dfdde:
  if (param_2 != 4) {
    return 0;
  }
  if (puVar2[6] != 0) {
    return 1;
  }
  uVar1 = *(undefined2 *)((int)param_1 + 0x32);
  *(char *)(puVar2[2] + puVar2[5]) = (char)((ushort)uVar1 >> 8);
  iVar5 = puVar2[5];
  puVar2[5] = iVar5 + 1;
  *(char *)(iVar5 + 1 + puVar2[2]) = (char)uVar1;
  iVar5 = puVar2[5];
  puVar2[5] = iVar5 + 1;
  uVar4 = param_1[0xc];
  *(char *)(iVar5 + 1 + puVar2[2]) = (char)((uVar4 & 0xffff) >> 8);
  iVar5 = puVar2[5];
  puVar2[5] = iVar5 + 1;
  *(char *)(iVar5 + 1 + puVar2[2]) = (char)(uVar4 & 0xffff);
  puVar2[5] = puVar2[5] + 1;
  uVar4 = *(uint *)(param_1[7] + 0x14);
  if ((uint)param_1[4] < uVar4) {
    uVar4 = param_1[4];
  }
  if (uVar4 != 0) {
    puVar8 = *(undefined4 **)(param_1[7] + 0x10);
    puVar9 = (undefined4 *)param_1[3];
    for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    param_1[3] = param_1[3] + uVar4;
    *(uint *)(param_1[7] + 0x10) = *(int *)(param_1[7] + 0x10) + uVar4;
    param_1[5] = param_1[5] + uVar4;
    param_1[4] = param_1[4] - uVar4;
    *(uint *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) - uVar4;
    iVar5 = param_1[7];
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
    }
  }
  puVar2[6] = 0xffffffff;
  return (uint)(puVar2[5] == 0);
}

