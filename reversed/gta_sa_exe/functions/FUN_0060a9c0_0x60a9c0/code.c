/*
 * Decompiled function
 * Entry address: 0x60a9c0
 * Signature: undefined FUN_0060a9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: thunk_FUN_00403866 @ 0x5dfd60 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00540ae0 @ 0x540ae0 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_00600fb0 @ 0x600fb0 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_005a81b0 @ 0x5a81b0 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_0055c660 @ 0x55c660 | (global)
 * CALLEE: FUN_0055c6f0 @ 0x55c6f0 | (global)
 * CALLEE: FUN_00409b28 @ 0x409b28 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060a9c0(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  iStack_1c = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0);
  iVar3 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),1);
  puStack_20 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),2);
  puStack_18 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),5);
  puVar4 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),3);
  puVar5 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),6);
  puVar6 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),7);
  puVar7 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0x89);
  puVar8 = (undefined4 *)FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0x8a);
  iVar9 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),10);
  if ((*(byte *)(in_ECX + 0x470) & 1) != 0) {
    if (iStack_1c != 0) {
      FUN_004cea80(0);
    }
    if (iVar3 != 0) {
      FUN_004cea80(0);
    }
    if (puStack_20 != (undefined4 *)0x0) {
      FUN_004cea80(0);
    }
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) & 0xfffffffe;
  }
  if (((puVar5 != (undefined4 *)0x0) && ((*(byte *)((int)puVar5 + 0x2e) & 1) != 0)) ||
     ((puVar6 != (undefined4 *)0x0 && ((*(byte *)((int)puVar6 + 0x2e) & 1) != 0)))) {
    *(undefined4 *)(in_ECX + 0x534) = 6;
    if (((puVar5 != (undefined4 *)0x0) && ((*(byte *)((int)puVar5 + 0x2e) & 1) == 0)) &&
       ((float)puVar5[8] < *(float *)(puVar5[5] + 0x10))) {
      *(byte *)((int)puVar5 + 0x2e) = *(byte *)((int)puVar5 + 0x2e) | 1;
    }
    goto code_r0x0060b39a;
  }
  if (((puVar5 != (undefined4 *)0x0) && (0.0 <= (float)puVar5[7])) ||
     ((puVar6 != (undefined4 *)0x0 && (0.0 <= (float)puVar6[7])))) {
    if (puVar5 == (undefined4 *)0x0) {
      if (puVar6 != (undefined4 *)0x0) {
        *(byte *)((int)puVar6 + 0x2e) = *(byte *)((int)puVar6 + 0x2e) | 4;
        puVar6[6] = 0x3f800000;
        puVar6[7] = 0xc1000000;
      }
    }
    else {
      *(byte *)((int)puVar5 + 0x2e) = *(byte *)((int)puVar5 + 0x2e) | 4;
      puVar5[6] = 0x3f800000;
      puVar5[7] = 0xc1000000;
    }
    thunk_FUN_00403866();
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)
               FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),3,
                            0x41000000);
    }
    puVar4[6] = 0;
    puVar4[7] = 0x41000000;
    goto code_r0x0060b39a;
  }
  if ((*(float *)(*(int *)(in_ECX + 0x480) + 0x14) != 0.0) || (puStack_20 != (undefined4 *)0x0)) {
    if (puVar4 != (undefined4 *)0x0) {
      if (puStack_18 == (undefined4 *)0x0) {
        puStack_18 = (undefined4 *)
                     FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),5);
      }
      else {
        puStack_18[6] = 0x3f800000;
        puStack_18[7] = 0;
      }
      if (iStack_1c != 0) {
        FUN_004cea80(0);
      }
      if (iVar3 != 0) {
        FUN_004cea80(0);
      }
      (**(code **)*puVar4)(1);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x1c) = 0xc0800000;
      }
      if (puStack_20 != (undefined4 *)0x0) {
        (**(code **)*puStack_20)(1);
      }
      puStack_20 = (undefined4 *)0x0;
      *(undefined4 *)(in_ECX + 0x534) = 4;
    }
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
      thunk_FUN_00403866();
    }
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
      thunk_FUN_00403866();
    }
    if (puVar7 != (undefined4 *)0x0) {
      (**(code **)*puVar7)(1);
    }
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(1);
    }
    if (iStack_1c == 0) {
      iStack_1c = FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),0);
      *(undefined4 *)(iStack_1c + 0x18) = 0;
    }
    if (iVar3 == 0) {
      iVar3 = FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),1);
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
    if ((puStack_18 != (undefined4 *)0x0) &&
       (((*(byte *)((int)puStack_18 + 0x2e) & 1) == 0 ||
        (*(float *)(puStack_18[5] + 0x10) < (float)puStack_18[10] + (float)puStack_18[8] !=
         (*(float *)(puStack_18[5] + 0x10) == (float)puStack_18[10] + (float)puStack_18[8]))))) {
      (**(code **)*puStack_18)(1);
      *(ushort *)(iStack_1c + 0x2e) = *(ushort *)(iStack_1c + 0x2e) | 1;
      *(ushort *)(iVar3 + 0x2e) = *(ushort *)(iVar3 + 0x2e) | 1;
      puStack_18 = (undefined4 *)0x0;
    }
    if ((*(int *)(in_ECX + 0x534) == 7) && (puStack_18 != (undefined4 *)0x0)) {
      *(undefined4 *)(in_ECX + 0x534) = 1;
    }
    if ((puStack_20 == (undefined4 *)0x0) ||
       ((*(int *)(in_ECX + 0x534) == 7 && (0.4 <= *(float *)(*(int *)(in_ECX + 0x480) + 0x14))))) {
      if (puStack_18 != (undefined4 *)0x0) {
        *(ushort *)(iStack_1c + 0x2e) = *(ushort *)(iStack_1c + 0x2e) & 0xfffe;
        *(ushort *)(iVar3 + 0x2e) = *(ushort *)(iVar3 + 0x2e) & 0xfffe;
        *(undefined4 *)(iStack_1c + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x18) = 0;
        goto code_r0x0060b39a;
      }
      if (*(int *)(in_ECX + 0x534) == 7) {
        if (puStack_20 == (undefined4 *)0x0) {
          if (*(float *)(iVar3 + 0x18) < 1.0) {
            if ((*(float *)(iStack_1c + 0x18) == 0.0) && (*(float *)(iVar3 + 0x18) == 0.0)) {
              *(undefined4 *)(iStack_1c + 0x18) = 0x3f800000;
            }
            if (*(float *)(iVar3 + 0x1c) < 0.0 != (*(float *)(iVar3 + 0x1c) == 0.0)) {
              iVar3 = FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),1,
                                   0x40800000);
            }
            *(float *)(*(int *)(in_ECX + 0x480) + 0x14) = *(float *)(iVar3 + 0x1c) + 1.0;
            goto code_r0x0060b39a;
          }
          puStack_20 = (undefined4 *)
                       FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),2
                                    ,0x40000000);
        }
        else if ((float)puStack_20[7] < 0.0) {
          puStack_20[7] = 0x40000000;
          *(undefined4 *)(iVar3 + 0x1c) = 0xc0000000;
        }
        if (puStack_20 != (undefined4 *)0x0) {
          FUN_0055c660();
        }
        goto code_r0x0060b39a;
      }
      iVar9 = *(int *)(in_ECX + 0x480);
      if (1.0 <= *(float *)(iVar9 + 0x14)) {
        if (*(float *)(iVar9 + 0x14) < _FUN_00858ca0) {
          *(float *)(iStack_1c + 0x18) = _FUN_00858ca0 - *(float *)(iVar9 + 0x14);
          *(float *)(iVar3 + 0x18) = *(float *)(*(int *)(in_ECX + 0x480) + 0x14) - 1.0;
          *(undefined4 *)(iStack_1c + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(in_ECX + 0x534) = 6;
        }
        else {
          *(undefined4 *)(iStack_1c + 0x18) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
          *(undefined4 *)(iStack_1c + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
          *(undefined4 *)(in_ECX + 0x534) = 6;
          FUN_0055c6f0();
        }
        goto code_r0x0060b39a;
      }
      *(undefined4 *)(iStack_1c + 0x18) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iStack_1c + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    else {
      if ((float)puStack_20[6] == 0.0) {
        *(byte *)((int)puStack_20 + 0x2e) = *(byte *)((int)puStack_20 + 0x2e) | 4;
        puStack_20[7] = 0xc47a0000;
      }
      else if ((0.0 <= (float)puStack_20[7]) || (0.8 <= (float)puStack_20[6])) {
        if (0.4 <= *(float *)(*(int *)(in_ECX + 0x480) + 0x14)) {
          if (0.0 <= (float)puStack_20[7]) {
            *(byte *)((int)puStack_20 + 0x2e) = *(byte *)((int)puStack_20 + 0x2e) | 4;
            puStack_20[7] = 0xbf800000;
            *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          }
        }
        else {
          if (0.5 <= (float)puStack_20[8] / *(float *)(puStack_20[5] + 0x10)) {
            iVar9 = FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),0,7);
            *(undefined4 *)(iVar9 + 0x18) = 0x3f800000;
            FUN_004cebc0(&LAB_005dfd70,in_ECX);
          }
          else {
            iVar9 = FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),0,6);
            *(undefined4 *)(iVar9 + 0x18) = 0x3f800000;
            FUN_004cebc0(&LAB_005dfd70,in_ECX);
          }
          *(undefined4 *)(in_ECX + 0x560) = 0;
          *(byte *)((int)puStack_20 + 0x2e) = *(byte *)((int)puStack_20 + 0x2e) | 4;
          puStack_20[7] = 0xc47a0000;
          *(ushort *)(iStack_1c + 0x2e) = *(ushort *)(iStack_1c + 0x2e) & 0xfffe;
          *(ushort *)(iVar3 + 0x2e) = *(ushort *)(iVar3 + 0x2e) & 0xfffe;
          *(undefined4 *)(iStack_1c + 0x18) = 0;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          *(undefined4 *)(iStack_1c + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x1c) = 0;
        }
      }
      else if (*(float *)(*(int *)(in_ECX + 0x480) + 0x14) < 1.0) {
        puStack_20[7] = 0xc1000000;
        *(undefined4 *)(iVar3 + 0x1c) = 0x41000000;
      }
      if (1.0 < *(float *)(*(int *)(in_ECX + 0x480) + 0x14)) {
        *(undefined4 *)(in_ECX + 0x534) = 6;
        goto code_r0x0060b39a;
      }
    }
    *(undefined4 *)(in_ECX + 0x534) = 4;
    goto code_r0x0060b39a;
  }
  FUN_00609560();
  cVar1 = FUN_00540ae0();
  if (cVar1 == '\0') {
LAB_0060ad2e:
    if (puVar4 == (undefined4 *)0x0) {
      FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),3,0x40800000);
    }
  }
  else {
    uVar10 = 0;
    FUN_00609560(0);
    sVar2 = FUN_00541040(uVar10);
    if ((sVar2 == 0) || ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 4)) goto LAB_0060ad2e;
    uVar10 = 0;
    FUN_00609560(0);
    sVar2 = FUN_00541040(uVar10);
    if (0.0 <= (double)(int)sVar2) {
      if (((puVar8 == (undefined4 *)0x0) || ((float)puVar8[7] < 0.0)) ||
         (((float)puVar8[6] < 1.0 && ((float)puVar8[7] < 0.0 != ((float)puVar8[7] == 0.0))))) {
        puVar8 = (undefined4 *)FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0,0x8a,0x41800000);
      }
      uVar10 = 0;
      FUN_00609560(0);
      sVar2 = FUN_00541040(uVar10);
    }
    else {
      if (((puVar7 == (undefined4 *)0x0) || ((float)puVar7[7] < 0.0)) ||
         ((puVar8 = puVar7, (float)puVar7[6] < 1.0 &&
          ((float)puVar7[7] < 0.0 != ((float)puVar7[7] == 0.0))))) {
        puVar8 = (undefined4 *)FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0,0x89,0x41800000);
      }
      uVar10 = 0;
      FUN_00609560(0);
      sVar2 = FUN_00541040(uVar10);
    }
    puVar8[9] = ABS((float)(int)sVar2) * _DAT_008d24ec * 0.0078125;
    if ((puVar4 != (undefined4 *)0x0) && ((float)puVar4[6] < 0.01 != ((float)puVar4[6] == 0.01))) {
      (**(code **)*puVar4)(1);
    }
  }
  if (((((0.0 <= *(float *)(*(int *)(in_ECX + 0x480) + 0x18)) ||
        (iVar3 = FUN_00600f30(), iVar3 != 0)) || (iVar3 = FUN_00600f70(), iVar3 != 0)) ||
      ((iVar3 = FUN_006010a0(1), iVar3 != 0 || (iVar3 = FUN_00600fb0(), iVar3 != 0)))) ||
     (iVar3 = FUN_00601110(), iVar3 != 0)) {
LAB_0060ae6d:
    if (((iVar9 != 0) && (0.0 < *(float *)(iVar9 + 0x18))) && (0.0 <= *(float *)(iVar9 + 0x1c))) {
      *(byte *)(iVar9 + 0x2e) = *(byte *)(iVar9 + 0x2e) & 0xfe;
      *(undefined4 *)(iVar9 + 0x1c) = 0xc0000000;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x14) == 0) {
      puVar8 = (undefined4 *)(in_ECX + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    iVar3 = FUN_00569e20(*puVar8,puVar8[1],puVar8[2],0x3f000000,0,1,0,0,0,0,0);
    if (iVar3 != 0) goto LAB_0060ae6d;
    if (iVar9 == 0) {
      iVar9 = FUN_005a81b0();
      if (iVar9 == 0x37) {
        iVar9 = FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0x4c,10,0x40800000);
        *(byte *)(iVar9 + 0x2e) = *(byte *)(iVar9 + 0x2e) | 1;
        *(undefined4 *)(in_ECX + 0x534) = 1;
      }
      else {
        iVar9 = FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),0,10,0x40800000);
        *(byte *)(iVar9 + 0x2e) = *(byte *)(iVar9 + 0x2e) | 1;
        *(undefined4 *)(in_ECX + 0x534) = 1;
      }
      goto code_r0x0060b39a;
    }
  }
  *(undefined4 *)(in_ECX + 0x534) = 1;
code_r0x0060b39a:
  FUN_00409b28();
  return;
}

