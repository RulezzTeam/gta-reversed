/*
 * Decompiled function
 * Entry address: 0x785202
 * Signature: undefined FUN_00785202(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_00785202(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  void *pvVar2;
  uint *in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  uint uVar8;
  
  uVar1 = param_1 & 0xffffff;
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[3] = param_3;
  if (param_4 != 0) goto LAB_007853c6;
  uVar4 = param_1 & 0xf0000000;
  if (uVar4 == 0) {
    uVar1 = 0;
    goto LAB_00785392;
  }
  uVar8 = uVar1;
  uVar5 = uVar1;
  if (uVar4 != 0x10000000) {
    if (uVar4 == 0x20000000) {
      uVar8 = uVar1 * 2;
    }
    else if (uVar4 == 0x30000000) {
      uVar4 = param_1 & 0xff000000;
      if (uVar4 == 0x30000000) {
        uVar1 = uVar1 * 2;
        uVar8 = uVar1;
        uVar5 = param_3;
        if (param_3 == 0xffffffff) {
LAB_0078536e:
          uVar8 = uVar1;
          uVar5 = 1;
        }
      }
      else if (uVar4 == 0x31000000) {
        uVar8 = 0;
      }
      else {
        if (uVar4 != 0x32000000) {
          if (uVar4 == 0x33000000) goto LAB_00785394;
          if (uVar4 != 0x34000000) {
            if (uVar4 != 0x35000000) goto LAB_0078535f;
            goto LAB_0078536e;
          }
        }
LAB_00785392:
        uVar8 = uVar1;
        uVar5 = 0;
      }
    }
    else if (uVar4 == 0x40000000) {
      param_1 = param_1 & 0xff000000;
      if (param_1 < 0x48000001) {
        if (param_1 == 0x48000000) {
LAB_007852e5:
          uVar8 = 6;
        }
        else {
          if (param_1 < 0x44000001) {
            if ((param_1 == 0x44000000) || (param_1 == 0x40000000)) {
              uVar8 = 4;
              uVar5 = 4;
              goto LAB_00785394;
            }
            if ((param_1 != 0x41000000) && (param_1 != 0x42000000)) {
              bVar7 = param_1 == 0x43000000;
              goto LAB_007852b9;
            }
          }
          else if ((param_1 != 0x45000000) && (param_1 != 0x46000000)) {
            bVar7 = param_1 == 0x47000000;
LAB_007852b9:
            uVar8 = param_2;
            uVar5 = param_3;
            if (!bVar7) goto LAB_00785394;
          }
LAB_007852bf:
          uVar8 = 8;
        }
      }
      else {
        if (param_1 != 0x49000000) {
          if ((param_1 != 0x4a000000) && (param_1 != 0x4b000000)) {
            if (param_1 == 0x4c000000) goto LAB_007852e5;
            if (param_1 == 0x4d000000) goto LAB_00785321;
            if (param_1 != 0x4e000000) {
              bVar7 = param_1 == 0x4f000000;
              goto LAB_007852b9;
            }
          }
          goto LAB_007852bf;
        }
LAB_00785321:
        uVar8 = 0xc;
      }
      uVar5 = 4;
    }
    else {
      uVar8 = param_2;
      uVar5 = param_3;
      if (uVar4 == 0x50000000) {
LAB_0078535f:
        uVar8 = param_2;
        uVar5 = param_3;
        if ((param_1 & 0xff000000) == 0x50000000) {
          uVar8 = uVar1 * 3;
          uVar5 = uVar1;
        }
      }
    }
  }
LAB_00785394:
  if (in_ECX[1] == 0xffffffff) {
    in_ECX[1] = uVar8;
  }
  if (in_ECX[3] == 0xffffffff) {
    in_ECX[3] = uVar5;
  }
  if ((((in_ECX[1] != uVar8) || (in_ECX[3] != uVar5)) || (in_ECX[1] == 0xffffffff)) ||
     (in_ECX[3] == 0xffffffff)) {
    return 0x80004005;
  }
LAB_007853c6:
  pvVar2 = operator_new(in_ECX[1] << 2);
  in_ECX[2] = (uint)pvVar2;
  if (pvVar2 != (void *)0x0) {
    pvVar2 = operator_new(in_ECX[3] << 2);
    in_ECX[4] = (uint)pvVar2;
    if (pvVar2 != (void *)0x0) {
      puVar6 = (undefined4 *)in_ECX[2];
      for (uVar1 = in_ECX[1] & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar6 = 0xff;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar6 = (undefined4 *)in_ECX[4];
      for (uVar1 = in_ECX[3] & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar6 = 0xff;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      in_ECX[0xc] = 0;
      in_ECX[0xd] = 0;
      return 0;
    }
  }
  return 0x8007000e;
}

