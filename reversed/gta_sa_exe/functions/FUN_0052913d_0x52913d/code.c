/*
 * Decompiled function
 * Entry address: 0x52913d
 * Signature: undefined FUN_0052913d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * CALLEE: FUN_0072dd30 @ 0x72dd30 | (global)
 * CALLEE: FUN_0072dad0 @ 0x72dad0 | (global)
 * CALLEE: FUN_00449ba0 @ 0x449ba0 | (global)
 * CALLEE: FUN_00449ff0 @ 0x449ff0 | (global)
 * CALLEE: FUN_0072d6d0 @ 0x72d6d0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050bec0 @ 0x50bec0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: thunk_FUN_01565080 @ 0x448650 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0050ab10 @ 0x50ab10 | (global)
 * CALLEE: FUN_00509dc0 @ 0x509dc0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_00403817 @ 0x403817 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0050bd40 @ 0x50bd40 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x0052b08e) */
/* WARNING: Removing unreachable block (ram,0x0052a445) */
/* WARNING: Removing unreachable block (ram,0x0052b4b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052913d(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  char cVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  uint unaff_EBX;
  int iVar22;
  int unaff_ESI;
  short sVar23;
  bool bVar24;
  float10 fVar25;
  char cStack00000018;
  char cStack00000019;
  char cStack0000001b;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  int in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  uint in_stack_00000064;
  int in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  int in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  
  FUN_00509ae0(in_stack_00000044,in_ECX + 0x1d0,in_ECX + 0x1d4,0x3dcccccd);
  iVar22 = 0;
  in_stack_00000078 = 0;
  cVar10 = FUN_0072dd30();
  if ((cVar10 != '\0') && (iVar22 = FUN_0072dad0(), in_stack_00000078 = iVar22, iVar22 != 0)) {
    cStack00000019 = '\x01';
  }
  iVar18 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x14);
  if (iVar18 == 0) {
    puVar11 = (undefined4 *)(*(int *)(unaff_ESI + 0x958) + 4);
  }
  else {
    puVar11 = (undefined4 *)(iVar18 + 0x30);
  }
  cVar10 = FUN_00449ba0(*puVar11);
  if ((cVar10 == '\0') && (cStack00000019 == '\0')) {
    if (*(char *)(unaff_ESI + 0x26) != '\0') {
      *(undefined1 *)(unaff_ESI + 0x28) = 1;
      *(undefined1 *)(unaff_ESI + 0x26) = 0;
    }
    *(undefined1 *)(unaff_ESI + 0x4e) = 0;
  }
  else {
    if ((*(char *)(unaff_ESI + 0x4e) == '\0') && (*(char *)(unaff_ESI + 0x2b) == '\x01')) {
      if (*(int *)(unaff_ESI + 0x81c) == 0) {
        if (cStack00000019 != '\0') {
          pfVar15 = (float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x310 + unaff_ESI);
          in_stack_00000038 = *pfVar15;
          in_stack_0000003c = pfVar15[1];
          in_stack_00000040 = pfVar15[2];
          unaff_EBX = 1;
          in_stack_00000064 = 1;
          if (iVar22 != 0) {
            pfVar15 = (float *)FUN_0072d6d0();
            in_stack_00000058 = *pfVar15;
            in_stack_0000005c = pfVar15[1];
            in_stack_00000060 = pfVar15[2];
            FUN_0040fe60(&stack0x00000048);
            in_stack_00000050 = 0.0;
            FUN_0059c910();
            in_stack_00000054 = (int)*(short *)(iVar22 + 4);
            iVar18 = in_stack_00000054;
            if (*(short *)(iVar22 + 4) < 0) {
              iVar18 = -in_stack_00000054;
            }
            in_stack_00000068 = (int)*(short *)(iVar22 + 8);
            iVar21 = in_stack_00000068;
            if (*(short *)(iVar22 + 8) < 0) {
              iVar21 = -in_stack_00000068;
            }
            iVar12 = (int)*(short *)(iVar22 + 6);
            iVar20 = iVar12;
            if (*(short *)(iVar22 + 6) < 0) {
              iVar20 = -iVar12;
            }
            sVar19 = *(short *)(iVar22 + 10);
            iVar17 = (int)sVar19;
            iVar22 = iVar17;
            if (sVar19 < 0) {
              iVar22 = -iVar17;
            }
            if (iVar22 + iVar20 < iVar21 + iVar18) {
              iVar22 = in_stack_00000054;
              if (*(short *)(in_stack_00000078 + 4) < 0) {
                iVar22 = -in_stack_00000054;
              }
              iVar18 = in_stack_00000068;
              if (*(short *)(in_stack_00000078 + 8) < 0) {
                iVar18 = -in_stack_00000068;
              }
              in_stack_00000028 = (float)(iVar18 + iVar22);
            }
            else {
              if (*(short *)(in_stack_00000078 + 6) < 0) {
                iVar12 = -iVar12;
              }
              if (sVar19 < 0) {
                iVar17 = -iVar17;
              }
              in_stack_00000028 = (float)(iVar17 + iVar12);
            }
            iVar18 = *(int *)(unaff_ESI + 0x958);
            iVar22 = *(int *)(iVar18 + 0x14) + 0x30;
            if (*(int *)(iVar18 + 0x14) == 0) {
              iVar22 = iVar18 + 4;
            }
            in_stack_00000028 = (float)(int)in_stack_00000028 + (float)(int)in_stack_00000028;
            uVar13 = FUN_0040fe90(&stack0x0000006c);
            FUN_0040fe30(&stack0x0000002c,iVar22,uVar13);
            if (*(int *)(iVar18 + 0x14) == 0) {
              iVar18 = iVar18 + 4;
            }
            else {
              iVar18 = *(int *)(iVar18 + 0x14) + 0x30;
            }
            cVar10 = FUN_0056a490(iVar18,&stack0x0000002c,1,0,0,0,0);
            if (cVar10 == '\0') {
              iVar18 = *(int *)(unaff_ESI + 0x958);
              iVar22 = *(int *)(iVar18 + 0x14) + 0x30;
              if (*(int *)(iVar18 + 0x14) == 0) {
                iVar22 = iVar18 + 4;
              }
              uVar13 = FUN_0040fe90(&stack0x0000006c);
              pfVar15 = (float *)FUN_0040fe60(&stack0x00000090,iVar22,uVar13);
              in_stack_0000002c = *pfVar15;
              in_stack_00000030 = pfVar15[1];
              in_stack_00000034 = pfVar15[2];
              if (*(int *)(iVar18 + 0x14) == 0) {
                iVar18 = iVar18 + 4;
              }
              else {
                iVar18 = *(int *)(iVar18 + 0x14) + 0x30;
              }
              cVar10 = FUN_0056a490(iVar18,&stack0x0000002c,1,0,0,0,0);
              unaff_EBX = in_stack_00000064;
              if (cVar10 == '\0') goto LAB_00529507;
            }
            in_stack_00000038 = in_stack_0000002c;
            in_stack_0000003c = in_stack_00000030;
            in_stack_00000040 = in_stack_00000034;
            unaff_EBX = in_stack_00000064;
          }
          goto LAB_00529507;
        }
      }
      else {
        in_stack_00000028 = *(float *)(unaff_ESI + 0x958);
        FUN_00449ff0();
        if (in_stack_00000028 == 0.0) {
          if (in_stack_00000044 == 0.0) {
            iVar22 = *(int *)(unaff_ESI + 0x958);
            unaff_EBX = 1;
            if (*(int *)(iVar22 + 0x14) == 0) {
              pfVar15 = (float *)(iVar22 + 4);
            }
            else {
              pfVar15 = (float *)(*(int *)(iVar22 + 0x14) + 0x30);
            }
            in_stack_00000038 = *pfVar15;
            if (*(int *)(iVar22 + 0x14) == 0) {
              in_stack_0000003c = *(float *)(iVar22 + 8);
              in_stack_00000050 = 0.0;
            }
            else {
              in_stack_0000003c = *(float *)(*(int *)(iVar22 + 0x14) + 0x34);
              in_stack_00000050 = 0.0;
            }
          }
        }
        else {
          iVar22 = *(int *)((int)in_stack_00000028 + 0x14);
          unaff_EBX = 1;
          pfVar15 = (float *)(iVar22 + 0x30);
          if (iVar22 == 0) {
            pfVar15 = (float *)((int)in_stack_00000028 + 4);
          }
          in_stack_00000038 = *pfVar15;
          if (iVar22 == 0) {
            in_stack_0000003c = *(float *)((int)in_stack_00000028 + 8);
            in_stack_00000040 = 0.0;
          }
          else {
            in_stack_0000003c = *(float *)(iVar22 + 0x34);
            in_stack_00000040 = 0.0;
          }
        }
LAB_00529507:
        iVar18 = in_stack_00000078;
        iVar22 = *(int *)(unaff_ESI + 0x81c);
        if (iVar22 == 0) {
          in_stack_00000040 = 0.0;
          if (in_stack_00000078 == 0) {
            iVar22 = *(int *)(unaff_ESI + 0x958);
            if (*(int *)(iVar22 + 0x14) == 0) {
              iVar21 = iVar22 + 4;
            }
            else {
              iVar21 = *(int *)(iVar22 + 0x14) + 0x30;
            }
            if (*(int *)(iVar22 + 0x14) == 0) {
              pfVar15 = (float *)(iVar22 + 4);
            }
            else {
              pfVar15 = (float *)(*(int *)(iVar22 + 0x14) + 0x30);
            }
            in_stack_00000058 = *pfVar15;
            in_stack_0000005c = *(float *)(iVar21 + 4);
            in_stack_00000060 = 0.0;
          }
        }
        else {
          in_stack_00000060 = 0.0;
          in_stack_00000058 = (*(float *)(iVar22 + 0x2c) + *(float *)(iVar22 + 0x28)) * 0.5;
          in_stack_0000005c = (*(float *)(iVar22 + 0x34) + *(float *)(iVar22 + 0x30)) * 0.5;
        }
        in_stack_00000034 = in_stack_00000050;
        in_stack_0000002c = in_stack_00000048;
        in_stack_00000030 = in_stack_0000004c;
        if (unaff_EBX == 1) {
          in_stack_00000034 = in_stack_00000040;
          in_stack_0000002c = in_stack_00000038;
          in_stack_00000030 = in_stack_0000003c;
        }
        in_stack_00000030 = in_stack_00000030 - in_stack_0000005c;
        in_stack_0000002c = in_stack_0000002c - in_stack_00000058;
        in_stack_00000034 = in_stack_00000034 - in_stack_00000060;
        in_stack_00000084 = in_stack_0000002c;
        in_stack_00000088 = in_stack_00000030;
        iVar22 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x14);
        if (iVar22 == 0) {
          pfVar15 = (float *)(*(int *)(unaff_ESI + 0x958) + 4);
        }
        else {
          pfVar15 = (float *)(iVar22 + 0x30);
        }
        in_stack_00000090 = *pfVar15;
        in_stack_00000094 = pfVar15[1];
        in_stack_00000098 = pfVar15[2];
        in_stack_0000008c = in_stack_00000034;
        fVar25 = (float10)FUN_005696c0(in_stack_00000090,in_stack_00000094,in_stack_00000098);
        in_stack_00000044 = (float)fVar25;
        if (cStack0000001b == '\0') {
          in_stack_00000044 = in_stack_00000098 - 0.2;
        }
        in_stack_0000008c = 0.0;
        if (unaff_EBX == 1) {
          if ((*(int *)(unaff_ESI + 0x81c) == 0) && (cStack00000019 != '\0')) {
            FUN_0059c910();
            if (iVar18 == 0) {
              uVar13 = FUN_0040fe90(&stack0x0000002c);
              puVar11 = &stack0x00000038;
              puVar14 = &stack0x00000048;
              goto LAB_0052983d;
            }
            uVar3 = *(ushort *)(iVar18 + 4);
            in_stack_0000007c = (float)(uint)uVar3;
            in_stack_00000054 = (int)(short)uVar3;
            iVar22 = in_stack_00000054;
            if ((short)uVar3 < 0) {
              iVar22 = -in_stack_00000054;
            }
            uVar4 = *(ushort *)(iVar18 + 8);
            in_stack_00000080 = (float)(uint)uVar4;
            in_stack_00000068 = (int)(short)uVar4;
            iVar18 = in_stack_00000068;
            if ((short)uVar4 < 0) {
              iVar18 = -in_stack_00000068;
            }
            uVar5 = *(ushort *)(in_stack_00000078 + 6);
            in_stack_00000064 = (uint)uVar5;
            iVar20 = (int)(short)uVar5;
            iVar21 = iVar20;
            if ((short)uVar5 < 0) {
              iVar21 = -iVar20;
            }
            sVar19 = *(short *)(in_stack_00000078 + 10);
            iVar17 = (int)sVar19;
            iVar12 = iVar17;
            if (sVar19 < 0) {
              iVar12 = -iVar17;
            }
            if (iVar12 + iVar21 < iVar18 + iVar22) {
              iVar22 = in_stack_00000054;
              if ((short)uVar3 < 0) {
                iVar22 = -in_stack_00000054;
              }
              iVar18 = in_stack_00000068;
              if ((short)uVar4 < 0) {
                iVar18 = -in_stack_00000068;
              }
              in_stack_00000028 = (float)(iVar18 + iVar22);
            }
            else {
              if ((short)uVar5 < 0) {
                iVar20 = -iVar20;
              }
              if (sVar19 < 0) {
                iVar17 = -iVar17;
              }
              in_stack_00000028 = (float)(iVar17 + iVar20);
            }
            in_stack_00000028 = (float)(int)in_stack_00000028 * 0.7 + 3.75;
            uVar13 = FUN_0040fe90(&stack0x0000002c);
            pfVar15 = (float *)FUN_0040fe30(&stack0x00000048,&stack0x00000058,uVar13);
            in_stack_00000038 = *pfVar15;
            in_stack_0000003c = pfVar15[1];
          }
          else {
            FUN_0059c910();
            uVar13 = FUN_0040fe90(&stack0x0000002c);
            pfVar15 = (float *)FUN_0040fe30(&stack0x00000048,&stack0x00000038,uVar13);
            in_stack_00000038 = *pfVar15;
            in_stack_0000003c = pfVar15[1];
          }
        }
        else {
          FUN_0059c910();
          uVar13 = FUN_0040fe90(&stack0x0000002c);
          puVar11 = &stack0x00000048;
          puVar14 = &stack0x0000006c;
LAB_0052983d:
          pfVar15 = (float *)FUN_0040fe30(puVar14,puVar11,uVar13);
          in_stack_0000003c = pfVar15[1];
          in_stack_00000038 = *pfVar15;
        }
        if ((*(int *)(unaff_ESI + 200) == 4) && (cStack00000019 == '\0')) {
          in_stack_00000038 = in_stack_00000058;
          in_stack_0000003c = in_stack_0000005c;
          in_stack_00000040 = in_stack_00000060;
          iVar22 = FUN_0056e210();
          if (*(int *)(iVar22 + 0x14) == 0) {
            iVar22 = iVar22 + 4;
          }
          else {
            iVar22 = *(int *)(iVar22 + 0x14) + 0x30;
          }
          iVar18 = *(int *)(unaff_ESI + 0x81c);
          in_stack_00000040 = in_stack_00000060 + *(float *)(iVar22 + 8) + 2.1;
          if ((iVar18 != 0) && (*(float *)(iVar18 + 0x2c) < in_stack_00000040)) {
            in_stack_00000040 = *(float *)(iVar18 + 0x2c);
          }
        }
        else {
          in_stack_00000040 = in_stack_00000044 + 3.1;
        }
        in_stack_0000002c = 0.0;
        in_stack_00000030 = 0.0;
        in_stack_00000034 = 0.0;
        FUN_0050bec0();
        *(undefined1 *)(unaff_ESI + 0x4e) = 1;
      }
      in_stack_0000006c = 0.0;
      in_stack_00000070 = 0.0;
      in_stack_00000074 = 0.0;
      in_stack_0000002c = 0.0;
      in_stack_00000030 = 0.0;
      in_stack_00000034 = 0.0;
      if (*(int *)(unaff_ESI + 0x81c) != 0) {
        FUN_00449ff0();
        if (in_stack_00000044 != 0.0) {
          iVar22 = *(int *)(*(int *)((int)in_stack_00000044 + 0x170) + 0x14);
          if (iVar22 == 0) {
            pfVar15 = (float *)(*(int *)((int)in_stack_00000044 + 0x170) + 4);
          }
          else {
            pfVar15 = (float *)(iVar22 + 0x30);
          }
          in_stack_0000006c = *pfVar15;
          in_stack_00000070 = pfVar15[1];
          in_stack_00000074 = pfVar15[2];
          pfVar15 = (float *)FUN_00411990();
          in_stack_0000001c = *pfVar15;
          in_stack_00000020 = pfVar15[1];
          in_stack_00000024 = pfVar15[2];
        }
        if (in_stack_00000028 != 0.0) {
          iVar22 = *(int *)(*(int *)((int)in_stack_00000028 + 0x170) + 0x14);
          if (iVar22 == 0) {
            pfVar15 = (float *)(*(int *)((int)in_stack_00000028 + 0x170) + 4);
          }
          else {
            pfVar15 = (float *)(iVar22 + 0x30);
          }
          in_stack_0000002c = *pfVar15;
          in_stack_00000030 = pfVar15[1];
          in_stack_00000034 = pfVar15[2];
          pfVar15 = (float *)FUN_00411990();
          in_stack_0000001c = *pfVar15;
          in_stack_00000020 = pfVar15[1];
          in_stack_00000024 = pfVar15[2];
        }
        if (in_stack_00000044 == 0.0) {
          if (in_stack_00000028 == 0.0) {
            in_stack_0000001c = in_stack_00000090 - in_stack_00000058;
            in_stack_00000048 = in_stack_00000090;
            in_stack_00000050 = in_stack_00000098;
            in_stack_00000020 = in_stack_00000094 - in_stack_0000005c;
            in_stack_0000004c = in_stack_00000094;
            in_stack_00000034 = in_stack_00000098 - in_stack_00000060;
            in_stack_00000024 = 0.0;
            in_stack_0000002c = in_stack_0000001c;
            in_stack_00000030 = in_stack_00000020;
            FUN_0059c910();
          }
          else {
            in_stack_00000048 = in_stack_0000002c;
            in_stack_0000004c = in_stack_00000030;
            in_stack_00000050 = in_stack_00000034;
          }
        }
        else if (in_stack_00000028 == 0.0) {
          in_stack_00000048 = in_stack_0000006c;
          in_stack_0000004c = in_stack_00000070;
          in_stack_00000050 = in_stack_00000074;
        }
        else {
          in_stack_0000002c = (in_stack_0000002c - in_stack_0000006c) * 0.5 + in_stack_0000006c;
          in_stack_00000030 = (in_stack_00000030 - in_stack_00000070) * 0.5 + in_stack_00000070;
          in_stack_00000034 = (in_stack_00000034 - in_stack_00000074) * 0.5 + in_stack_00000074;
          in_stack_00000048 = in_stack_0000002c;
          in_stack_0000004c = in_stack_00000030;
          in_stack_00000050 = in_stack_00000034;
        }
        uVar13 = FUN_0040fec0(&stack0x0000002c);
        pfVar15 = (float *)FUN_0040fe30(&stack0x0000006c,&stack0x00000048,uVar13);
        in_stack_00000038 = *pfVar15;
        in_stack_0000003c = pfVar15[1];
        in_stack_00000040 = pfVar15[2] + _DAT_008ccf0c;
        in_stack_0000001c = 0.0;
        in_stack_00000020 = 0.0;
        in_stack_00000024 = 0.0;
        FUN_0050bec0();
        *(undefined1 *)(unaff_ESI + 0x4e) = 1;
      }
    }
    cVar10 = thunk_FUN_01565080();
    if ((((cVar10 == '\0') && (cStack00000019 == '\0')) || (*(char *)(unaff_ESI + 0x2b) != '\x01'))
       || (*(char *)(unaff_ESI + 0x4e) != '\x01')) {
      if (*(char *)(unaff_ESI + 0x26) != '\0') {
        *(undefined1 *)(unaff_ESI + 0x28) = 1;
        *(undefined1 *)(unaff_ESI + 0x26) = 0;
      }
      DAT_00b70140 = 4;
    }
    else if ((*(int *)(unaff_ESI + 0x81c) != 0) || (cStack00000019 != '\0')) {
      DAT_00b70140 = 0xf;
      *(undefined1 *)(unaff_ESI + 0x26) = 1;
    }
  }
  FUN_0053fb70();
  cVar10 = FUN_00540670();
  if ((((cVar10 == '\0') && (sVar19 = *(short *)(unaff_ESI + 0x830), sVar19 != 0)) &&
      ((sVar19 != 0x2d && ((sVar19 != 0x37 && (sVar19 != 0x41)))))) &&
     ((sVar19 != 0x2e || (iVar22 = FUN_0056e210(), *(int *)(iVar22 + 0xfc) == 0)))) {
    FUN_0050ab10();
  }
  if (*(short *)(unaff_ESI + 0x824) != 0) {
    DAT_00b70140 = *(short *)(unaff_ESI + 0x824);
  }
  sVar8 = DAT_00b70140;
  sVar19 = *(short *)(unaff_ESI + 0x830);
  sVar23 = sVar8;
  sVar9 = DAT_00b70140;
  if ((sVar19 == 0) || (cStack00000019 != '\0')) goto LAB_0052a002;
  if ((sVar19 == 7) ||
     ((((sVar19 == 8 || (sVar19 == 0x33)) || (sVar19 == 0x22)) ||
      ((sVar19 == 0x2d || (sVar19 == 0x2e)))))) {
LAB_0052a086:
    sVar23 = sVar19;
    sVar9 = sVar19;
    if (((*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x18) && (sVar8 != 0x25))
       && (cVar10 = FUN_00509dc0(), cVar10 == '\0')) {
      DAT_00b70140 = 4;
      sVar23 = 4;
      sVar9 = DAT_00b70140;
    }
  }
  else {
    bVar1 = *(byte *)(unaff_ESI + 0x59);
    cVar10 = FUN_00509dc0();
    if (cVar10 != '\0') goto LAB_0052a086;
    sVar9 = DAT_00b70140;
    if (sVar8 != 0x25) {
      iVar22 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x14);
      if (iVar22 == 0) {
        pfVar15 = (float *)(*(int *)(unaff_ESI + 0x958) + 4);
      }
      else {
        pfVar15 = (float *)(iVar22 + 0x30);
      }
      in_stack_0000002c = *pfVar15;
      in_stack_00000030 = pfVar15[1];
      in_stack_00000034 = pfVar15[2];
      FUN_0040fe60(&stack0x0000001c);
      FUN_0040fe60(&stack0x00000048,(uint)bVar1 * 0x238 + unaff_ESI + 0x310,&stack0x0000002c);
      in_stack_00000028 = 0.0;
      iVar22 = FUN_0056e210(0xffffffff);
      if ((*(int *)(iVar22 + 0x71c) != 0) ||
         (iVar22 = FUN_0056e210(), sVar23 = DAT_00b70140, sVar9 = DAT_00b70140,
         (*(byte *)(*(int *)(iVar22 + 0x480) + 0x34) & 8) != 0)) {
        iVar22 = FUN_0056e210();
        bVar24 = false;
        if (((*(int *)(iVar22 + 0x71c) != 0) &&
            (iVar22 = FUN_0056e210(), (*(byte *)(*(int *)(iVar22 + 0x71c) + 0x36) & 7) == 3)) &&
           ((iVar22 = FUN_0056e210(), *(int *)(*(int *)(iVar22 + 0x71c) + 0x530) == 0x37 ||
            (iVar22 = FUN_0056e210(), *(int *)(*(int *)(iVar22 + 0x71c) + 0x530) == 0x36)))) {
          bVar24 = true;
          in_stack_00000028 = DAT_008ccf08;
        }
        in_stack_00000080 =
             SQRT(in_stack_0000001c * in_stack_0000001c + in_stack_00000020 * in_stack_00000020);
        fVar25 = (float10)FUN_0053cc70();
        in_stack_00000044 = (float)fVar25;
        FUN_0053cc70(in_stack_0000001c,in_stack_00000020);
        DAT_00b70140 = *(short *)(unaff_ESI + 0x830);
        in_stack_0000007c = 0.0;
        if (DAT_00b70140 != 0x35) goto LAB_00529ef0;
        if (bVar24) {
          iVar22 = FUN_0056e210();
          if ((*(int *)(iVar22 + 0x71c) == 0) ||
             ((*(char *)(unaff_ESI + 0x58) != '\0' &&
              (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) != 0x23))))
          {
LAB_00529ef0:
            if (DAT_00b70140 != 0x23) goto LAB_0052a07a;
          }
          else {
            fVar6 = in_stack_00000028;
            if ((*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 0x23)
               && (iVar22 = FUN_0056e210(), fVar6 = in_stack_00000028,
                  (*(byte *)(*(int *)(iVar22 + 0x71c) + 0x36) & 7) == 3)) {
              fVar6 = _DAT_008ccf04;
            }
            if (fVar6 <= in_stack_00000080) goto LAB_00529ef0;
            in_stack_0000007c = 5.6;
            DAT_00b70140 = 0x23;
          }
          sVar23 = DAT_00b70140;
          sVar9 = DAT_00b70140;
          if (DAT_00b7013d == '\0') {
            iVar22 = *(int *)(unaff_ESI + 0x958);
            in_stack_00000028 = 0.0;
            if (*(int *)(iVar22 + 0x14) == 0) {
              pfVar15 = (float *)(iVar22 + 4);
            }
            else {
              pfVar15 = (float *)(*(int *)(iVar22 + 0x14) + 0x30);
            }
            fVar25 = (float10)fcos((float10)in_stack_00000044);
            in_stack_0000001c = (float)(fVar25 * (float10)in_stack_0000007c + (float10)*pfVar15);
            fVar25 = (float10)fsin((float10)in_stack_00000044);
            in_stack_00000020 = (float)(fVar25 * (float10)in_stack_0000007c + (float10)pfVar15[1]);
            in_stack_00000024 = pfVar15[2] + 1.15;
            if (*(int *)(iVar22 + 0x14) == 0) {
              iVar22 = iVar22 + 4;
            }
            else {
              iVar22 = *(int *)(iVar22 + 0x14) + 0x30;
            }
            cVar10 = FUN_0056ba00(iVar22,&stack0x0000001c,&stack0x000000a0,&stack0x00000028,1,0,0,1,
                                  0,1);
            if (cVar10 == '\0') {
              in_stack_0000002c = 0.0;
              in_stack_00000030 = 0.0;
              in_stack_00000034 = 0.0;
            }
            else {
              in_stack_0000001c = 0.0;
              in_stack_00000020 = 0.0;
              in_stack_00000024 = 0.0;
            }
            FUN_0050bec0();
            DAT_00b7013d = '\x01';
            sVar23 = DAT_00b70140;
            sVar9 = DAT_00b70140;
          }
        }
        else {
LAB_0052a07a:
          DAT_00b7013d = '\0';
          sVar23 = DAT_00b70140;
          sVar9 = DAT_00b70140;
        }
      }
    }
  }
LAB_0052a002:
  DAT_00b70140 = sVar9;
  if (*(char *)(unaff_ESI + 0x43) != '\0') {
    FUN_00403817();
    return;
  }
  iVar22 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530);
  bVar24 = false;
  bVar7 = false;
  if (iVar22 == 0x3f) {
    DAT_00b7013c = '\x01';
  }
  else if (DAT_00b7013c != '\0') {
    bVar7 = true;
    DAT_00b7013c = '\0';
  }
  if ((DAT_00b70138 == 0x3f) || (iVar22 != 0x3f)) {
    bVar24 = false;
  }
  else if ((*(int *)(unaff_ESI + 0xb4) != 0) ||
          ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) != 2)) {
    bVar24 = true;
  }
  DAT_00b70138 = iVar22;
  if (bVar24) {
    DAT_00b70140 = 0x20;
    _DAT_00b70134 = 0x20;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    sVar23 = DAT_00b70140;
  }
  else if (iVar22 == 0x3f) {
    sVar23 = DAT_00b70134;
    DAT_00b70140 = DAT_00b70134;
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x37) {
    *(undefined1 *)(unaff_ESI + 0x2f) = 0;
    sVar19 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
    if (sVar19 != 0x1d) {
      if (sVar19 == 0x20) {
        sVar23 = 0x20;
        DAT_00b70140 = sVar23;
        goto LAB_0052a2c7;
      }
      if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3) {
        in_stack_00000044 = (float)(*(int *)(*(int *)(unaff_ESI + 0x958) + 0x47c) + 0x130);
        in_stack_00000028 = 0.0;
        do {
          if (((*(int *)((int)in_stack_00000044 + (int)in_stack_00000028 * 4) != 0) &&
              (iVar22 = FUN_00681740(), iVar22 != 0)) &&
             (iVar22 = *(int *)(iVar22 + 8), iVar18 = FUN_0056e210(), iVar22 == iVar18)) {
            FUN_0040fe60(&stack0x0000001c);
            fVar25 = (float10)FUN_004082c0();
            if (fVar25 < (float10)4.0) {
              sVar23 = 0x20;
              *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
              DAT_00b70140 = sVar23;
              goto LAB_0052a2c7;
            }
          }
          in_stack_00000028 = (float)((int)in_stack_00000028 + 1);
        } while ((int)in_stack_00000028 < 0x10);
      }
      *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    }
    sVar23 = 0x1d;
    DAT_00b70140 = sVar23;
  }
LAB_0052a2c7:
  if (*(char *)(unaff_ESI + 0x30) == '\x01') {
    if ((((((sVar23 != 4) && (sVar23 != 0x22)) &&
          ((sVar23 != 7 && ((sVar23 != 8 && (sVar23 != 0x33)))))) && (sVar23 != 0x2e)) &&
        (((sVar23 != 0xb && (sVar23 != 0x1c)) && (sVar23 != 0x23)))) &&
       (((sVar23 != 0x12 && (sVar23 != 3)) && (DAT_00b6ec2e == '\0')))) {
      FUN_0050bd40();
    }
    DAT_00b70140 = *(short *)(unaff_ESI + 0xc38);
    *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = DAT_00b70140;
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    if (*(int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00();
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70();
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) = 0;
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar14 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar14 = *puVar11;
    puVar14[1] = puVar11[1];
    puVar14[2] = puVar11[2];
    *(undefined1 *)(unaff_ESI + 0x30) = 0;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
  }
  if (DAT_00ba6728 != '\0') {
    DAT_00b70140 = 9;
  }
  bVar24 = true;
  if (*(int *)(unaff_ESI + 0x958) != 0) {
    if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2) {
      if (*(int *)(unaff_ESI + 0xb4) == 5) {
        *(undefined1 *)(unaff_ESI + 0x2f) = 1;
      }
    }
    else if (*(int *)(unaff_ESI + 200) == 5) {
      *(undefined1 *)(unaff_ESI + 0x2e) = 1;
    }
  }
  iVar22 = FUN_0056e0d0();
  if ((iVar22 != 0) && (iVar22 = FUN_0056e0d0(), *(int *)(iVar22 + 0x590) == 6)) {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
  }
  if ((((*(int *)(unaff_ESI + 0x958) != 0) &&
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2)) &&
      (iVar22 = FUN_0056e210(), iVar22 != 0)) &&
     ((*(int *)(iVar22 + 0x530) == 0x3f || (*(int *)(iVar22 + 0x530) == 0x37)))) {
    *(undefined1 *)(unaff_ESI + 0x2e) = 0;
    bVar24 = false;
    if (*(int *)(iVar22 + 0x530) == 0x3f) {
      DAT_00b70140 = 0x20;
    }
    else if (*(int *)(iVar22 + 0x530) == 0x37) {
      DAT_00b70140 = 0x1d;
    }
  }
  sVar19 = DAT_00b70140;
  if ((((((*(char *)(unaff_ESI + 0x34) == '\x01') || (DAT_00b70140 == 0x1d)) ||
        ((DAT_00b70140 == 0x17 ||
         (((DAT_00b70140 == 0x1c || (DAT_00b70140 == 0xb)) || (DAT_00b70140 == 7)))))) ||
       ((DAT_00b70140 == 0x23 || (DAT_00b70140 == 8)))) ||
      (((DAT_00b70140 == 0x33 ||
        (((DAT_00b70140 == 0x20 || (DAT_00b70140 == 0x21)) ||
         ((DAT_00b70140 == 0x22 ||
          (((DAT_00b70140 == 0x24 || (DAT_00b70140 == 0x27)) || (DAT_00b70140 == 0x28)))))))) ||
       (((DAT_00b70140 == 0x34 || (DAT_00b70140 == 0x2a)) || (DAT_00b70140 == 0x2b)))))) ||
     (((DAT_00b70140 == 0x29 || (DAT_00b70140 == 0x2d)) ||
      ((DAT_00b70140 == 0x2e ||
       ((((*(int *)(unaff_ESI + 0xb0) == 1 || (*(char *)(unaff_ESI + 0x28) != '\0')) ||
         (*(char *)(unaff_ESI + 0x26) != '\0')) ||
        (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 0x1d)))))))) {
    bVar24 = false;
  }
  if (*(char *)(unaff_ESI + 0xcf0) != '\0') {
    *(undefined1 *)(unaff_ESI + 0x2f) = 1;
    bVar24 = true;
  }
  if ((*(char *)(unaff_ESI + 0x2e) == '\0') || (!bVar24)) {
    if ((*(char *)(unaff_ESI + 0x2f) == '\0') || (!bVar24)) {
      if ((*(char *)(unaff_ESI + 0x26) != '\0') && (*(char *)(unaff_ESI + 0x2f) != '\0')) {
        cStack00000018 = '\x01';
      }
      DAT_00b6ec2d = 0;
    }
    else {
      DAT_008d5109 = 0;
      if ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2) {
        iVar22 = *(int *)(*(int *)(unaff_ESI + 0x958) + 0x594);
        if (iVar22 == 4) {
          FUN_00526c80();
          sVar19 = DAT_00b70140;
        }
        else {
          iVar18 = FUN_006d1080();
          if (iVar18 == 3) {
            FUN_00526ae0();
            sVar19 = DAT_00b70140;
          }
          else if (iVar22 == 5) {
            FUN_00526e20();
            sVar19 = DAT_00b70140;
          }
          else if (iVar22 == 6) {
            FUN_00526950();
            sVar19 = DAT_00b70140;
          }
          else {
            FUN_005267c0();
            sVar19 = DAT_00b70140;
          }
        }
      }
    }
  }
  if (*(char *)(unaff_ESI + 0x2b) != '\x01') {
    bVar24 = false;
    bVar7 = false;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') || (*(char *)(unaff_ESI + 0x42) == '\x01')) {
      if (sVar19 == 0x10) {
        if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) != 0x10) {
          bVar24 = true;
        }
      }
      else {
        sVar19 = *(short *)(unaff_ESI + 0x830);
        if ((((sVar19 == 7) || (sVar19 == 0x10)) || (sVar19 == 8)) || (sVar19 == 0x33)) {
          FUN_0053fb70();
          cVar10 = FUN_00540670();
          if ((cVar10 != '\0') && (*(char *)(unaff_ESI + 0x42) != '\0')) {
            bVar24 = true;
            bVar7 = true;
            sVar19 = DAT_00b70140;
            goto LAB_0052b2d4;
          }
        }
        sVar19 = DAT_00b70140;
        if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) !=
            *(short *)(unaff_ESI + 0xc38)) {
          *(undefined1 *)(unaff_ESI + 0x32) = 1;
          *(undefined2 *)(unaff_ESI + 0xc3c) = 2;
          iVar22 = FUN_0053fb70();
          *(byte *)(iVar22 + 0x10e) = *(byte *)(iVar22 + 0x10e) & 0xfe;
          sVar19 = DAT_00b70140;
        }
      }
    }
LAB_0052b2d4:
    if (*(char *)(unaff_ESI + 0x58) == '\0') {
      if ((*(char *)(unaff_ESI + 0x32) == '\x01') && (*(short *)(unaff_ESI + 0xc3c) == 1)) {
        DAT_00b70140 = *(short *)(unaff_ESI + 0xc38);
        FUN_00515200();
        goto LAB_0052b4fb;
      }
LAB_0052b339:
      if ((*(char *)(unaff_ESI + 0x32) != '\x01') || (*(short *)(unaff_ESI + 0xc3c) != 2))
      goto LAB_0052b349;
    }
    else {
      if (*(char *)(unaff_ESI + 0x32) == '\x01') {
        if (*(short *)(unaff_ESI + 0xc3c) == 1) {
          DAT_00b70140 = *(short *)(unaff_ESI + 0xc38);
          *(undefined1 *)(unaff_ESI + 0x4f) = 1;
          FUN_00515200();
          goto LAB_0052b4fb;
        }
        goto LAB_0052b339;
      }
LAB_0052b349:
      if (!bVar24) goto LAB_0052b4fb;
    }
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
    if ((*(char *)(unaff_ESI + 0x41) == '\x01') && (sVar19 == 0x10)) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = 0x10;
    }
    else if (bVar7) {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0x830);
    }
    else {
      *(undefined2 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) =
           *(undefined2 *)(unaff_ESI + 0xc38);
    }
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    if (*(int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00();
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70();
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar14 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar14 = *puVar11;
    puVar14[1] = puVar11[1];
    puVar14[2] = puVar11[2];
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    goto LAB_0052b4fb;
  }
  if (((sVar19 == 1) || (sVar19 == 0x10)) || (sVar19 == 0x25)) {
LAB_0052a7c5:
    cStack00000018 = '\x01';
LAB_0052a7ca:
    if ((((sVar19 == 0x35) || (sVar19 == 0x37)) || (sVar19 == 0x41)) &&
       ((*(int *)(unaff_ESI + 0x958) != 0 &&
        ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)))) {
      iVar22 = FUN_00601110();
      if ((DAT_00b70140 == 0x35) &&
         ((iVar21 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238, iVar18 = iVar21 + unaff_ESI,
          *(short *)(iVar21 + 0x180 + unaff_ESI) == 4 && (iVar22 == 0)))) {
        if (*(int *)(*(int *)(unaff_ESI + 0x958) + 0x71c) == 0) {
          fVar25 = (float10)FUN_00441db0();
        }
        else {
          FUN_0040fe60(&stack0x0000001c);
          fVar25 = (float10)fpatan(-(float10)in_stack_0000001c,(float10)in_stack_00000020);
        }
        fVar25 = fVar25 - (float10)1.5707964;
        if (fVar25 <= (float10)*(float *)(iVar18 + 0x230) + (float10)3.1415927) {
          if (fVar25 < (float10)*(float *)(iVar18 + 0x230) - (float10)3.1415927) {
            fVar25 = fVar25 + (float10)6.2831855;
          }
        }
        else {
          fVar25 = fVar25 - (float10)6.2831855;
        }
        if ((float10)_DAT_008cc46c * (float10)0.017453292 <
            ABS(fVar25 - (float10)*(float *)(iVar18 + 0x230))) {
LAB_0052a937:
          cStack00000018 = '\x01';
        }
        else {
          FUN_0040fe60(&stack0x0000001c);
          fVar25 = (float10)FUN_004082c0();
          if (((float10)_DAT_00b6f0fc + (float10)_FUN_00858ca0) * (float10)1.5 < fVar25)
          goto LAB_0052a937;
        }
        if (DAT_00b6ec2e != '\0') {
          cStack00000018 = '\0';
        }
        goto LAB_0052a994;
      }
      cStack00000018 = '\x01';
      sVar19 = DAT_00b70140;
    }
    if (sVar19 == 0x30) {
      sVar23 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar24 = sVar23 == 0x31;
    }
    else {
      if (sVar19 != 0x31) goto LAB_0052a994;
      sVar23 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      bVar24 = sVar23 == 0x30;
    }
    if (bVar24) goto LAB_0052a994;
LAB_0052a9c5:
    cStack00000018 = '\x01';
  }
  else {
    if ((sVar19 == 0x12) || (sVar19 == 0x16)) {
      sVar23 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
      if ((sVar23 == 1) || ((sVar23 == 0x10 || (sVar23 == 0x25)))) goto LAB_0052a7c5;
      goto LAB_0052a7ca;
    }
    if (sVar19 != 0xf) goto LAB_0052a7ca;
    if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) == 1) {
      cStack00000018 = '\x01';
    }
LAB_0052a994:
    sVar23 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI);
    sVar19 = DAT_00b70140;
    if (((sVar23 == 0x30) && (DAT_00b70140 != 0x31)) || ((sVar23 == 0x31 && (DAT_00b70140 != 0x30)))
       ) goto LAB_0052a9c5;
  }
  if (sVar19 == 1) {
    bVar24 = sVar23 == 0x25;
LAB_0052a9e0:
    if ((bVar24) || (sVar23 == 0x1d)) {
      cStack00000018 = '\0';
LAB_0052adcb:
      bVar24 = sVar23 == 0x1d;
LAB_0052adcf:
      if (bVar24) {
LAB_0052add1:
        cStack00000018 = '\x01';
      }
    }
  }
  else {
    if (sVar19 == 0x25) {
      bVar24 = sVar23 == 1;
      goto LAB_0052a9e0;
    }
    if ((((((sVar19 == 0x10) || (sVar19 == 7)) || (sVar19 == 0x22)) ||
         (((sVar19 == 8 || (sVar19 == 0x33)) ||
          (((sVar19 == 0x27 || ((sVar19 == 0x28 || (sVar19 == 0x34)))) || (sVar19 == 0x2a)))))) ||
        ((((sVar19 == 0x2b || (sVar19 == 0x29)) || (sVar19 == 0x2d)) ||
         (((sVar19 == 0x20 || (sVar19 == 0x21)) || (sVar19 == 0x2e)))))) &&
       ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)) goto LAB_0052add1;
    if (sVar19 == 0xf) {
      if (*(char *)(unaff_ESI + 0x26) != '\x01') goto LAB_0052adcb;
      if ((((sVar23 != 7) && (sVar23 != 0x2d)) &&
          (((sVar23 != 8 &&
            ((((((sVar23 != 0x33 && (sVar23 != 0x22)) && (sVar23 != 0x25)) &&
               ((cStack00000019 == '\0' && (sVar23 != 0x10)))) && (sVar23 != 0x27)) &&
             ((sVar23 != 0x28 && (sVar23 != 0x34)))))) &&
           ((sVar23 != 0x2a && (((sVar23 != 0x2b && (sVar23 != 0x29)) && (sVar23 != 0x2e)))))))) ||
         (*(int *)(unaff_ESI + 0x958) == 0)) goto LAB_0052add6;
      bVar24 = (*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2;
      goto LAB_0052adcf;
    }
    if (sVar19 != 4) {
      if (((sVar19 != 0x26) && (sVar19 != 0x20)) && ((sVar19 != 0x21 && (sVar19 != 0x1d))))
      goto LAB_0052adcb;
      goto LAB_0052add1;
    }
    bVar24 = false;
    if (((sVar23 == 0x35) && (cVar10 = FUN_005e88e0(), sVar19 = DAT_00b70140, cVar10 != '\0')) &&
       (iVar22 = *(int *)(unaff_ESI + 0x958), (*(uint *)(iVar22 + 0x46c) & 0x4000000) == 0)) {
      fVar25 = (float10)FUN_00441db0();
      sVar19 = DAT_00b70140;
      fVar25 = fVar25 - (float10)1.5707964;
      iVar18 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
      pfVar15 = (float *)(iVar18 + 0x230 + unaff_ESI);
      if (fVar25 <= (float10)*(float *)(iVar18 + 0x230 + unaff_ESI) + (float10)3.1415927) {
        if (fVar25 < (float10)*pfVar15 - (float10)3.1415927) {
          fVar25 = fVar25 + (float10)6.2831855;
        }
      }
      else {
        fVar25 = fVar25 - (float10)6.2831855;
      }
      if (((float10)_DAT_008cc46c * (float10)0.017453292 < ABS(fVar25 - (float10)*pfVar15)) ||
         (bVar24 = false, (*(byte *)(iVar22 + 0x46c) & 1) == 0)) {
        bVar24 = true;
      }
      if (DAT_00b6ec2e != '\0') {
        bVar24 = false;
        *(undefined1 *)(unaff_ESI + 0x28) = 1;
      }
    }
    sVar23 = *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI + 0x180);
    if (((((((sVar23 == 0x10) || (sVar23 == 7)) || (sVar23 == 0x22)) ||
          ((sVar23 == 8 || (sVar23 == 0x33)))) ||
         (((sVar23 == 0x1d || ((sVar23 == 0x20 || (sVar23 == 0x21)))) || (sVar23 == 0x1e)))) ||
        (((((((sVar23 == 0x27 || (sVar23 == 0x28)) || (sVar23 == 0x34)) ||
            ((sVar23 == 0x2a || (sVar23 == 0x2b)))) ||
           ((sVar23 == 0x29 || ((sVar23 == 0x2d || (sVar23 == 1)))))) || (sVar23 == 0x25)) ||
         (((sVar23 == 0x2e || (bVar24)) || (bVar7)))))) && (*(char *)(unaff_ESI + 0x28) == '\0')) {
      if ((((((sVar23 == 7) || (sVar23 == 8)) ||
            ((sVar23 == 0x33 || ((sVar23 == 0x22 || (sVar23 == 0x10)))))) || (sVar23 == 0x27)) ||
          (((sVar23 == 0x28 || (sVar23 == 0x34)) || (sVar23 == 0x2a)))) ||
         (((sVar23 == 0x2b || (sVar23 == 0x29)) || ((sVar23 == 0x2d || (sVar23 == 0x2e)))))) {
        fVar25 = (float10)FUN_0053cc70();
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x558) = (float)(fVar25 - (float10)1.5707964);
        *(float *)(*(int *)(unaff_ESI + 0x958) + 0x55c) = (float)(fVar25 - (float10)1.5707964);
      }
      *(undefined1 *)(unaff_ESI + 0x37) = 1;
      cStack00000018 = '\x01';
      if (*(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI + 0x180) == 0x25) {
        FUN_0056e210();
        FUN_0040fe60(&stack0x0000001c);
        in_stack_00000024 = 0.0;
        FUN_0059c910();
        in_stack_0000001c = 0.001;
        in_stack_00000020 = 1.0;
        fVar25 = (float10)FUN_0053cc70();
      }
      else {
        fVar25 = (float10)FUN_0053cc70();
        fVar25 = fVar25 + (float10)3.1415927;
      }
      sVar19 = DAT_00b70140;
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = (float)fVar25;
    }
  }
LAB_0052add6:
  iVar22 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
  sVar23 = *(short *)(iVar22 + 0x180 + unaff_ESI);
  iVar22 = iVar22 + unaff_ESI;
  if ((sVar19 != sVar23) && (*(int *)(iVar22 + 0x390) == 0)) {
    cStack00000018 = '\x01';
  }
  cVar10 = *(char *)(unaff_ESI + 0x26);
  if (cVar10 != '\0') {
    if (((*(int *)(unaff_ESI + 0x81c) != 0) &&
        ((((cVar2 = *(char *)(*(int *)(unaff_ESI + 0x81c) + 0x4c), cVar2 == '\x02' ||
           (cVar2 == '\x03')) || (cVar2 == '\x04')) &&
         (((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 2 &&
          (*(short *)(*(int *)(unaff_ESI + 0x958) + 0x22) == 0x1a7)))))) && (sVar19 != sVar23)) {
      cStack00000018 = '\x01';
    }
    iVar18 = *(int *)(iVar22 + 0x390);
    if (iVar18 != 0) {
      if (*(int *)(iVar18 + 0x14) == 0) {
        pfVar15 = (float *)(iVar18 + 4);
      }
      else {
        pfVar15 = (float *)(*(int *)(iVar18 + 0x14) + 0x30);
      }
      if (*(int *)(iVar18 + 0x14) == 0) {
        pfVar16 = (float *)(iVar18 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(iVar18 + 0x14) + 0x30);
      }
      if ((pfVar16[1] - *(float *)(iVar22 + 0x314)) * (pfVar15[1] - *(float *)(unaff_ESI + 0x870)) +
          (pfVar16[2] - *(float *)(iVar22 + 0x318)) * (pfVar15[2] - *(float *)(unaff_ESI + 0x874)) +
          (*pfVar16 - *(float *)(iVar22 + 0x310)) * (*pfVar15 - *(float *)(unaff_ESI + 0x86c)) < 0.0
         ) {
        cStack00000018 = '\x01';
      }
    }
  }
  if (sVar19 == sVar23) {
LAB_0052aedc:
    if ((*(char *)(unaff_ESI + 0x58) == '\0') || (sVar19 == sVar23)) {
      if ((sVar19 == 0xf) &&
         ((*(int *)(unaff_ESI + 0x958) != *(int *)(iVar22 + 0x390) && (cVar10 != '\0')))) {
        if (*(char *)(unaff_ESI + 0x58) == '\0') {
          FUN_00515200();
        }
        else {
          *(undefined1 *)(unaff_ESI + 0x4f) = 1;
          FUN_00515200();
        }
      }
    }
    else {
      if ((*(char *)(unaff_ESI + 0x3a) == '\0') && (*(char *)(unaff_ESI + 0x2b) != '\0')) {
        iVar22 = FUN_0056e210();
        if (*(int *)(iVar22 + 0x14) == 0) {
          pfVar15 = (float *)(iVar22 + 4);
        }
        else {
          pfVar15 = (float *)(*(int *)(iVar22 + 0x14) + 0x30);
        }
        in_stack_0000001c = *pfVar15 - *(float *)(unaff_ESI + 0x9a4);
        iVar22 = FUN_0056e210();
        if (*(int *)(iVar22 + 0x14) == 0) {
          iVar22 = iVar22 + 4;
        }
        else {
          iVar22 = *(int *)(iVar22 + 0x14) + 0x30;
        }
        in_stack_00000020 = *(float *)(iVar22 + 4) - *(float *)(unaff_ESI + 0x9a8);
        iVar22 = FUN_0056e210();
        if (*(int *)(iVar22 + 0x14) == 0) {
          iVar22 = iVar22 + 4;
        }
        else {
          iVar22 = *(int *)(iVar22 + 0x14) + 0x30;
        }
        in_stack_00000024 = *(float *)(iVar22 + 8) - *(float *)(unaff_ESI + 0x9ac);
        if ((((*(int *)(unaff_ESI + 0x958) != 0) &&
             ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)) &&
            (fVar25 = (float10)FUN_004082c0(), (float10)17.5 < fVar25)) &&
           ((DAT_00b70140 == 0xb || (DAT_00b70140 == 0x1c)))) {
          *(undefined1 *)(unaff_ESI + 0x3a) = 1;
        }
      }
      if (*(char *)(unaff_ESI + 0x3a) != '\x01') {
        *(undefined1 *)(unaff_ESI + 0x4f) = 1;
        FUN_00515200();
      }
    }
  }
  else {
    if (*(char *)(unaff_ESI + 0x58) == '\0') {
      if (cStack00000018 != '\x01') {
        if (*(char *)(unaff_ESI + 0x3a) == '\0') {
          FUN_00515200();
        }
        goto LAB_0052b4fb;
      }
    }
    else if (cStack00000018 != '\x01') goto LAB_0052aedc;
    if ((((cVar10 == '\0') || (*(char *)(unaff_ESI + 0x28) != '\0')) &&
        ((sVar19 != 4 && (((sVar19 != 0x22 && (sVar19 != 7)) && (sVar19 != 8)))))) &&
       (((sVar19 != 0x33 && (sVar19 != 0x2e)) &&
        ((sVar19 != 0xb &&
         (((sVar19 != 0x10 && (sVar19 != 0x1c)) && ((sVar19 != 0x23 && (DAT_00b6ec2e == '\0'))))))))
       )) {
      FUN_0050bd40();
      sVar19 = DAT_00b70140;
    }
    *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = sVar19;
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
    *(undefined1 *)(unaff_ESI + 0x2a) = 1;
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x860);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x864);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x868);
    if (*(int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) != 0) {
      FUN_00571a00();
    }
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
         *(undefined4 *)(unaff_ESI + 0x958);
    FUN_00571b70();
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x86c);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x870);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x874);
    puVar11 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
    *puVar11 = *(undefined4 *)(unaff_ESI + 0x878);
    puVar11[1] = *(undefined4 *)(unaff_ESI + 0x87c);
    puVar11[2] = *(undefined4 *)(unaff_ESI + 0x880);
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
         *(undefined1 *)(unaff_ESI + 0x2c);
    puVar11 = (undefined4 *)
              ((*(byte *)(unaff_ESI + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + unaff_ESI);
    puVar14 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2ec + unaff_ESI);
    *puVar14 = *puVar11;
    puVar14[1] = puVar11[1];
    puVar14[2] = puVar11[2];
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xd4) = *(undefined4 *)(unaff_ESI + 0xcc);
    *(undefined1 *)(unaff_ESI + 0x58) = 0;
    *(undefined1 *)(unaff_ESI + 0x4f) = 0;
    *(undefined1 *)(unaff_ESI + 0x32) = 0;
    *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x17e + unaff_ESI) = 1;
  }
LAB_0052b4fb:
  FUN_00403cba();
  return;
}

