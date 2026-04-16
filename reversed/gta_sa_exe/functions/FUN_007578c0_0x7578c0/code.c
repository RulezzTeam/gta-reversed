/*
 * Decompiled function
 * Entry address: 0x7578c0
 * Signature: undefined FUN_007578c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007588d0 @ 0x7588d0 | (global)
 * CALLEE: FUN_007f56a0 @ 0x7f56a0 | (global)
 * CALLEE: FUN_007f5ae0 @ 0x7f5ae0 | (global)
 * CALLEE: FUN_0074e970 @ 0x74e970 | (global)
 * CALLEE: FUN_008247e0 @ 0x8247e0 | (global)
 * CALLEE: FUN_007faa30 @ 0x7faa30 | (global)
 * CALLEE: FUN_007f5500 @ 0x7f5500 | (global)
 * CALLEE: FUN_007f5a00 @ 0x7f5a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00753b60 @ 0x753b60 | (global)
 * CALLEE: FUN_00752ad0 @ 0x752ad0 | (global)
 * CALLEE: FUN_00754ae0 @ 0x754ae0 | (global)
 * CALLEE: FUN_007544e0 @ 0x7544e0 | (global)
 * CALLEE: FUN_00754e20 @ 0x754e20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int[4] | int[4
 * TYPE: char[4] | char[4
 * TYPE: undefined1[152] | undefined1[152
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_007578c0(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  ushort *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  ushort *puStack_c4;
  int aiStack_c0 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ushort uStack_a8;
  ushort uStack_a6;
  char acStack_a4 [4];
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined1 auStack_9c [152];
  
  iVar2 = *(int *)(param_1 + 0x18);
  puStack_c4 = *(ushort **)(iVar2 + 8);
  iStack_d4 = iVar2;
  uStack_c8 = FUN_007588d0(iVar2);
  aiStack_c0[3] = *(uint *)(iVar2 + 0x1c);
  if (param_3 == 0) {
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(iVar2 + 0x14);
    uStack_dc = 0;
    do {
      piVar7 = (int *)((uStack_dc + 1) * 0x10 + param_2);
      iVar8 = *piVar7;
      if (iVar8 != 0) {
        if (*(char *)(uStack_dc * 0x10 + 0x1e + param_2) == '\0') {
          if ((piVar7[1] == 0) && (*(char *)((int)piVar7 + 0xf) == '\0')) {
            FUN_007f5ae0(iVar8);
          }
        }
        else {
          FUN_007f56a0(piVar7[2],*(int *)(param_2 + 0x3c) * piVar7[2],iVar8,piVar7[1]);
        }
        *piVar7 = 0;
      }
      piVar7[1] = 0;
      piVar7[2] = 0;
      *(undefined2 *)(piVar7 + 3) = 0;
      *(undefined1 *)((int)piVar7 + 0xe) = 0;
      *(undefined1 *)((int)piVar7 + 0xf) = 0;
      uStack_dc = uStack_dc + 1;
    } while (uStack_dc < 2);
    if ((((*(int *)(iVar2 + 0x18) < 2) && ((uStack_c8 & 0xfff) == 0)) ||
        ((DAT_00c9bf1c & 0x10000) == 0)) ||
       ((*(int *)(param_1 + 0x6c) != 0 && (*(int *)(*(int *)(param_1 + 0x6c) + 0x2c) == 0x12e)))) {
      uVar6 = 1;
      puStack_d8 = (undefined4 *)0x0;
      uStack_d0 = 1;
    }
    else {
      if (1 < *(int *)(iVar2 + 0x18)) {
        uStack_c8 = uStack_c8 | 6;
      }
      uVar6 = 2;
      puStack_d8 = (undefined4 *)0x1;
      uStack_d0 = 2;
      FUN_0074e970(iStack_d4);
    }
    if ((uStack_c8 & 2) == 0) {
      iVar2 = uVar6 - 1;
    }
    else {
      iVar2 = 0;
    }
    uStack_a8 = (ushort)iVar2;
    iVar8 = 1;
    uStack_a6 = *(undefined2 *)(iVar2 * 0x10 + 0x18 + param_2);
    iVar2 = iVar2 * 0x10 + 0x10 + param_2;
    acStack_a4[0] = '\x02';
    acStack_a4[1] = 0;
    acStack_a4[2] = 0;
    acStack_a4[3] = 0;
    *(undefined4 *)(iVar2 + 8) = 0xc;
    *(undefined2 *)(iVar2 + 0xc) = 2;
    if (((uint)puStack_c4 & 0x10) != 0) {
      if ((uStack_c8 & 4) == 0) {
        iVar2 = uVar6 - 1;
      }
      else {
        iVar2 = 0;
      }
      uStack_a0 = (undefined2)iVar2;
      uStack_9e = *(undefined2 *)(iVar2 * 0x10 + 0x18 + param_2);
      iVar2 = iVar2 * 0x10 + 0x10 + param_2;
      if ((DAT_00c9bfec & 0x80) == 0) {
        auStack_9c[0] = 2;
        iVar8 = *(int *)(iVar2 + 8) + 0xc;
      }
      else {
        auStack_9c[0] = 0xe;
        iVar8 = *(int *)(iVar2 + 8) + 4;
      }
      *(int *)(iVar2 + 8) = iVar8;
      auStack_9c[1] = 0;
      auStack_9c[2] = 3;
      auStack_9c[3] = 0;
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 4;
      iVar8 = 2;
    }
    if (((uint)puStack_c4 & 8) != 0) {
      if ((uStack_c8 & 8) == 0) {
        iVar2 = uVar6 - 1;
      }
      else {
        iVar2 = 0;
      }
      (&uStack_a8)[iVar8 * 4] = (ushort)iVar2;
      iVar8 = iVar8 + 1;
      iVar9 = iVar2 * 0x10 + 0x10 + param_2;
      *(undefined2 *)((int)&uStack_b0 + iVar8 * 8 + 2) =
           *(undefined2 *)(iVar2 * 0x10 + 0x18 + param_2);
      *(undefined1 *)(&uStack_ac + iVar8 * 2) = 4;
      *(undefined1 *)((int)&uStack_ac + iVar8 * 8 + 1) = 0;
      *(undefined1 *)((int)&uStack_ac + iVar8 * 8 + 2) = 10;
      *(undefined1 *)((int)&uStack_ac + iVar8 * 8 + 3) = 0;
      *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) | 8;
      *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 4;
    }
    uStack_dc = 0;
    if (aiStack_c0[3] != 0) {
      do {
        bVar4 = (byte)uStack_dc;
        if ((uStack_c8 & 0x10 << (bVar4 & 0x1f)) == 0) {
          iVar2 = uVar6 - 1;
        }
        else {
          iVar2 = 0;
        }
        (&uStack_a8)[iVar8 * 4] = (ushort)iVar2;
        iVar8 = iVar8 + 1;
        iVar9 = iVar2 * 0x10 + 0x10 + param_2;
        *(undefined2 *)((int)&uStack_b0 + iVar8 * 8 + 2) =
             *(undefined2 *)(iVar2 * 0x10 + 0x18 + param_2);
        *(undefined1 *)(&uStack_ac + iVar8 * 2) = 1;
        *(undefined1 *)((int)&uStack_ac + iVar8 * 8 + 1) = 0;
        *(undefined1 *)((int)&uStack_ac + iVar8 * 8 + 2) = 5;
        *(byte *)((int)&uStack_ac + iVar8 * 8 + 3) = bVar4;
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 8;
        *(ushort *)(iVar9 + 0xc) = *(ushort *)(iVar9 + 0xc) | (ushort)(0x10 << (bVar4 & 0x1f));
        uStack_dc = uStack_dc + 1;
      } while (uStack_dc < (uint)aiStack_c0[3]);
    }
    if (((uStack_c8 & 0x10000) != 0) && (aiStack_c0[3] != 0)) {
      if ((uStack_c8 & 0xff2) == 0) {
        iVar2 = uVar6 - 1;
      }
      else {
        iVar2 = 0;
      }
      (&uStack_a8)[iVar8 * 4] = (ushort)iVar2;
      piVar7 = (int *)(iVar2 * 0x10 + 0x18 + param_2);
      *(undefined2 *)(acStack_a4 + iVar8 * 8 + -2) = *(undefined2 *)(iVar2 * 0x10 + 0x18 + param_2);
      if ((char)DAT_00c9bfec < '\0') {
        acStack_a4[iVar8 * 8] = '\x0e';
        iVar2 = *piVar7 + 4;
      }
      else {
        acStack_a4[iVar8 * 8] = '\x02';
        iVar2 = *piVar7 + 0xc;
      }
      *piVar7 = iVar2;
      acStack_a4[iVar8 * 8 + 1] = '\0';
      acStack_a4[iVar8 * 8 + 2] = '\x06';
      acStack_a4[iVar8 * 8 + 3] = '\0';
      iVar8 = iVar8 + 1;
    }
    if (1 < uVar6) {
      piVar7 = (int *)(uVar6 * 0x10 + 8 + param_2);
      do {
        uStack_d0 = uVar6;
        if (*piVar7 != 0) break;
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + -4;
        uStack_d0 = uVar6;
      } while (1 < uVar6);
    }
    FUN_008247e0(&uStack_a8,iVar8,8,&LAB_00758240);
    (&uStack_a8)[iVar8 * 4] = 0xff;
    (acStack_a4 + iVar8 * 8 + -2)[0] = '\0';
    (acStack_a4 + iVar8 * 8 + -2)[1] = '\0';
    acStack_a4[iVar8 * 8] = '\x11';
    acStack_a4[iVar8 * 8 + 1] = '\0';
    acStack_a4[iVar8 * 8 + 2] = '\0';
    acStack_a4[iVar8 * 8 + 3] = '\0';
    FUN_007faa30();
    uStack_dc = 0;
    if (uVar6 != 0) {
      do {
        iVar2 = (uStack_dc + 1) * 0x10 + param_2;
        iVar8 = *(int *)(param_2 + 0x3c) * *(int *)(iVar2 + 8);
        if ((puStack_d8 == (undefined4 *)0x0) || ((uStack_dc != 0 && ((DAT_00c9bfd4 & 1) != 0)))) {
          *(undefined1 *)(iVar2 + 0xe) = 1;
          iVar2 = FUN_007f5500(*(int *)(iVar2 + 8),iVar8,iVar2,iVar2 + 4);
        }
        else {
          *(undefined1 *)(iVar2 + 0xe) = 0;
          iVar2 = FUN_007f5a00(iVar8,iVar2);
        }
        if (iVar2 == 0) {
          return 0;
        }
        uStack_dc = uStack_dc + 1;
      } while (uStack_dc < uVar6);
    }
    if (uVar6 < 2) {
      iVar2 = *(int *)(param_2 + 4);
      *(undefined4 *)(param_2 + 0x30) = 0;
      piVar7 = (int *)(param_2 + 0x54);
      do {
        iVar2 = iVar2 + -1;
        *piVar7 = *(uint *)(param_2 + 0x14) / *(uint *)(param_2 + 0x18) + piVar7[-4];
        piVar7 = piVar7 + 9;
      } while (iVar2 != 0);
    }
    else {
      if ((DAT_00c9bfd4 & 1) != 0) {
        *(undefined4 *)(param_2 + 0x30) = 1;
      }
      iVar2 = *(int *)(param_2 + 4);
      puVar3 = (undefined4 *)(param_2 + 0x54);
      do {
        *puVar3 = puVar3[-4];
        puVar3 = puVar3 + 9;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x34) + 0x10))
              (*(int **)(param_2 + 0x34),&uStack_a8,&uStack_dc);
    uVar6 = 0;
    uStack_d0 = 0;
    if (acStack_a4[0] != '\x11') {
      puVar5 = &uStack_a8;
      do {
        if (uVar6 <= *puVar5) {
          uVar6 = *puVar5 + 1;
        }
        puVar1 = puVar5 + 6;
        puVar5 = puVar5 + 4;
        uStack_d0 = uVar6;
      } while ((char)*puVar1 != '\x11');
    }
  }
  aiStack_c0[0] = 0;
  aiStack_c0[1] = 0;
  if (param_3 == 0) {
    uStack_cc = 0xfff;
    uStack_dc = 0;
    if (uVar6 != 0) {
      do {
        puVar3 = (undefined4 *)((uStack_dc + 1) * 0x10 + param_2);
        (**(code **)(*(int *)*puVar3 + 0x2c))
                  ((int *)*puVar3,puVar3[1],puVar3[2] * *(int *)(param_2 + 0x3c),
                   aiStack_c0 + uStack_dc,0x800);
        uStack_dc = uStack_dc + 1;
      } while (uStack_dc < uVar6);
    }
  }
  else {
    uStack_cc = (uint)*(ushort *)(iStack_d4 + 0xc);
    uStack_dc = 0;
    if (uVar6 != 0) {
      do {
        puVar3 = (undefined4 *)((uStack_dc + 1) * 0x10 + param_2);
        if ((uStack_cc == 0xfff) || ((uStack_cc & *(ushort *)(puVar3 + 3)) != 0)) {
          if (*(char *)((int)puVar3 + 0xe) == '\0') {
            uVar11 = 0x2800;
            uStack_cc = uStack_cc | *(ushort *)(puVar3 + 3);
          }
          else {
            uVar11 = 0x800;
          }
          (**(code **)(*(int *)*puVar3 + 0x2c))
                    ((int *)*puVar3,puVar3[1],puVar3[2] * *(int *)(param_2 + 0x3c),
                     aiStack_c0 + uStack_dc,uVar11);
          uVar6 = uStack_d0;
        }
        uStack_dc = uStack_dc + 1;
      } while (uStack_dc < uVar6);
    }
  }
  iVar2 = *(int *)(iStack_d4 + 0x18);
  if (iVar2 == 1) {
    aiStack_c0[2] = 0;
  }
  else {
    iVar8 = (int)*(short *)(param_1 + 0x52);
    aiStack_c0[2] = (int)*(short *)(param_1 + 0x50);
    if ((iVar2 <= *(short *)(param_1 + 0x50)) || (iVar2 <= iVar8)) {
      iVar8 = 0;
      aiStack_c0[2] = 0;
    }
    puStack_d8 = (undefined4 *)(*(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x58));
    if ((aiStack_c0[2] != iVar8) && ((float)puStack_d8 != 0.0)) {
      iVar9 = aiStack_c0[2] * 0x1c;
      uStack_b0 = *(int *)(*(int *)(iStack_d4 + 0x5c) + 0x14 + iVar9);
      uStack_ac = *(ushort **)(iVar8 * 0x1c + 0x14 + *(int *)(iStack_d4 + 0x5c));
      iVar2 = 0;
      while ((acStack_a4[iVar2 * 8 + 2] != '\0' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
        iVar2 = iVar2 + 1;
      }
      FUN_00753b60(acStack_a4[iVar2 * 8],
                   (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                   aiStack_c0[(&uStack_a8)[iVar2 * 4]],uStack_b0,uStack_ac,puStack_d8,
                   *(undefined4 *)(param_2 + 0x3c),
                   *(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
      if (((uint)puStack_c4 & 0x10) != 0) {
        iVar2 = 0;
        while ((acStack_a4[iVar2 * 8 + 2] != '\x03' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
          iVar2 = iVar2 + 1;
        }
        FUN_00753b60(acStack_a4[iVar2 * 8],
                     (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                     aiStack_c0[(&uStack_a8)[iVar2 * 4]],
                     *(undefined4 *)(*(int *)(iStack_d4 + 0x5c) + 0x18 + iVar9),
                     *(undefined4 *)(iVar8 * 0x1c + 0x18 + *(int *)(iStack_d4 + 0x5c)),puStack_d8,
                     *(undefined4 *)(param_2 + 0x3c),
                     *(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
      }
      goto LAB_00758024;
    }
  }
  if ((uStack_cc & 2) != 0) {
    iVar2 = 0;
    while ((acStack_a4[iVar2 * 8 + 2] != '\0' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
      iVar2 = iVar2 + 1;
    }
    FUN_00752ad0(acStack_a4[iVar2 * 8],
                 (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                 aiStack_c0[(&uStack_a8)[iVar2 * 4]],
                 *(undefined4 *)(*(int *)(iStack_d4 + 0x5c) + 0x14 + aiStack_c0[2] * 0x1c),
                 *(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
  }
  if ((((uint)puStack_c4 & 0x10) != 0) && ((uStack_cc & 4) != 0)) {
    iVar2 = 0;
    while ((acStack_a4[iVar2 * 8 + 2] != '\x03' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
      iVar2 = iVar2 + 1;
    }
    FUN_00752ad0(acStack_a4[iVar2 * 8],
                 (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                 aiStack_c0[(&uStack_a8)[iVar2 * 4]],
                 *(undefined4 *)(*(int *)(iStack_d4 + 0x5c) + 0x18 + aiStack_c0[2] * 0x1c),
                 *(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
  }
LAB_00758024:
  if (((uint)puStack_c4 & 8) == 0) {
    if (param_3 == 0) {
      iVar2 = *(int *)(param_2 + 4);
      puVar3 = (undefined4 *)(param_2 + 0x4c);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 9;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if ((uStack_cc & 8) != 0) {
    iVar2 = 0;
    while ((acStack_a4[iVar2 * 8 + 2] != '\n' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
      iVar2 = iVar2 + 1;
    }
    piVar7 = (int *)(param_2 + 0x44);
    uStack_b0 = *(int *)(iStack_d4 + 0x30);
    uStack_ac = &uStack_a8 + iVar2 * 4;
    puStack_d8 = *(undefined4 **)(param_2 + 4);
    iVar8 = *(int *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2);
    puStack_c4 = (ushort *)(acStack_a4 + iVar2 * 8 + -2);
    do {
      iVar2 = FUN_00754ae0(aiStack_c0[*uStack_ac] + *piVar7 * iVar8 + (uint)*puStack_c4,
                           uStack_b0 + *piVar7 * 4,piVar7[5],iVar8);
      piVar7[2] = iVar2;
      piVar7 = piVar7 + 9;
      puStack_d8 = (undefined4 *)((int)puStack_d8 + -1);
    } while (puStack_d8 != (undefined4 *)0x0);
    puStack_d8 = (undefined4 *)0x0;
  }
  uVar6 = aiStack_c0[3];
  if (((aiStack_c0[3] != 0) && ((uStack_cc & 0xff0) != 0)) && (uVar10 = 0, aiStack_c0[3] != 0)) {
    puStack_d8 = (undefined4 *)(iStack_d4 + 0x34);
    do {
      if ((uStack_cc & 0x10 << ((byte)uVar10 & 0x1f)) != 0) {
        iVar2 = 0;
        while ((acStack_a4[iVar2 * 8 + 2] != '\x05' || ((byte)acStack_a4[iVar2 * 8 + 3] != uVar10)))
        {
          iVar2 = iVar2 + 1;
        }
        FUN_007544e0(acStack_a4[iVar2 * 8],
                     (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                     aiStack_c0[(&uStack_a8)[iVar2 * 4]],*puStack_d8,*(undefined4 *)(param_2 + 0x3c)
                     ,*(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
        uVar6 = aiStack_c0[3];
      }
      uVar10 = uVar10 + 1;
      puStack_d8 = puStack_d8 + 1;
    } while (uVar10 < uVar6);
  }
  if ((((uStack_c8 & 0x10000) != 0) && (uVar6 != 0)) && ((uStack_cc & 0xff2) != 0)) {
    iVar2 = 0;
    while ((acStack_a4[iVar2 * 8 + 2] != '\x06' || (acStack_a4[iVar2 * 8 + 3] != '\0'))) {
      iVar2 = iVar2 + 1;
    }
    FUN_00754e20(acStack_a4[iVar2 * 8],
                 (uint)*(ushort *)(acStack_a4 + iVar2 * 8 + -2) +
                 aiStack_c0[(&uStack_a8)[iVar2 * 4]],
                 *(undefined4 *)(*(int *)(iStack_d4 + 0x5c) + 0x14 + aiStack_c0[2] * 0x1c),
                 *(undefined4 *)(iStack_d4 + 0x30 + aiStack_c0[3] * 4),param_2,
                 *(undefined4 *)((uint)(&uStack_a8)[iVar2 * 4] * 0x10 + 0x18 + param_2));
  }
  uStack_dc = 0;
  if (uStack_d0 != 0) {
    do {
      if (aiStack_c0[uStack_dc] != 0) {
        piVar7 = *(int **)((uStack_dc + 1) * 0x10 + param_2);
        (**(code **)(*piVar7 + 0x30))(piVar7);
      }
      uStack_dc = uStack_dc + 1;
    } while (uStack_dc < uStack_d0);
  }
  return 1;
}

