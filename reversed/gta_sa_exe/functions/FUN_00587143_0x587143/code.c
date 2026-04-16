/*
 * Decompiled function
 * Entry address: 0x587143
 * Signature: undefined FUN_00587143(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584770 @ 0x584770 | (global)
 * CALLEE: FUN_0043ea00 @ 0x43ea00 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_0056e400 @ 0x56e400 | (global)
 * CALLEE: FUN_00584070 @ 0x584070 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00584850 @ 0x584850 | (global)
 * CALLEE: FUN_00727d60 @ 0x727d60 | (global)
 * CALLEE: FUN_005859f0 @ 0x5859f0 | (global)
 * CALLEE: thunk_FUN_00587b89 @ 0x401418 | (global)
 * CALLEE: FUN_00583af0 @ 0x583af0 | (global)
 * CALLEE: FUN_00585ff0 @ 0x585ff0 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x00587183) */
/* WARNING: Removing unreachable block (ram,0x005871cb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587143(void)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char unaff_BL;
  int unaff_EDI;
  float10 fVar8;
  float in_stack_00000014;
  float in_stack_00000018;
  int in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_00000050;
  char in_stack_00000054;
  undefined4 uVar9;
  
  uVar4 = FUN_00584770();
  if (*(int *)((int)&DAT_00ba8710 + unaff_EDI) != 0) {
    FUN_0043ea00(&stack0x00000040);
  }
  if ((((&DAT_00ba8716)[unaff_EDI] & 3) == 3) || (((&DAT_00ba8716)[unaff_EDI] & 3) == 2)) {
    in_stack_00000034 = in_stack_00000040;
    in_stack_00000038 = in_stack_00000044;
    FUN_00583530(&stack0x00000028,&stack0x00000034);
    fVar8 = (float10)thunk_FUN_005832f5(&stack0x00000028);
    in_stack_00000020 = (float)fVar8;
    FUN_00583480(&stack0x00000034,&stack0x00000028);
    if ((((&DAT_00ba8715)[unaff_EDI] & 4) == 0) ||
       ((in_stack_00000020 <= 1.0 || (DAT_00ba67a1 != '\0')))) {
      if ((DAT_00a444a3 == '\0') ||
         (((iVar5 = FUN_0056e0d0(0xffffffff,0), iVar5 != 0 ||
           (bVar2 = (byte)(&DAT_00ba8716)[unaff_EDI] >> 2 & 0xf, bVar2 == 3)) || (bVar2 == 7)))) {
        fVar1 = in_stack_00000048;
        if (in_stack_00000054 == '\0') {
          if (((&DAT_00ba8714)[unaff_EDI] == '\0') &&
             ((DAT_00ba67a1 == '\0' || (DAT_00ba678f != '\0')))) {
            if (in_stack_0000001c == 0) {
              if (unaff_BL == '\0') {
                FUN_0056e400(&stack0x00000028,0);
                if (fVar1 - _FUN_00858ca0 <= in_stack_00000030) {
                  in_stack_00000014 = 1.4013e-45;
                  if (in_stack_00000030 <= fVar1 + 4.0) {
                    in_stack_00000014 = 2.8026e-45;
                  }
                }
                else {
                  in_stack_00000014 = 0.0;
                }
                FUN_00584070(in_stack_00000034,in_stack_00000038,
                             (int)*(short *)((int)&DAT_00ba870c + unaff_EDI),uVar4 >> 0x18,
                             uVar4 >> 0x10,uVar4 >> 8,uVar4,in_stack_00000014);
              }
              else {
                if (((DAT_00ba67a1 == '\0') &&
                    (SQRT(in_stack_00000028 * in_stack_00000028 +
                          in_stack_0000002c * in_stack_0000002c) < 0.9)) &&
                   (in_stack_00000018 < 500.0)) {
                  puVar6 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
                  uVar7 = FUN_00821b40(*puVar6);
                  uVar7 = FUN_00821b40(uVar7);
                  FUN_00584850(&DAT_00baa330,in_stack_00000034,in_stack_00000038,0,uVar7);
                }
                in_stack_00000020 = *(float *)((int)&DAT_00ba86f8 + unaff_EDI);
                in_stack_00000024 = *(float *)((int)&DAT_00ba86fc + unaff_EDI);
                in_stack_00000048 = *(float *)((int)&DAT_00ba8700 + unaff_EDI);
                in_stack_00000040 = in_stack_00000020;
                in_stack_00000044 = in_stack_00000024;
                FUN_00583530(&stack0x00000028,&stack0x00000020);
                thunk_FUN_005832f5(&stack0x00000028);
                FUN_00583480(&stack0x00000034,&stack0x00000028);
                if (DAT_00ba67a1 == '\0') {
                  if (DAT_00baa370 != '\0') {
                    return;
                  }
                  puVar6 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
                  uVar7 = FUN_00821b40(*puVar6);
                  uVar7 = FUN_00821b40(uVar7);
                  FUN_00584850(&DAT_00baa334,in_stack_00000034,in_stack_00000038,
                               -_DAT_00ba8310 -
                               (*(float *)(&DAT_008d06e8 + (uint)DAT_00ba8300 * 0x10) - 90.0) *
                               0.017453292,uVar7);
                }
                else {
                  in_stack_00000014 = *(float *)(&DAT_008d06e8 + (uint)DAT_00ba8300 * 0x10);
                  if (DAT_00ba8300 != 1) {
                    in_stack_00000014 = in_stack_00000014 - 90.0;
                  }
                  puVar6 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
                  uVar7 = FUN_00821b40(*puVar6);
                  uVar7 = FUN_00821b40(uVar7);
                  FUN_00584850(&DAT_00baa334,in_stack_00000034,in_stack_00000038,
                               in_stack_00000014 * 0.017453292,uVar7);
                  FUN_005859f0(0,0x39);
                }
              }
            }
            else {
              fVar1 = SQRT(in_stack_00000028 * in_stack_00000028 +
                           in_stack_0000002c * in_stack_0000002c);
              if (fVar1 < 0.9 != (fVar1 == 0.9)) {
                if (DAT_00ba67a1 != '\0') {
                  if (in_stack_0000001c != 0) {
                    return;
                  }
                  if (unaff_BL != '\0') {
                    return;
                  }
                  FUN_005859f0(1,in_stack_00000050);
                  return;
                }
                uVar9 = 0xf;
                in_stack_00000028 = in_stack_00000034;
                in_stack_0000002c = in_stack_00000038;
                fVar1 = (((float)DAT_00c17044 * 0.0015625 * 94.0) / _DAT_00ba8314) *
                        *(float *)(in_stack_0000001c + 0x20) * 0.6;
                uVar7 = FUN_007170c0(0,0,0,0x96);
                FUN_00727d60(&stack0x00000028,fVar1,uVar7,uVar9);
                uVar9 = 0xf;
                in_stack_00000028 = in_stack_00000034;
                in_stack_0000002c = in_stack_00000038;
                uVar7 = FUN_007170c0(0xdc,0xdc,0xdc,200);
                FUN_00727d60(&stack0x00000028,fVar1 - (float)DAT_00c17044 * 0.0015625,uVar7,uVar9);
              }
            }
            thunk_FUN_00587b89();
            return;
          }
        }
        else if (((&DAT_00ba8714)[unaff_EDI] != '\0') &&
                (cVar3 = FUN_00583af0(in_stack_00000050), cVar3 != '\0')) {
          FUN_00585ff0((short)(char)(&DAT_00ba8714)[unaff_EDI],in_stack_00000034,in_stack_00000038,
                       0xff);
        }
      }
      else if ((in_stack_00000054 == '\0') &&
              ((((&DAT_00ba8715)[unaff_EDI] & 0x10) != 0 ||
               (fVar1 = SQRT(in_stack_00000028 * in_stack_00000028 +
                             in_stack_0000002c * in_stack_0000002c), fVar1 < 1.0 != (fVar1 == 1.0)))
              )) {
        in_stack_00000050 = 0.0;
        if (in_stack_00000014 != 0.0) {
          fVar8 = (float10)FUN_00441db0();
          in_stack_00000050 = (float)fVar8;
        }
        fVar1 = in_stack_00000048;
        if ((DAT_00ba67a1 == '\0') || (DAT_00ba678f != '\0')) {
          FUN_0056e400(&stack0x00000028,0);
          if (fVar1 - _FUN_00858ca0 <= in_stack_00000030) {
            if (in_stack_00000030 <= fVar1 + 4.0) {
              if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 1) {
                puVar6 = (undefined4 *)FUN_007170c0(uVar4 >> 0x18,uVar4 >> 0x10,uVar4 >> 8,0xff);
                uVar7 = FUN_00821b40(*puVar6);
                uVar7 = FUN_00821b40(uVar7);
                FUN_00584850(&DAT_00baa258,in_stack_00000034,in_stack_00000038,
                             in_stack_00000050 - (_DAT_00ba8310 + 3.1415927),uVar7);
                return;
              }
              puVar6 = (undefined4 *)FUN_007170c0(uVar4 >> 0x18,uVar4 >> 0x10,uVar4 >> 8,0xff);
              uVar7 = FUN_00821b40(*puVar6);
              uVar7 = FUN_00821b40(uVar7);
              FUN_00584850(&DAT_00baa258,in_stack_00000034,in_stack_00000038,
                           in_stack_00000050 + 3.1415927,uVar7);
              return;
            }
            if (DAT_00a444a2 != '\0') {
              FUN_00584070(in_stack_00000034,in_stack_00000038,
                           (int)*(short *)((int)&DAT_00ba870c + unaff_EDI),uVar4 >> 0x18,
                           uVar4 >> 0x10,uVar4 >> 8,uVar4,1);
              return;
            }
          }
          else if (DAT_00a444a2 != '\0') {
            FUN_00584070(in_stack_00000034,in_stack_00000038,
                         (int)*(short *)((int)&DAT_00ba870c + unaff_EDI),uVar4 >> 0x18,uVar4 >> 0x10
                         ,uVar4 >> 8,uVar4,0);
            return;
          }
        }
      }
    }
  }
  return;
}

