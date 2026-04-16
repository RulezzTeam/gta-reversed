/*
 * Decompiled function
 * Entry address: 0x54c928
 * Signature: undefined FUN_0054c928(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005344b0 @ 0x5344b0 | (global)
 * CALLEE: FUN_00532d40 @ 0x532d40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00548680 @ 0x548680 | (global)
 * CALLEE: FUN_005428c0 @ 0x5428c0 | (global)
 * CALLEE: thunk_FUN_0040974f @ 0x54a2c0 | (global)
 * CALLEE: FUN_0055eb50 @ 0x55eb50 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_005454c0 @ 0x5454c0 | (global)
 * CALLEE: FUN_00545980 @ 0x545980 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f0360 @ 0x5f0360 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: thunk_FUN_01569420 @ 0x423fc0 | (global)
 * CALLEE: FUN_00401f74 @ 0x401f74 | (global)
 * CALLEE: FUN_00544d50 @ 0x544d50 | (global)
 * CALLEE: FUN_00543890 @ 0x543890 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0054c928(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char in_AL;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  byte *pbVar12;
  undefined *puVar13;
  int *unaff_ESI;
  float10 fVar14;
  undefined4 in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  float in_stack_00000024;
  undefined4 in_stack_00000028;
  float in_stack_0000002c;
  uint in_stack_00000030;
  float in_stack_00000034;
  uint in_stack_00000038;
  undefined4 *in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  float in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  undefined4 *in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  int in_stack_000000d4;
  int in_stack_000000d8;
  int in_stack_000000dc;
  undefined4 *in_stack_000000e0;
  int *in_stack_000000e4;
  float in_stack_000000ec;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000104;
  float in_stack_00000108;
  undefined4 in_stack_00000188;
  undefined4 in_stack_0000018c;
  undefined4 in_stack_000001dc;
  undefined4 in_stack_000001e0;
  void *in_stack_000001e4;
  undefined4 in_stack_000001ec;
  
  if (in_AL == '\0') {
    if ((int)in_stack_00000018 < (int)in_stack_00000038) {
      ExceptionList = in_stack_000001e4;
      return 1;
    }
  }
  else {
    in_stack_00000028._3_1_ = 1;
  }
joined_r0x0054cf98:
  do {
    while( true ) {
      while( true ) {
        do {
          while (in_stack_000000e4 == (int *)0x0) {
            in_stack_0000003c = in_stack_0000003c + 1;
            if (in_stack_000000a8 == 0) {
              ExceptionList = in_stack_000001e4;
              return in_stack_00000028._3_1_;
            }
            in_stack_000000a8 = in_stack_000000a8 + -1;
            switch(in_stack_000000a8) {
            case 0:
              in_stack_0000003c = in_stack_000000e0 + 1;
              break;
            case 1:
              in_stack_0000003c = in_stack_000000e0 + 2;
              break;
            case 2:
              in_stack_0000003c = in_stack_000000e0;
              break;
            case 3:
              in_stack_0000003c = in_stack_0000008c;
            }
            in_stack_000000e4 = (int *)*in_stack_0000003c;
          }
          piVar9 = (int *)*in_stack_000000e4;
          in_stack_000000e4 = (int *)in_stack_000000e4[1];
        } while ((((*(byte *)(piVar9 + 7) & 1) == 0) || (piVar9 == unaff_ESI)) ||
                ((short)piVar9[0xb] == DAT_00b7cd78));
        cVar1 = FUN_005344b0(&stack0x0000010c,in_stack_000000c4);
        if (cVar1 != '\0') break;
        if (((int *)unaff_ESI[0x4a] == piVar9) && ((int *)unaff_ESI[0x3f] != piVar9)) {
          unaff_ESI[0x4a] = 0;
        }
        bVar3 = *(byte *)((int)piVar9 + 0x36) & 7;
        if ((((1 < bVar3) && (bVar3 < 5)) && ((int *)piVar9[0x4a] == unaff_ESI)) &&
           ((int *)piVar9[0x3f] != unaff_ESI)) {
          piVar9[0x4a] = 0;
        }
      }
      uVar10 = unaff_ESI[0x10];
      in_stack_00000010._2_1_ = '\0';
      in_stack_00000028._1_1_ = '\0';
      in_stack_00000028._2_1_ = '\0';
      in_stack_00000010._3_1_ = '\0';
      unaff_ESI[0x10] = uVar10 & 0xffffefff;
      if ((*(byte *)((int)piVar9 + 0x36) & 7) == 1) {
        in_stack_00000028._1_1_ = '\0';
        if (((uVar10 & 0x40) != 0) && (((uint)unaff_ESI[7] >> 4 & 1) != 0)) {
          in_stack_00000010._3_1_ = '\x01';
        }
        if (((uVar10 & 4) == 0) ||
           (((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2 && (unaff_ESI[0x165] != 6)))) {
          iVar7 = unaff_ESI[0x3f];
          if ((iVar7 == 0) ||
             (((bVar3 = *(byte *)(iVar7 + 0x36) & 7, bVar3 < 2 || (4 < bVar3)) ||
              ((*(byte *)(iVar7 + 0x40) & 4) == 0)))) {
            if ((int *)unaff_ESI[0x4a] == piVar9) {
              in_stack_00000010._2_1_ = '\x01';
            }
            else if (((char)(uVar10 & 0xffffefff) < '\0') && ((uVar10 & 2) == 0)) {
              in_stack_00000010._2_1_ = '\x01';
            }
            else if ((((uVar10 & 0x1000000) != 0) &&
                     ((*(byte *)((int)unaff_ESI + 0x36) >> 3 != 0 &&
                      (*(byte *)((int)unaff_ESI + 0x36) >> 3 != 8)))) &&
                    (cVar1 = FUN_00532d40(), cVar1 != '\0')) {
              in_stack_00000010._2_1_ = '\x01';
            }
          }
          else {
            in_stack_00000010._2_1_ = '\x01';
          }
        }
        else {
          in_stack_00000010._2_1_ = '\x01';
        }
      }
      else {
        (**(code **)(*unaff_ESI + 0x3c))
                  (piVar9,0,(int)&stack0x00000010 + 2,(int)&stack0x00000028 + 1,
                   (int)&stack0x00000028 + 2,(int)&stack0x00000010 + 3);
      }
      if ((((*(byte *)(unaff_ESI + 7) & 1) != 0) && (in_stack_00000028._1_1_ == '\0')) &&
         (in_stack_00000010._2_1_ == '\0')) break;
      *(short *)(piVar9 + 0xb) = DAT_00b7cd78;
      if (in_stack_00000010._2_1_ == '\0') {
        iVar7 = (**(code **)(*unaff_ESI + 0x58))(piVar9,&DAT_00b73710);
        if ((((*(byte *)((int)unaff_ESI + 0x42) & 1) != 0) && (in_stack_00000028._1_1_ == '\0')) &&
           (0 < iVar7)) {
          ExceptionList = in_stack_000001e4;
          return 1;
        }
        if (((iVar7 == 0) && ((int *)unaff_ESI[0x4a] == piVar9)) &&
           (piVar9 = (int *)FUN_0056e210(0xffffffff), unaff_ESI == piVar9)) {
          unaff_ESI[0x4a] = 0;
        }
      }
    }
    if ((((*(byte *)((int)piVar9 + 0x36) & 7) == 1) || ((*(byte *)(piVar9 + 0x10) & 8) != 0)) ||
       (in_stack_00000028._2_1_ != '\0')) {
      *(short *)(piVar9 + 0xb) = DAT_00b7cd78;
      uVar10 = (**(code **)(*unaff_ESI + 0x58))(piVar9,&DAT_00b73710);
      in_stack_00000038 = uVar10;
      if (0 < (int)uVar10) {
        in_stack_00000020._3_1_ = 0;
        in_stack_00000040 = 0.0;
        in_stack_00000050 = 0.0;
        in_stack_00000054 = 0.0;
        in_stack_00000058 = 0.0;
        in_stack_00000044 = 0.0;
        in_stack_00000048 = 0.0;
        in_stack_0000004c = 0.0;
        if (((uint)unaff_ESI[7] >> 3 & 1) == 0) {
          if ((int)uVar10 < 1) goto joined_r0x0054cf98;
          puVar13 = &DAT_00b73710;
          in_stack_00000030 = uVar10;
          do {
            if ((in_stack_00000010._3_1_ == '\0') &&
               (((byte)puVar13[0x21] < 0xd || (0x10 < (byte)puVar13[0x21])))) {
              cVar1 = FUN_00544d50(piVar9,puVar13,&stack0x00000014,&stack0x00000050,&stack0x00000044
                                  );
              if (cVar1 != '\0') {
                in_stack_00000020._3_1_ = in_stack_00000020._3_1_ + 1;
                if (in_stack_00000040 < in_stack_00000014) {
                  in_stack_00000040 = in_stack_00000014;
                }
                fVar14 = (float10)FUN_0055eb50(puVar13);
                in_stack_00000018 = (float)(fVar14 / (float10)(int)in_stack_00000038);
                if ((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) {
                  if ((unaff_ESI[0x164] == 5) && (puVar13[0x23] == '+')) {
                    in_stack_00000018 = 0.0;
                  }
                  else {
                    FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                  }
                  if (*(short *)((int)unaff_ESI + 0x22) == 0x1b9) {
                    in_stack_00000018 = in_stack_00000018 * 0.2;
                  }
                  else if (unaff_ESI[0x164] == 5) {
                    if (0.6 < *(float *)(puVar13 + 0x18)) {
                      iVar7 = FUN_0055e5c0(puVar13[0x23]);
                      if ((iVar7 == 3) || (iVar7 = FUN_0055e5c0(puVar13[0x23]), iVar7 == 4)) {
                        in_stack_00000018 = in_stack_00000018 * 3.0;
                      }
                    }
                    else {
LAB_0054cc16:
                      in_stack_00000018 = 0.0;
                    }
                  }
                  else if (unaff_ESI[0x165] != 6) {
                    bVar3 = *(byte *)((int)unaff_ESI + 0x36) >> 3;
                    if (bVar3 == 5) {
                      in_stack_00000018 = in_stack_00000018 * 3.0;
                    }
                    else {
                      if (((0.3 < *(float *)(unaff_ESI[5] + 0x28)) &&
                          (fVar14 = (float10)FUN_00406da0(), fVar14 < (float10)_DAT_008cd7b0)) &&
                         (fVar14 = (float10)FUN_00406da0(), fVar14 < (float10)_DAT_008cd7b4))
                      goto LAB_0054cc16;
                      if ((bVar3 == 4) ||
                         (fVar14 = (float10)FUN_0040fdb0(puVar13 + 0x10,unaff_ESI[5] + 0x20),
                         fVar14 < (float10)0.707)) {
                        in_stack_00000018 =
                             (_DAT_008cd7a8 / (float)unaff_ESI[0x23]) * in_stack_00000018 *
                             in_stack_00000014;
                      }
                    }
                  }
                  fVar11 = in_stack_00000018;
                  if (((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) && (unaff_ESI[0x165] == 6)) {
                    in_stack_00000018 = in_stack_00000018 + in_stack_00000018;
                    fVar11 = in_stack_00000018;
                  }
                }
                else {
                  in_stack_00000018 = _DAT_008cd7a8 * in_stack_00000018 * in_stack_00000014;
                  FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                  fVar11 = in_stack_00000018;
                }
LAB_0054cce3:
                cVar1 = FUN_005454c0(fVar11,puVar13);
                if (cVar1 != '\0') {
                  unaff_ESI[7] = unaff_ESI[7] | 8;
                }
              }
            }
            else {
              cVar1 = FUN_00543890(piVar9,puVar13,&stack0x00000014);
              if ((cVar1 != '\0') && ((puVar13[0x20] != '<' || (puVar13[0x23] != '<')))) {
                fVar14 = (float10)FUN_0055eb50(puVar13);
                in_stack_00000024 = (float)fVar14;
                fVar11 = in_stack_00000024;
                goto LAB_0054cce3;
              }
            }
            puVar13 = puVar13 + 0x2c;
            in_stack_00000030 = in_stack_00000030 - 1;
          } while (in_stack_00000030 != 0);
        }
        else {
          if ((int)uVar10 < 1) goto joined_r0x0054cf98;
          puVar13 = &DAT_00b73710;
          do {
            if ((in_stack_00000010._3_1_ == '\0') &&
               (((byte)puVar13[0x21] < 0xd || (0x10 < (byte)puVar13[0x21])))) {
              cVar1 = FUN_00544d50(piVar9,puVar13,&stack0x00000014,&stack0x00000050,&stack0x00000044
                                  );
              if (cVar1 != '\0') {
                in_stack_00000020._3_1_ = in_stack_00000020._3_1_ + 1;
                if (in_stack_00000040 < in_stack_00000014) {
                  in_stack_00000040 = in_stack_00000014;
                }
                if ((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) {
                  if ((unaff_ESI[0x164] != 5) || (puVar13[0x23] != '+')) {
                    FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                  }
                }
                else {
                  FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                }
              }
            }
            else {
              FUN_00543890(piVar9,puVar13,&stack0x00000014);
            }
            puVar13 = puVar13 + 0x2c;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        if (in_stack_00000020._3_1_ != 0) {
          in_stack_00000030 = (uint)in_stack_00000020._3_1_;
          fVar11 = 1.0 / (float)in_stack_00000030;
          in_stack_000000ec = fVar11 * in_stack_00000054;
          in_stack_000000f0 = fVar11 * in_stack_00000058;
          unaff_ESI[0x11] = (int)(in_stack_00000050 * fVar11 + (float)unaff_ESI[0x11]);
          unaff_ESI[0x12] = (int)(in_stack_000000ec + (float)unaff_ESI[0x12]);
          unaff_ESI[0x13] = (int)(in_stack_000000f0 + (float)unaff_ESI[0x13]);
          in_stack_00000104 = fVar11 * in_stack_00000048;
          in_stack_00000108 = fVar11 * in_stack_0000004c;
          unaff_ESI[0x14] = (int)(in_stack_00000044 * fVar11 + (float)unaff_ESI[0x14]);
          unaff_ESI[0x15] = (int)(in_stack_00000104 + (float)unaff_ESI[0x15]);
          unaff_ESI[0x16] = (int)(in_stack_00000108 + (float)unaff_ESI[0x16]);
          if (((DAT_00b7cd72 == '\0') && ((*(byte *)((int)unaff_ESI + 0x36) & 0xf8) == 0)) &&
             ((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2)) {
            fVar11 = (float)unaff_ESI[0x11];
            if ((float)unaff_ESI[0x11] < 0.0) {
              fVar11 = -fVar11;
            }
            if (0.2 < fVar11) {
              fVar11 = (float)unaff_ESI[0x12];
              if ((float)unaff_ESI[0x12] < 0.0) {
                fVar11 = -fVar11;
              }
              if ((0.2 < fVar11) && ((unaff_ESI[0x10] & 0x100U) == 0)) {
                in_stack_00000024 = (float)(int)in_stack_00000038;
                unaff_ESI[0x17] =
                     (int)((float)unaff_ESI[0x17] - (in_stack_00000050 * 0.3) / in_stack_00000024);
                unaff_ESI[0x18] =
                     (int)((float)unaff_ESI[0x18] - (in_stack_00000054 * 0.3) / in_stack_00000024);
                in_stack_000000f4 = in_stack_00000044 * -0.3;
                in_stack_000000f8 = in_stack_00000048 * -0.3;
                in_stack_000000fc = in_stack_0000004c * -0.3;
                uVar6 = FUN_004119d0(&stack0x00000130,&stack0x000000f4,in_stack_00000024);
                FUN_00411a00(uVar6);
              }
            }
          }
          if ((((*(byte *)((int)piVar9 + 0x36) & 7) == 4) && ((char)piVar9[0x51] != '\0')) &&
             (20.0 < in_stack_00000040)) {
            thunk_FUN_0040191e(in_stack_00000040,&DAT_00b73710,&DAT_00b73720);
          }
          if (DAT_00b7cd6c == '\0') {
            ExceptionList = in_stack_000001e4;
            return 1;
          }
          in_stack_00000028._3_1_ = 1;
        }
      }
      goto joined_r0x0054cf98;
    }
    *(short *)(piVar9 + 0xb) = DAT_00b7cd78;
    in_stack_00000038 = (**(code **)(*unaff_ESI + 0x58))(piVar9,&DAT_00b73710);
    in_stack_00000018 = 0.0;
  } while ((int)in_stack_00000038 < 1);
  uVar10 = (uint)unaff_ESI[7] >> 3;
  in_stack_00000034 = 0.0;
  in_stack_0000002c = 0.0;
  if (((uVar10 & 1) == 0) || (((uint)piVar9[7] >> 3 & 1) == 0)) {
    if ((uVar10 & 1) == 0) {
      if (((uint)piVar9[7] >> 3 & 1) == 0) {
        if (0 < (int)in_stack_00000038) {
          fVar11 = 0.0;
          puVar13 = &DAT_00b73710;
          in_stack_00000030 = in_stack_00000038;
          do {
            if ((in_stack_00000010._3_1_ == '\0') &&
               ((bVar3 = puVar13[0x21], bVar3 < 0xd ||
                ((0x10 < bVar3 && ((bVar3 < 0xd || (0x10 < bVar3)))))))) {
              cVar1 = FUN_00548680(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
              if (cVar1 != '\0') {
                if (in_stack_00000034 < in_stack_00000014) {
                  in_stack_00000034 = in_stack_00000014;
                }
                if (in_stack_0000002c < in_stack_0000001c) {
                  in_stack_0000002c = in_stack_0000001c;
                }
                FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
                fVar14 = (float10)FUN_0055eb50(puVar13);
                in_stack_00000024 = (float)(fVar14 / (float10)(int)in_stack_00000038);
                if ((((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) &&
                    ((*(byte *)((int)piVar9 + 0x36) & 7) == 2)) &&
                   ((fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar14 ||
                    (fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar14)))) {
                  in_stack_00000024 = in_stack_00000024 * _DAT_008cd7ac * in_stack_00000014;
                }
                cVar1 = thunk_FUN_015619f0();
                if (cVar1 == '\0') {
                  cVar1 = FUN_00545980(piVar9,in_stack_00000024,puVar13);
                  if (cVar1 != '\0') {
                    unaff_ESI[7] = unaff_ESI[7] | 8;
                    piVar9[7] = piVar9[7] | 8;
                  }
                }
                else {
                  cVar1 = FUN_005454c0(in_stack_00000024,puVar13);
                  if (cVar1 != '\0') {
                    unaff_ESI[7] = unaff_ESI[7] | 8;
                  }
                }
              }
            }
            else {
              fVar11 = (float)((int)fVar11 + 1);
              thunk_FUN_0040974f(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
              if ((0xc < (byte)puVar13[0x24]) && ((byte)puVar13[0x24] < 0x11)) {
                FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
              }
            }
            puVar13 = puVar13 + 0x2c;
            in_stack_00000030 = in_stack_00000030 - 1;
          } while (in_stack_00000030 != 0);
          in_stack_00000030 = 0;
          in_stack_00000018 = fVar11;
        }
      }
      else {
        piVar8 = piVar9 + 0x17;
        in_stack_000000d4 = *piVar8;
        in_stack_000000d8 = piVar9[0x18];
        in_stack_000000dc = piVar9[0x19];
        in_stack_00000080 = piVar9[0x1a];
        in_stack_00000084 = piVar9[0x1b];
        in_stack_00000088 = piVar9[0x1c];
        piVar9[7] = piVar9[7] & 0xfffffff7;
        in_stack_000000ac = 0;
        *piVar8 = 0;
        in_stack_000000b0 = 0;
        piVar9[0x18] = 0;
        in_stack_000000b4 = 0;
        piVar9[0x19] = 0;
        in_stack_00000074 = 0;
        piVar9[0x1a] = 0;
        in_stack_00000078 = 0;
        in_stack_0000007c = 0;
        piVar9[0x1b] = 0;
        piVar9[0x1c] = 0;
        if (0 < (int)in_stack_00000038) {
          puVar13 = &DAT_00b73710;
          in_stack_00000030 = in_stack_00000038;
          do {
            if (((in_stack_00000010._3_1_ == '\0') &&
                (((byte)puVar13[0x21] < 0xd || (0x10 < (byte)puVar13[0x21])))) &&
               (((byte)puVar13[0x24] < 0xd || (0x10 < (byte)puVar13[0x24])))) {
              cVar1 = FUN_00548680(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
              if (cVar1 != '\0') {
                if (in_stack_00000034 < in_stack_00000014) {
                  in_stack_00000034 = in_stack_00000014;
                }
                if (in_stack_0000002c < in_stack_0000001c) {
                  in_stack_0000002c = in_stack_0000001c;
                }
                FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
                FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
                fVar14 = (float10)FUN_0055eb50(puVar13);
                in_stack_00000024 = (float)(fVar14 / (float10)(int)in_stack_00000038);
                if ((((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) &&
                    ((*(byte *)((int)piVar9 + 0x36) & 7) == 2)) &&
                   ((fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar14 ||
                    (fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar14)))) {
                  in_stack_00000024 = in_stack_00000024 * _DAT_008cd7ac * in_stack_00000014;
                }
                cVar1 = thunk_FUN_015619f0();
                if (cVar1 == '\0') {
                  cVar1 = FUN_00545980(piVar9,in_stack_00000024,puVar13);
                  if (cVar1 != '\0') {
                    unaff_ESI[7] = unaff_ESI[7] | 8;
                    piVar9[7] = piVar9[7] | 8;
                  }
                }
                else {
                  cVar1 = FUN_005454c0(in_stack_00000024,puVar13);
                  if (cVar1 != '\0') {
                    unaff_ESI[7] = unaff_ESI[7] | 8;
                  }
                }
              }
            }
            else {
              in_stack_00000018 = (float)((int)in_stack_00000018 + 1);
              thunk_FUN_0040974f(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
              if ((0xc < (byte)puVar13[0x24]) && ((byte)puVar13[0x24] < 0x11)) {
                FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
              }
            }
            puVar13 = puVar13 + 0x2c;
            in_stack_00000030 = in_stack_00000030 - 1;
          } while (in_stack_00000030 != 0);
        }
        if (((uint)piVar9[7] >> 3 & 1) == 0) {
          piVar9[7] = piVar9[7] | 8;
          *piVar8 = in_stack_000000d4;
          piVar9[0x18] = in_stack_000000d8;
          piVar9[0x19] = in_stack_000000dc;
          piVar9[0x1a] = in_stack_00000080;
          piVar9[0x1b] = in_stack_00000084;
          piVar9[0x1c] = in_stack_00000088;
        }
      }
    }
    else {
      piVar8 = unaff_ESI + 0x17;
      in_stack_00000090 = *piVar8;
      in_stack_00000094 = unaff_ESI[0x18];
      in_stack_00000098 = unaff_ESI[0x19];
      in_stack_0000009c = unaff_ESI[0x1a];
      in_stack_000000a0 = unaff_ESI[0x1b];
      in_stack_000000a4 = unaff_ESI[0x1c];
      unaff_ESI[7] = unaff_ESI[7] & 0xfffffff7;
      in_stack_000000c8 = 0;
      *piVar8 = 0;
      in_stack_000000cc = 0;
      unaff_ESI[0x18] = 0;
      in_stack_000000d0 = 0;
      unaff_ESI[0x19] = 0;
      in_stack_000000b8 = 0;
      unaff_ESI[0x1a] = 0;
      in_stack_000000bc = 0;
      unaff_ESI[0x1b] = 0;
      in_stack_000000c0 = 0;
      unaff_ESI[0x1c] = 0;
      if (0 < (int)in_stack_00000038) {
        puVar13 = &DAT_00b73710;
        in_stack_00000030 = in_stack_00000038;
        do {
          if (((in_stack_00000010._3_1_ == '\0') &&
              (((byte)puVar13[0x21] < 0xd || (0x10 < (byte)puVar13[0x21])))) &&
             (((byte)puVar13[0x24] < 0xd || (0x10 < (byte)puVar13[0x24])))) {
            cVar1 = FUN_00548680(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
            if (cVar1 != '\0') {
              if (in_stack_00000034 < in_stack_00000014) {
                in_stack_00000034 = in_stack_00000014;
              }
              if (in_stack_0000002c < in_stack_0000001c) {
                in_stack_0000002c = in_stack_0000001c;
              }
              FUN_005428c0(in_stack_00000014,piVar9,puVar13,0x3f800000);
              FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
              fVar14 = (float10)FUN_0055eb50(puVar13);
              in_stack_00000024 = (float)(fVar14 / (float10)(int)in_stack_00000038);
              if ((((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2) &&
                  ((*(byte *)((int)piVar9 + 0x36) & 7) == 2)) &&
                 ((fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b0 < fVar14 ||
                  (fVar14 = (float10)FUN_00406da0(), (float10)_DAT_008cd7b4 < fVar14)))) {
                in_stack_00000024 = in_stack_00000024 * _DAT_008cd7ac * in_stack_00000014;
              }
              cVar1 = thunk_FUN_015619f0();
              if (cVar1 == '\0') {
                cVar1 = FUN_00545980(piVar9,in_stack_00000024,puVar13);
                if (cVar1 != '\0') {
                  unaff_ESI[7] = unaff_ESI[7] | 8;
                  piVar9[7] = piVar9[7] | 8;
                }
              }
              else {
                cVar1 = FUN_005454c0(in_stack_00000024,puVar13);
                if (cVar1 != '\0') {
                  unaff_ESI[7] = unaff_ESI[7] | 8;
                }
              }
            }
          }
          else {
            in_stack_00000018 = (float)((int)in_stack_00000018 + 1);
            thunk_FUN_0040974f(piVar9,puVar13,&stack0x00000014,&stack0x0000001c);
            if ((0xc < (byte)puVar13[0x24]) && ((byte)puVar13[0x24] < 0x11)) {
              FUN_005428c0(in_stack_0000001c,unaff_ESI,puVar13,0xbf800000);
            }
          }
          puVar13 = puVar13 + 0x2c;
          in_stack_00000030 = in_stack_00000030 - 1;
        } while (in_stack_00000030 != 0);
      }
      if (((uint)unaff_ESI[7] >> 3 & 1) == 0) {
        unaff_ESI[7] = unaff_ESI[7] | 8;
        *piVar8 = in_stack_00000090;
        unaff_ESI[0x18] = in_stack_00000094;
        unaff_ESI[0x19] = in_stack_00000098;
        unaff_ESI[0x1a] = in_stack_0000009c;
        unaff_ESI[0x1b] = in_stack_000000a0;
        unaff_ESI[0x1c] = in_stack_000000a4;
      }
    }
  }
  else if (0 < (int)in_stack_00000038) {
    pbVar12 = &DAT_00b73734;
    in_stack_00000024 = (float)in_stack_00000038;
    do {
      if (((in_stack_00000010._3_1_ == '\0') && ((pbVar12[-3] < 0xd || (0x10 < pbVar12[-3])))) &&
         ((*pbVar12 < 0xd || (0x10 < *pbVar12)))) {
        cVar1 = FUN_00548680(piVar9,pbVar12 + -0x24,&stack0x00000014,&stack0x0000001c);
        if (cVar1 != '\0') {
          if (in_stack_00000034 < in_stack_00000014) {
            in_stack_00000034 = in_stack_00000014;
          }
          if (in_stack_0000002c < in_stack_0000001c) {
            in_stack_0000002c = in_stack_0000001c;
          }
          FUN_005428c0(in_stack_00000014,piVar9,pbVar12 + -0x24,0x3f800000);
LAB_0054be2c:
          FUN_005428c0(in_stack_0000001c,unaff_ESI,pbVar12 + -0x24,0xbf800000);
        }
      }
      else {
        in_stack_00000018 = (float)((int)in_stack_00000018 + 1);
        thunk_FUN_0040974f(piVar9,pbVar12 + -0x24,&stack0x00000014,&stack0x0000001c);
        if ((0xc < *pbVar12) && (*pbVar12 < 0x11)) goto LAB_0054be2c;
      }
      pbVar12 = pbVar12 + 0x2c;
      in_stack_00000024 = (float)((int)in_stack_00000024 - 1);
    } while (in_stack_00000024 != 0.0);
    in_stack_00000024 = 0.0;
  }
  if ((((*(byte *)((int)piVar9 + 0x36) & 7) == 3) && ((*(byte *)((int)unaff_ESI + 0x36) & 7) == 2))
     && ((cVar1 = FUN_005df8f0(), cVar1 == '\0' ||
         (((piVar9[7] & 0x1000U) != 0 &&
          (fVar14 = (float10)FUN_00406da0(), (float10)0.0025000002 < fVar14)))))) {
    FUN_005f0360(unaff_ESI,in_stack_0000002c,0);
    goto LAB_0054c900;
  }
  bVar3 = *(byte *)((int)unaff_ESI + 0x36) & 7;
  if ((((bVar3 == 3) && ((*(byte *)((int)piVar9 + 0x36) & 7) == 2)) && (piVar9[0x165] == 6)) &&
     ((fVar14 = (float10)FUN_0040fdb0(piVar9 + 0x11,unaff_ESI + 0x38), (float10)0.2 < fVar14 ||
      (((unaff_ESI[0x11d] & 0x100000U) != 0 &&
       (fVar14 = (float10)FUN_00406da0(), (float10)0.0005 < fVar14)))))) {
    FUN_005f0360(piVar9,in_stack_00000034 + in_stack_00000034,0);
    goto LAB_0054c900;
  }
  bVar2 = *(byte *)((int)piVar9 + 0x36) & 7;
  if (((bVar2 == 4) && ((*(byte *)(piVar9 + 7) & 1) != 0)) && (bVar3 == 2)) {
    if ((*(byte *)(piVar9 + 0x51) != 0) && (20.0 < in_stack_0000002c)) {
      thunk_FUN_0040191e(in_stack_0000002c,&DAT_00b73710,&DAT_00b73720);
      goto LAB_0054c900;
    }
    if (*(byte *)(piVar9 + 0x51) < 0x14) goto LAB_0054c900;
    in_stack_00000188 = 0;
    in_stack_0000018c = 0;
    in_stack_000001ec = 0;
    FUN_0040fe60(&stack0x00000068,
                 *(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar9 + 0x22)] + 0x14) + 0xc,
                 *(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar9 + 0x22)] + 0x14));
    puVar5 = (undefined4 *)FUN_0059c890(&stack0x00000190,piVar9[5],&stack0x00000068);
    in_stack_00000068 = *puVar5;
    in_stack_0000006c = puVar5[1];
    iVar7 = unaff_ESI[5];
    in_stack_00000070 = (float)puVar5[2];
    piVar8 = (int *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      piVar8 = unaff_ESI + 1;
    }
    if ((float)piVar8[2] <= in_stack_00000070) {
      uVar6 = FUN_0059b920(iVar7,&stack0x00000148);
      FUN_0059bbc0(uVar6);
      iVar7 = FUN_0059c890(&stack0x00000118,&stack0x00000148,&stack0x00000068);
      if (0.0 <= *(float *)(iVar7 + 8)) goto LAB_0054c8f0;
    }
    thunk_FUN_0040191e(0x42480000,&DAT_00b73710,&DAT_00b73720);
  }
  else {
    if (((bVar3 != 4) || ((*(byte *)(unaff_ESI + 7) & 1) == 0)) || (bVar2 != 2)) goto LAB_0054c900;
    if (((char)unaff_ESI[0x51] != '\0') && (20.0 < in_stack_0000002c)) {
      thunk_FUN_0040191e(in_stack_0000002c,&DAT_00b73710,&DAT_00b73720,piVar9,0x32);
      goto LAB_0054c900;
    }
    if (*(byte *)(piVar9 + 0x51) < 0x14) goto LAB_0054c900;
    in_stack_000001dc = 0;
    in_stack_000001e0 = 0;
    in_stack_000001ec = 1;
    FUN_0040fe60(&stack0x0000005c,
                 *(int *)((&DAT_00a9b0c8)[*(short *)((int)unaff_ESI + 0x22)] + 0x14) + 0xc,
                 *(int *)((&DAT_00a9b0c8)[*(short *)((int)unaff_ESI + 0x22)] + 0x14));
    puVar5 = (undefined4 *)FUN_0059c890(&stack0x0000013c,unaff_ESI[5],&stack0x0000005c);
    in_stack_0000005c = *puVar5;
    in_stack_00000060 = puVar5[1];
    iVar7 = piVar9[5];
    in_stack_00000064 = (float)puVar5[2];
    piVar8 = (int *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      piVar8 = piVar9 + 1;
    }
    if ((float)piVar8[2] <= in_stack_00000064) {
      uVar6 = FUN_0059b920(iVar7,&stack0x0000019c);
      FUN_0059bbc0(uVar6);
      iVar7 = FUN_0059c890(&stack0x00000124,&stack0x0000019c,&stack0x0000005c);
      if (0.0 <= *(float *)(iVar7 + 8)) goto LAB_0054c8f0;
    }
    thunk_FUN_0040191e(0x42480000,&DAT_00b73710,&DAT_00b73720,piVar9,0x32);
  }
LAB_0054c8f0:
  in_stack_000001ec = 0xffffffff;
  FUN_0059acd0();
LAB_0054c900:
  if (((*(byte *)((int)piVar9 + 0x36) & 0xf8) == 0x10) &&
     (bVar3 = *(byte *)((int)piVar9 + 0x36) & 7, *(byte *)((int)piVar9 + 0x36) = bVar3 | 0x18,
     bVar3 == 2)) {
    thunk_FUN_01569420(piVar9);
  }
  uVar4 = FUN_00401f74();
  return uVar4;
}

