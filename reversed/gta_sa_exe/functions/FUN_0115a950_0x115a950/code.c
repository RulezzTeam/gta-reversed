/*
 * Decompiled function
 * Entry address: 0x115a950
 * Signature: undefined FUN_0115a950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1422eb8, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422f10, 4) | (global)
 * CALLEE: ? @ (unique, 0x100002d4, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000354, 4) | (global)
 * CALLEE: FUN_0115a600 @ 0x115a600 | (global)
 * CALLEE: FUN_01159bf0 @ 0x1159bf0 | (global)
 * CALLEE: FUN_0115a0c0 @ 0x115a0c0 | (global)
 * CALLEE: ? @ (ram, 0x1422ea8, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422eb4, 4) | (global)
 * CALLEE: ? @ (ram, 0x1422eac, 4) | (global)
 * CALLEE: FUN_0115a850 @ 0x115a850 | (global)
 * CALLEE: ? @ (ram, 0x1422eb0, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: _memmove @ 0x115be10 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int[33] | int[33
 * TYPE: char[8] | char[8
 * TYPE: undefined1 | undefined1
 */

int FUN_0115a950(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  byte bStack_18d;
  int iStack_18c;
  int iStack_184;
  undefined1 uStack_180;
  undefined1 uStack_17f;
  byte *pbStack_17c;
  char cStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  char acStack_168 [28];
  undefined4 uStack_14c;
  undefined4 uStack_142;
  undefined4 uStack_13e;
  undefined4 uStack_13a;
  undefined4 uStack_136;
  undefined4 uStack_132;
  undefined4 uStack_12e;
  undefined4 uStack_12a;
  undefined4 uStack_126;
  char acStack_110 [8];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int aiStack_88 [33];
  
  iVar7 = 0;
  iStack_184 = 0x12;
  uStack_180 = 0x28;
  uStack_17f = 0;
  iStack_18c = 0;
  uVar3 = (*DAT_01422eb8)();
  if ((char)((ushort)uVar3 >> 8) != '\x01') {
    return -0x7ffff5fc;
  }
  bStack_18d = 0;
  if ((byte)uVar3 != 0) {
    do {
      puVar9 = &uStack_14c;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      uStack_14c._0_1_ = 0;
      uStack_14c._2_1_ = bStack_18d;
      iVar5 = (*DAT_01422f10)();
      while (uStack_14c._1_1_ == '\0') {
        (*DAT_0155767e)();
      }
      if (iVar5 == 1) {
        pbStack_17c = (byte *)0x0;
        puVar9 = (undefined4 *)(iVar7 * 0x7c + 0xc + param_1);
        do {
          pbVar2 = pbStack_17c;
          uStack_170 = 0;
          uStack_174 = (uint)CONCAT12(bStack_18d,1);
          uStack_16c = (uint)CONCAT12(5,(ushort)pbStack_17c & 0xff);
          iVar7 = (*DAT_01422f10)();
          pbVar6 = pbStack_17c;
          while (uStack_174._1_1_ == '\0') {
            pbStack_17c = pbVar6;
            (*DAT_0155767e)();
            pbVar6 = pbStack_17c;
          }
          pbStack_17c = pbVar2;
          if (iVar7 == 1) {
            pcVar8 = acStack_110;
            for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
              pcVar8[0] = '\0';
              pcVar8[1] = '\0';
              pcVar8[2] = '\0';
              pcVar8[3] = '\0';
              pcVar8 = pcVar8 + 4;
            }
            iVar7 = ((uint)bStack_18d << 0x10 | (uint)pbVar6) << 8;
            pbStack_17c = pbVar6;
            aiStack_88[0] = iVar7;
            FUN_0115a600(aiStack_88,&iStack_184,6,acStack_110);
            if ((DAT_01422ec0._1_1_ == '\x01') &&
               (((acStack_110[0] == '\x15' || (acStack_110[0] == '\x05')) ||
                (acStack_110[0] == '\x04')))) {
              puVar9[-1] = 1;
              *puVar9 = 0;
              puVar9[-2] = 0;
              puVar9[1] = 0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              puVar9[4] = 0;
              puVar9[5] = 0;
              puVar9[6] = 0;
              puVar9[7] = 0;
              puVar9[8] = 0;
              puVar9[9] = uStack_142;
              puVar9[10] = uStack_13e;
              puVar9[0xb] = uStack_13a;
              puVar9[0xc] = uStack_136;
              puVar9[0xd] = uStack_132;
              puVar9[0xe] = uStack_12e;
              puVar9[0xf] = uStack_12a;
              puVar9[0x10] = uStack_126;
              puVar9[-3] = iVar7;
              puVar9[0x11] = 0;
              puVar9[0x12] = 0;
              puVar9[0x13] = 0;
              puVar9[0x14] = 0;
              puVar9[0x15] = 0;
              puVar9[0x16] = 0;
              puVar9[0x17] = 0;
              puVar9[0x18] = 0;
              puVar9[0x19] = 0;
              puVar9[0x1a] = 0;
              puVar9[0x1b] = 0;
              puVar9[0x11] = uStack_108;
              puVar9[0x12] = uStack_104;
              puVar9[0x15] = uStack_100;
              puVar9[0x16] = uStack_fc;
              puVar9[0x17] = uStack_f8;
              puVar9[0x18] = uStack_f4;
              puVar9[0x1a] = uStack_f0;
              if (DAT_014227d8 == 0) {
                FUN_0115a0c0();
              }
              else {
                FUN_01159bf0();
              }
              iStack_18c = iStack_18c + 1;
              puVar9 = puVar9 + 0x1f;
            }
            iVar7 = iStack_18c;
            if (param_2 <= iStack_18c) goto LAB_0115ac24;
          }
          pbStack_17c = (byte *)((int)pbStack_17c + 1);
        } while ((int)pbStack_17c < 7);
        iVar7 = iStack_18c;
        if (param_2 <= iStack_18c) break;
      }
      bStack_18d = bStack_18d + 1;
    } while (bStack_18d < (byte)uVar3);
  }
