/*
 * Decompiled function
 * Entry address: 0x7657c5
 * Signature: undefined FUN_007657c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: char[8] | char[8
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

undefined4 FUN_007657c5(uint *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  char acStack_1c [8];
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  puVar7 = param_1;
  if (param_1 == (uint *)0x0) {
    return 0x8876086c;
  }
  param_1 = (uint *)0x0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  uStack_14 = *puVar7;
  uVar4 = uStack_14 & 0xffff0000;
  if (uVar4 != 0x46580000) {
    if (uVar4 == 0xfffe0000) {
      bVar3 = *(byte *)((int)puVar7 + 1);
      while( true ) {
        do {
          puVar5 = puVar7;
          puVar7 = puVar5 + 1;
        } while ((int)*puVar7 < 0);
        if (((*puVar7 & 0xffff) == 0x1f) &&
           ((puVar5[3] >> 0x14 & 0x700 | puVar5[3] & 0x1800) == 0x100)) {
          if (param_2 != 0) {
            *(uint *)((int)param_1 * 8 + param_2) = puVar5[2] & 0xffff;
            *(uint *)((int)param_1 * 8 + 4 + param_2) = *(ushort *)((int)puVar5 + 10) & 0x7fff;
          }
          param_1 = (uint *)((int)param_1 + 1);
        }
        uVar4 = *puVar7;
        uVar6 = uVar4 & 0xffff;
        if (uVar6 == 0xffff) break;
        if (uVar6 == 0xfffe) {
          uVar4 = uVar4 >> 0x10 & 0x7fff;
LAB_00765b68:
          puVar7 = puVar7 + uVar4;
        }
        else {
          if (1 < bVar3) {
            uVar4 = uVar4 >> 0x18 & 0xf;
            goto LAB_00765b68;
          }
          if (uVar6 == 0x51) {
            puVar7 = puVar5 + 6;
          }
        }
      }
    }
    else {
      if (uVar4 != 0xffff0000) {
        return 0x88760b59;
      }
      cVar2 = *(char *)((int)puVar7 + 1);
      if (cVar2 == '\x03') {
        while( true ) {
          puVar5 = puVar7 + 1;
          if (((*puVar5 & 0xffff) == 0x1f) &&
             ((puVar7[3] >> 0x14 & 0x700 | puVar7[3] & 0x1800) == 0x100)) {
            if (param_2 != 0) {
              *(uint *)((int)param_1 * 8 + param_2) = puVar7[2] & 0xffff;
              *(uint *)((int)param_1 * 8 + 4 + param_2) = *(ushort *)((int)puVar7 + 10) & 0x7fff;
            }
            param_1 = (uint *)((int)param_1 + 1);
          }
          uVar4 = *puVar5;
          if ((uVar4 & 0xffff) == 0xffff) break;
          if ((uVar4 & 0xffff) == 0xfffe) {
            uVar4 = uVar4 >> 0x10 & 0x7fff;
          }
          else {
            uVar4 = uVar4 >> 0x18 & 0xf;
          }
          puVar7 = puVar5 + uVar4;
        }
      }
      else {
        if (cVar2 == '\x02') {
          do {
            puVar5 = puVar7 + 1;
            if ((*puVar5 & 0xffff) == 0x1f) {
              uVar6 = puVar7[3] & 0x7ff;
              uVar4 = puVar7[3] & 0xf0001800;
              if (param_2 == 0) {
LAB_0076591d:
                if (uVar4 == 0xa0000800) goto LAB_00765927;
              }
              else if (uVar4 == 0xb0000000) {
                *(undefined4 *)((int)param_1 * 8 + param_2) = 5;
                *(uint *)((int)param_1 * 8 + 4 + param_2) = uVar6;
              }
              else {
                if (uVar4 != 0x90000000) {
                  if (uVar4 != 0xa0000800) {
                    return 0x80004005;
                  }
                  goto LAB_0076591d;
                }
                if (1 < uVar6) {
                  return 0x80004005;
                }
                *(undefined4 *)((int)param_1 * 8 + 4 + param_2) = 0;
                *(undefined4 *)((int)param_1 * 8 + param_2) = 10;
              }
              param_1 = (uint *)((int)param_1 + 1);
            }
LAB_00765927:
            uVar4 = *puVar5;
            if ((uVar4 & 0xffff) == 0xffff) goto LAB_00765ac1;
            if ((uVar4 & 0xffff) == 0xfffe) {
              uVar4 = uVar4 >> 0x10 & 0x7fff;
            }
            else {
              uVar4 = uVar4 >> 0x18 & 0xf;
            }
            puVar7 = puVar5 + uVar4;
          } while( true );
        }
        if (cVar2 != '\x01') {
          return 0x80004005;
        }
        acStack_1c[0] = '\0';
        acStack_1c[1] = '\0';
        acStack_1c[2] = '\0';
        acStack_1c[3] = '\0';
        acStack_1c[4] = '\0';
        acStack_1c[5] = '\0';
        iStack_c = 0;
        iStack_10 = 0;
        uStack_8 = (uint)((char)uStack_14 == '\x04');
        while( true ) {
          while( true ) {
            puVar5 = puVar7;
            puVar7 = puVar5 + 1;
            uVar4 = *puVar7;
            if (-1 < (int)uVar4) break;
            if ((uVar4 & 0xf0001800) == 0x90000000) {
              if ((uVar4 & 0x7ff) == 0) {
                iStack_c = 1;
              }
              else if ((uVar4 & 0x7ff) == 1) {
                iStack_10 = 1;
              }
            }
            if ((uStack_8 != 0) && ((uVar4 & 0xf0001800) == 0xb0000000)) {
              acStack_1c[uVar4 & 0x7ff] = '\x01';
            }
          }
          uVar6 = uVar4 & 0xffff;
          if (uVar6 == 0xffff) break;
          if (uVar6 == 0xfffe) {
            uVar4 = uVar4 >> 0x10 & 0x7fff;
LAB_00765a4b:
            puVar7 = puVar7 + uVar4;
          }
          else {
            if ((((uStack_8 == 0) && (0x3f < uVar6)) &&
                ((uVar6 < 0x4b ||
                 ((0x4b < uVar6 && ((uVar6 < 0x4e || ((0x51 < uVar6 && (uVar6 < 0x58)))))))))) &&
               ((puVar5[2] & 0xf0001800) == 0xb0000000)) {
              acStack_1c[puVar5[2] & 0x7ff] = '\x01';
            }
            if (0x1ff < (uStack_14 & 0xffff)) {
              uVar4 = uVar4 >> 0x18 & 0xf;
              goto LAB_00765a4b;
            }
            if (uVar6 == 0x51) {
              puVar7 = puVar5 + 6;
            }
          }
        }
        uVar4 = 0;
        do {
          if (acStack_1c[uVar4] != '\0') {
            if (param_2 != 0) {
              *(undefined4 *)((int)param_1 * 8 + param_2) = 5;
              *(uint *)((int)param_1 * 8 + 4 + param_2) = uVar4;
            }
            param_1 = (uint *)((int)param_1 + 1);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 6);
        if (iStack_c != 0) {
          if (param_2 != 0) {
            puVar1 = (undefined4 *)(param_2 + (int)param_1 * 8);
            *puVar1 = 10;
            puVar1[1] = 0;
          }
          param_1 = (uint *)((int)param_1 + 1);
        }
        if (iStack_10 != 0) {
          if (param_2 != 0) {
            puVar1 = (undefined4 *)(param_2 + (int)param_1 * 8);
            *puVar1 = 10;
            puVar1[1] = 1;
          }
          param_1 = (uint *)((int)param_1 + 1);
        }
      }
    }
LAB_00765ac1:
    if (param_3 != (int *)0x0) {
      *param_3 = (int)param_1;
    }
  }
  return 0;
}

