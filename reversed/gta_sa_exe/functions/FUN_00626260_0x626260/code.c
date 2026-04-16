/*
 * Decompiled function
 * Entry address: 0x626260
 * Signature: undefined FUN_00626260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: thunk_FUN_0040a0f8 @ 0x625e70 | (global)
 * CALLEE: thunk_FUN_0156ae30 @ 0x463540 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_006d1e20 @ 0x6d1e20 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * CALLEE: FUN_006504c0 @ 0x6504c0 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_0064eec0 @ 0x64eec0 | (global)
 * CALLEE: FUN_0040129b @ 0x40129b | (global)
 * CALLEE: FUN_0065e9a0 @ 0x65e9a0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: char | char
 */

int FUN_00626260(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  byte bVar10;
  int *in_ECX;
  int iVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fdee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 0x400000;
  iVar11 = 200;
  if (in_ECX[4] == 0) {
    iVar11 = 0x516;
    goto LAB_006269d3;
  }
  iVar5 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar5 == 0xca) {
    if ((((*(byte *)(in_ECX + 3) & 0x20) != 0) && ((*(byte *)(in_ECX + 3) & 0x40) != 0)) &&
       (iVar11 = FUN_0056e230(0xffffffff), (*(byte *)(iVar11 + 0x1e) & 4) == 0)) {
      (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
    }
    goto LAB_00626a63;
  }
  if ((in_ECX[10] < 1) || (DAT_00b7cb84 <= (uint)(in_ECX[9] + in_ECX[10]))) {
    if ((*(byte *)(in_ECX + 3) & 2) == 0) {
      if ((*(byte *)(in_ECX + 3) & 8) == 0) {
        if (*(float *)(in_ECX[4] + 0x540) < 0.0 != (*(float *)(in_ECX[4] + 0x540) == 0.0)) {
          cVar4 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
          if (cVar4 != '\0') {
            *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 8;
            iVar11 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
            if (iVar11 != 0x4ba) {
              if ((*(int *)(param_1 + 0x598) == 6) && (cVar4 = FUN_005df8f0(), cVar4 == '\0')) {
                FUN_005effe0(0xe,0,0x3f800000,0,0,0);
              }
              if ((*(uint *)(param_1 + 0x478) & 0x1000) == 0) {
                iVar11 = FUN_0061a5a0(8);
                uStack_4 = 0x17;
                if (iVar11 == 0) {
                  ExceptionList = pvStack_c;
                  return 0;
                }
                iVar11 = thunk_FUN_0156ae30();
                ExceptionList = pvStack_c;
                return iVar11;
              }
              iVar11 = thunk_FUN_0040a0f8(0x4ba,param_1);
              ExceptionList = pvStack_c;
              return iVar11;
            }
            goto LAB_00626a63;
          }
          goto LAB_006264cd;
        }
        cVar4 = FUN_005df8f0();
        if (cVar4 == '\0') goto LAB_006264cd;
        if (*(int **)(in_ECX[4] + 0x480) == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = **(int **)(in_ECX[4] + 0x480);
        }
        if ((((*(byte *)(iVar5 + 0x1e) & 4) == 0) &&
            (((*(int *)(param_1 + 0x598) != 6 || (*(char *)(param_1 + 0x79c) == '\0')) ||
             (iVar5 = FUN_0056e230(0xffffffff), *(short *)(iVar5 + 0x1c) != 0)))) ||
           (iVar5 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar5 == 0xca)) goto LAB_006264cd;
        iVar11 = 0xca;
        if ((*(byte *)(in_ECX + 3) & 0x20) != 0) {
          if (*(int **)(in_ECX[4] + 0x480) == (int *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = **(int **)(in_ECX[4] + 0x480);
          }
          if ((*(byte *)(iVar5 + 0x1e) & 4) != 0) {
            *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) | 0x40;
          }
        }
      }
      else {
LAB_006264cd:
        iVar5 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
        if (iVar5 < 0x3eb) {
          if (iVar5 == 0x3ea) {
            *(byte *)(in_ECX[2] + 0x33) = *(byte *)(in_ECX + 3) & 1;
            cVar4 = FUN_0073b1c0();
            if ((cVar4 == '\0') || (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
              if ((*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5ac + param_1) == 0) &&
                 (cVar4 = FUN_005df8f0(), cVar4 == '\0')) {
                iVar5 = 0;
                piVar9 = (int *)(param_1 + 0x5ac);
                do {
                  if (0 < *piVar9) {
                    FUN_005e61f0(iVar5);
                    break;
                  }
                  iVar5 = iVar5 + 1;
                  piVar9 = piVar9 + 7;
                } while (iVar5 < 0xd);
                if (iVar5 == 0xd) {
                  FUN_005e6280(0);
                  goto LAB_00626757;
                }
              }
            }
            else {
LAB_00626757:
              iVar11 = 0x3e9;
            }
            iVar5 = in_ECX[4];
            if ((((*(uint *)(iVar5 + 0x46c) & 0x100) != 0) && (*(int *)(iVar5 + 0x58c) != 0)) &&
               ((cVar4 = FUN_006d1c40(iVar5), cVar4 != '\0' ||
                (cVar4 = FUN_006d1bd0(in_ECX[4]), cVar4 != '\0')))) {
              iVar5 = *(int *)(in_ECX[4] + 0x58c);
              if ((*(int *)(iVar5 + 0x594) == 4) || (*(int *)(iVar5 + 0x594) == 3)) {
LAB_00626631:
                iVar11 = 0x3eb;
              }
              else if ((*(int *)(iVar5 + 0x590) != 9) &&
                      ((((*(int *)(iVar5 + 0x590) != 5 &&
                         ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0)) &&
                        (fVar1 = SQRT(*(float *)(iVar5 + 0x48) * *(float *)(iVar5 + 0x48) +
                                      *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x44)),
                        fVar1 < 0.1 != (fVar1 == 0.1))) &&
                       (cVar4 = FUN_006d1e20(param_1), cVar4 != '\0')))) {
                uVar7 = FUN_0064f110(*(undefined4 *)(in_ECX[4] + 0x58c),in_ECX[4],0);
                uVar8 = *(undefined4 *)(in_ECX[4] + 0x58c);
LAB_00626847:
                cVar4 = FUN_006504c0(uVar8,uVar7);
                bVar10 = *(byte *)(in_ECX + 3) ^ (cVar4 << 2 ^ *(byte *)(in_ECX + 3)) & 4;
                *(byte *)(in_ECX + 3) = bVar10;
                iVar11 = (-(uint)((bVar10 & 4) != 0) & 0xfffffed4) + 0x3eb;
              }
            }
          }
          else if (iVar5 == 0x2bf) {
            iVar5 = in_ECX[4];
            if ((((*(uint *)(iVar5 + 0x46c) & 0x100) != 0) && (*(int *)(iVar5 + 0x58c) != 0)) &&
               ((cVar4 = FUN_006d1c40(iVar5), cVar4 != '\0' ||
                (cVar4 = FUN_006d1bd0(in_ECX[4]), cVar4 != '\0')))) {
              fVar1 = *(float *)(*(int *)(in_ECX[4] + 0x58c) + 0x48);
              fVar2 = *(float *)(*(int *)(in_ECX[4] + 0x58c) + 0x44);
              if (0.1 < SQRT(fVar1 * fVar1 + fVar2 * fVar2)) goto LAB_00626631;
              cVar4 = thunk_FUN_0156d5d0();
              if (((cVar4 != '\0') && (*(int *)(in_ECX[4] + 0x58c) != 0)) &&
                 ((cVar4 = FUN_006d1bd0(in_ECX[4]), cVar4 != '\0' ||
                  (cVar4 = FUN_006d1c40(in_ECX[4]), cVar4 != '\0')))) {
                uVar8 = FUN_0064f110(*(undefined4 *)(in_ECX[4] + 0x58c),in_ECX[4],0);
                cVar4 = FUN_006504c0(*(undefined4 *)(in_ECX[4] + 0x58c),uVar8);
                bVar10 = *(byte *)(in_ECX + 3) ^ (cVar4 << 2 ^ *(byte *)(in_ECX + 3)) & 4;
                *(byte *)(in_ECX + 3) = bVar10;
                if ((bVar10 & 4) == 0) {
                  iVar11 = 0x3eb;
                }
LAB_006266c1:
                in_ECX[0xb] = DAT_00b7cb84;
                in_ECX[0xc] = 2000;
                *(undefined1 *)(in_ECX + 0xd) = 1;
              }
            }
          }
          else if (iVar5 == 0x3e9) {
            *(byte *)(in_ECX[2] + 0x30) = *(byte *)(in_ECX + 3) & 1;
            cVar4 = FUN_0073b1c0();
            if (cVar4 == '\0') {
              iVar11 = 0x3ea;
            }
            else {
              iVar5 = in_ECX[4];
              uVar6 = *(uint *)(iVar5 + 0x46c) >> 8 & 1;
              if ((uVar6 == 0) ||
                 ((iVar3 = *(int *)(*(int *)(iVar5 + 0x58c) + 0x594), iVar3 != 4 && (iVar3 != 3))))
              {
                if (((uVar6 != 0) &&
                    (((*(int *)(iVar5 + 0x58c) != 0 &&
                      (*(int *)(*(int *)(iVar5 + 0x58c) + 0x590) != 5)) &&
                     ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0)))) &&
                   (cVar4 = FUN_006d1e20(param_1), cVar4 != '\0')) {
                  uVar7 = FUN_0064f110(*(undefined4 *)(in_ECX[4] + 0x58c),in_ECX[4],0);
                  uVar8 = *(undefined4 *)(in_ECX[4] + 0x58c);
                  goto LAB_00626847;
                }
              }
              else {
                iVar11 = 0x3eb;
              }
            }
          }
        }
        else if (iVar5 == 0x3eb) {
          if ((*(uint *)(in_ECX[4] + 0x46c) & 0x100) == 0) {
            cVar4 = FUN_0073b1c0();
            iVar11 = 0x3ea - (uint)(cVar4 != '\0');
          }
          else {
            iVar5 = *(int *)(in_ECX[4] + 0x58c);
            if ((iVar5 == 0) || (cVar4 = FUN_0064eec0(iVar5), cVar4 != '\0')) {
              if ((*(uint *)(in_ECX[4] + 0x46c) & 0x20000000) == 0) {
                iVar5 = *(int *)(in_ECX[4] + 0x58c);
                if (((*(int *)(iVar5 + 0x594) != 4) && (*(int *)(iVar5 + 0x594) != 3)) &&
                   ((*(int *)(iVar5 + 0x590) != 9 &&
                    ((((*(int *)(iVar5 + 0x590) != 5 &&
                       ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0)) &&
                      (fVar1 = SQRT(*(float *)(iVar5 + 0x48) * *(float *)(iVar5 + 0x48) +
                                    *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x44)),
                      fVar1 < 0.1 != (fVar1 == 0.1))) &&
                     (cVar4 = FUN_006d1e20(param_1), cVar4 != '\0')))))) {
                  if ((*(byte *)(in_ECX + 3) & 4) == 0) {
                    cVar4 = thunk_FUN_0156d5d0();
                    if (cVar4 != '\0') {
                      uVar8 = FUN_0064f110(*(undefined4 *)(in_ECX[4] + 0x58c),in_ECX[4],0);
                      cVar4 = FUN_006504c0(*(undefined4 *)(in_ECX[4] + 0x58c),uVar8);
                      bVar10 = *(byte *)(in_ECX + 3) ^ (cVar4 << 2 ^ *(byte *)(in_ECX + 3)) & 4;
                      *(byte *)(in_ECX + 3) = bVar10;
                      if ((bVar10 & 4) != 0) {
                        iVar11 = 0x2bf;
                      }
                      goto LAB_006266c1;
                    }
                  }
                  else {
                    iVar11 = 0x2bf;
                  }
                }
              }
            }
            else {
              iVar11 = 0x4ba;
            }
          }
        }
      }
      *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xfe;
    }
    else {
      cVar4 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
      if (cVar4 != '\0') {
        iVar11 = (**(code **)(*in_ECX + 0x24))(param_1);
        ExceptionList = pvStack_c;
        return iVar11;
      }
    }
  }
  else {
    cVar4 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
    if (cVar4 != '\0') {
      iVar11 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar11 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar11 = FUN_0062f310(0,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return iVar11;
    }
  }
LAB_006269d3:
  if (in_ECX[4] != 0) {
    iVar11 = FUN_0040129b();
    return iVar11;
  }
  if ((iVar11 != 200) &&
     (cVar4 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0), cVar4 != '\0')) {
    iVar11 = thunk_FUN_0040a0f8(iVar11,param_1);
    ExceptionList = pvStack_c;
    return iVar11;
  }
  if (in_ECX[4] != 0) {
    FUN_0065e9a0(param_1,in_ECX[4]);
  }
LAB_00626a63:
  ExceptionList = pvStack_c;
  return in_ECX[2];
}

