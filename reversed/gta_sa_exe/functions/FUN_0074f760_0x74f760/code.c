/*
 * Decompiled function
 * Entry address: 0x74f760
 * Signature: undefined FUN_0074f760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_0074e1b0 @ 0x74e1b0 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_0074f210 @ 0x74f210 | (global)
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * CALLEE: FUN_0074eca0 @ 0x74eca0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_0074ed50 @ 0x74ed50 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_0074f760(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int aiStack_100 [64];
  
  puVar4 = (undefined1 *)(**(code **)(DAT_00c97b24 + 0x134))(DAT_008d62d0,0x3000b);
  if (puVar4 == (undefined1 *)0x0) {
    uStack_108 = 2;
    uStack_104 = FUN_008088d0(0x80000013,DAT_008d62d0);
    FUN_00808820(&uStack_108);
    return (undefined1 *)0x0;
  }
  *puVar4 = 7;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  FUN_0074e1b0(puVar4 + 0x10);
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 2;
  puVar5 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(DAT_008d736c,0x3000b);
  if (puVar5 == (undefined4 *)0x0) {
    uStack_108 = 2;
    uStack_104 = FUN_008088d0(0x80000013,4);
    FUN_00808820(&uStack_108);
    (**(code **)(DAT_00c97b24 + 0x138))(puVar4);
    return (undefined1 *)0x0;
  }
  puVar6 = puVar5 + 0xe;
  puVar5[0xf] = puVar6;
  *puVar6 = puVar6;
  puVar6 = puVar5 + 0x10;
  puVar5[0x11] = puVar6;
  *puVar5 = 0xffffffff;
  *puVar6 = puVar6;
  puVar5[0xd] = 0;
  puVar5[0x1e] = 0;
  *(undefined2 *)((int)puVar5 + 0x82) = 0;
  *(undefined2 *)(puVar5 + 0x21) = 0;
  puVar5[2] = 0;
  puVar5[1] = 0;
  puVar5[3] = 0;
  puVar6 = puVar5 + 4;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  puVar5[0xc] = 0;
  puVar5[0x15] = param_1[3];
  puVar5[0x16] = param_1[4];
  puVar5[0x17] = param_1[5];
  puVar5[0x12] = *param_1;
  puVar5[0x13] = param_1[1];
  puVar5[0x14] = param_1[2];
  puVar5[0x1b] = param_1[3];
  puVar5[0x1c] = param_1[4];
  puVar5[0x1d] = param_1[5];
  puVar5[0x18] = *param_1;
  puVar5[0x19] = param_1[1];
  uVar3 = param_1[2];
  puVar5[0x1f] = 0;
  puVar5[0x1a] = uVar3;
  *(undefined4 **)(puVar4 + 0x1c) = puVar5;
  *(undefined4 *)(puVar4 + 0x20) = 0;
  *(undefined4 *)(puVar4 + 0x4c) = 0;
  *(undefined4 *)(puVar4 + 0x48) = 0;
  *(undefined4 *)(puVar4 + 0x44) = 0;
  *(undefined4 *)(puVar4 + 0x5c) = param_1[3];
  *(undefined4 *)(puVar4 + 0x60) = param_1[4];
  *(undefined4 *)(puVar4 + 100) = param_1[5];
  *(undefined4 *)(puVar4 + 0x50) = *param_1;
  *(undefined4 *)(puVar4 + 0x54) = param_1[1];
  uVar3 = param_1[2];
  *(undefined4 *)(puVar4 + 0x24) = 0;
  *(undefined4 *)(puVar4 + 0x58) = uVar3;
  puVar1 = puVar4 + 0x2c;
  *(undefined1 **)(puVar4 + 0x30) = puVar1;
  *(undefined1 **)(puVar4 + 0x28) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  puVar1 = puVar4 + 0x34;
  *(undefined1 **)(puVar4 + 0x38) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  puVar1 = puVar4 + 0x3c;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(puVar4 + 0x40) = puVar1;
  *(code **)(puVar4 + 0x68) = FUN_0074eec0;
  *(undefined4 *)(puVar4 + 0x6c) = 0;
  uVar3 = DAT_008d62d0;
  puVar6 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c9254c + DAT_00c97b24),0x40507)
  ;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = puVar4;
    puVar6[1] = uVar3;
    puVar2 = puVar6 + 2;
    *puVar2 = *(undefined4 *)(DAT_00c9254c + 4 + DAT_00c97b24);
    puVar6[3] = DAT_00c9254c + 4 + DAT_00c97b24;
    *(undefined4 **)(*(int *)(DAT_00c9254c + 4 + DAT_00c97b24) + 4) = puVar2;
    *(undefined4 **)(DAT_00c9254c + 4 + DAT_00c97b24) = puVar2;
  }
  FUN_008086e0(&DAT_008d62d0,puVar4);
  FUN_008086e0(&DAT_008d736c,puVar5);
  iVar7 = FUN_0074f210(puVar4);
  if (iVar7 != 0) {
    return puVar4;
  }
  piVar8 = *(int **)(DAT_00c9254c + 4 + DAT_00c97b24);
  do {
    if (piVar8 == (int *)(DAT_00c9254c + 4 + DAT_00c97b24)) {
LAB_0074fa36:
      iVar7 = 0;
      piVar8 = *(int **)(puVar4 + 0x1c);
      if (*(int **)(puVar4 + 0x1c) != (int *)0x0) {
        do {
          if (*piVar8 < 0) {
            if (piVar8[0x1e] != 0) {
              FUN_00758bc0(piVar8[0x1e]);
              piVar8[0x1e] = 0;
            }
            piVar9 = (int *)aiStack_100[iVar7];
            iVar7 = iVar7 + -1;
          }
          else {
            piVar9 = (int *)piVar8[2];
            iVar7 = iVar7 + 1;
            aiStack_100[iVar7] = piVar8[3];
          }
          piVar8 = piVar9;
        } while (-1 < iVar7);
      }
      FUN_0074e150(puVar4 + 0x10);
      iVar7 = *(int *)(puVar4 + 0x1c);
      if ((puVar4[3] & 1) != 0) {
        if (iVar7 != 0) {
          FUN_0074eca0(iVar7);
        }
        FUN_00808740(&DAT_008d62d0,puVar4);
        (**(code **)(DAT_00c97b24 + 0x138))(puVar4);
        return (undefined1 *)0x0;
      }
      if (iVar7 != 0) {
        FUN_0074ed50(iVar7);
      }
      FUN_00808740(&DAT_008d62d0,puVar4);
      (**(code **)(DAT_00c97b24 + 0x138))(puVar4);
      return (undefined1 *)0x0;
    }
    if ((undefined1 *)piVar8[-2] == puVar4) {
      *(int *)piVar8[1] = *piVar8;
      *(int *)(*piVar8 + 4) = piVar8[1];
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9254c + DAT_00c97b24),piVar8 + -2);
      goto LAB_0074fa36;
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}

