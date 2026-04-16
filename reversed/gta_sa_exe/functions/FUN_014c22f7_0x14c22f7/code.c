/*
 * Decompiled function
 * Entry address: 0x14c22f7
 * Signature: undefined FUN_014c22f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c24a4 @ 0x14c24a4 | (global)
 * CALLEE: ? @ (ram, 0x100060a8, 4) | (global)
 * CALLEE: FUN_014c24ee @ 0x14c24ee | (global)
 * CALLEE: FUN_014c2521 @ 0x14c2521 | (global)
 * CALLEE: FUN_014c254a @ 0x14c254a | (global)
 * CALLEE: FUN_014c1e17 @ 0x14c1e17 | (global)
 * TYPE: uint | uint
 * TYPE: byte[14] | byte[14
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c22f7(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uStack_1c;
  byte abStack_16 [14];
  uint uStack_8;
  
  FUN_014c1db6(0x19);
  iVar3 = FUN_014c24a4(param_1);
  if (iVar3 != _DAT_10009df8) {
    if (iVar3 != 0) {
      iVar9 = 0;
      piVar4 = (int *)&DAT_10007278;
LAB_014c2334:
      if (*piVar4 != iVar3) goto code_r0x014c2338;
      uStack_8 = 0;
      puVar12 = (undefined4 *)&DAT_10009f20;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      iVar9 = iVar9 * 0x30;
      *(undefined1 *)puVar12 = 0;
      pbVar10 = (byte *)(iVar9 + 0x10007288);
      do {
        bVar1 = *pbVar10;
        pbVar8 = pbVar10;
        while ((bVar1 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
          uVar6 = (uint)*pbVar8;
          if (uVar6 <= bVar1) {
            bVar2 = *(byte *)(uStack_8 + 0x10007270);
            do {
              *(byte *)(uVar6 + 0x10009f21) = *(byte *)(uVar6 + 0x10009f21) | bVar2;
              uVar6 = uVar6 + 1;
            } while (uVar6 <= bVar1);
          }
          pbVar8 = pbVar8 + 2;
          bVar1 = *pbVar8;
        }
        uStack_8 = uStack_8 + 1;
        pbVar10 = pbVar10 + 8;
      } while (uStack_8 < 4);
      _DAT_10009e0c = 1;
      _DAT_10009df8 = iVar3;
      _DAT_1000a024 = FUN_014c24ee(iVar3);
      _DAT_10009e00 = *(undefined4 *)(iVar9 + 0x1000727c);
      _DAT_10009e04 = *(undefined4 *)(iVar9 + 0x10007280);
      _DAT_10009e08 = *(undefined4 *)(iVar9 + 0x10007284);
      goto LAB_014c2488;
    }
    goto LAB_014c2483;
  }
  goto LAB_014c231e;
code_r0x014c2338:
  piVar4 = piVar4 + 0xc;
  iVar9 = iVar9 + 1;
  if (0x10007367 < (int)piVar4) goto code_r0x014c2343;
  goto LAB_014c2334;
code_r0x014c2343:
  iVar9 = (*_DAT_100060a8)(iVar3,&uStack_1c);
  uVar6 = 1;
  if (iVar9 == 1) {
    _DAT_1000a024 = 0;
    puVar12 = (undefined4 *)&DAT_10009f20;
    for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined1 *)puVar12 = 0;
    if (uStack_1c < 2) {
      _DAT_10009e0c = 0;
      _DAT_10009df8 = iVar3;
    }
    else {
      _DAT_10009df8 = iVar3;
      if (abStack_16[0] != 0) {
        pbVar10 = abStack_16 + 1;
        do {
          bVar1 = *pbVar10;
          if (bVar1 == 0) break;
          for (uVar5 = (uint)pbVar10[-1]; uVar5 <= bVar1; uVar5 = uVar5 + 1) {
            *(byte *)(uVar5 + 0x10009f21) = *(byte *)(uVar5 + 0x10009f21) | 4;
          }
          pbVar8 = pbVar10 + 1;
          pbVar10 = pbVar10 + 2;
        } while (*pbVar8 != 0);
      }
      do {
        *(byte *)(uVar6 + 0x10009f21) = *(byte *)(uVar6 + 0x10009f21) | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      _DAT_1000a024 = FUN_014c24ee(iVar3);
      _DAT_10009e0c = 1;
    }
    _DAT_10009e00 = 0;
    _DAT_10009e04 = 0;
    _DAT_10009e08 = 0;
  }
  else {
    if (_DAT_10009c30 == 0) {
      uVar11 = 0xffffffff;
      goto LAB_014c2495;
    }
LAB_014c2483:
    FUN_014c2521();
  }
LAB_014c2488:
  FUN_014c254a();
LAB_014c231e:
  uVar11 = 0;
LAB_014c2495:
  FUN_014c1e17(0x19);
  return uVar11;
}