LAB_0115ac24:
  iVar5 = 0;
  if (0 < iVar7) {
    pbStack_17c = (byte *)(param_1 + 0x10);
    pbVar6 = pbStack_17c;
    while (*pbVar6 != 0x3f) {
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 0x7c;
      if (iVar7 <= iVar5) {
        return iVar7;
      }
    }
    if (DAT_014227d8 != 0) {
      iVar5 = (*DAT_01422ea8)();
      if (iVar5 < 0) {
        return -0x7ffff500;
      }
      (*DAT_01422eb4)();
      iVar5 = 0;
      do {
        acStack_168[iVar5] = (char)iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x1a);
      (*DAT_01422eac)();
      puVar9 = (undefined4 *)(param_1 + 0x11);
      do {
        iVar5 = FUN_0115a850();
        if (iVar5 == 0) {
          iVar5 = 0;
          do {
            if (acStack_168[iVar5] == (char)iStack_184) {
              *(char *)((int)puVar9 + -1) = (char)iVar5 + 'A';
              *puVar9 = 0;
              puVar9[1] = 0;
              puVar9[2] = 0;
              puVar9[3] = 0;
              puVar9[4] = 0;
              puVar9[5] = 0;
              puVar9[6] = 0;
              *(undefined2 *)(puVar9 + 7) = 0;
              *(undefined1 *)((int)puVar9 + 0x1e) = 0;
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x1a);
        }
        puVar9 = puVar9 + 0x1f;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      (*DAT_01422eac)();
      (*DAT_01422eb0)();
    }
    iVar7 = 0;
    iStack_184 = 0x41 - (int)acStack_168;
    do {
      iVar5 = iStack_184;
      cStack_178 = (char)iVar7 + 'A';
      pcVar8 = acStack_168 + iVar7;
      *pcVar8 = '\0';
      uStack_177 = 0x3a;
      uStack_176 = 0x5c;
      uStack_175 = 0;
      iVar4 = (*DAT_015576ee)();
      if (iVar4 == 5) {
        *pcVar8 = '\x01';
        iVar4 = 0;
        pbVar6 = pbStack_17c;
        do {
          if ((char *)(uint)*pbVar6 == pcVar8 + iVar5) {
            *pcVar8 = (char)iVar4 + -0x80;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar6 = pbVar6 + 0x7c;
        } while (iVar4 < iStack_18c);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x1a);
    iVar5 = 0;
    pbVar6 = pbStack_17c;
    do {
      if ((*pbVar6 == 0x3f) && (iVar7 = 1, pbVar6[1] != 0)) {
        do {
          if ((&stack0xfffffe57)[pbVar6[iVar7]] == '\x01') {
            iVar7 = iVar7 + 1;
          }
          else {
            _memmove(pbVar6 + iVar7,pbVar6 + iVar7 + 1,0x1f - iVar7);
          }
        } while (pbVar6[iVar7] != 0);
        if (iVar7 == 2) {
          bVar1 = pbVar6[1];
          *pbVar6 = bVar1;
          pbVar6[1] = 0;
          (&stack0xfffffe57)[bVar1] = (char)iVar5 + -0x80;
        }
      }
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 0x7c;
      iVar7 = iStack_18c;
    } while (iVar5 < iStack_18c);
  }
  return iVar7;
}

