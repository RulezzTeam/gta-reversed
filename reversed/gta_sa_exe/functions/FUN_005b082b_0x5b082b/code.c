/*
 * Decompiled function
 * Entry address: 0x5b082b
 * Signature: undefined FUN_005b082b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401ed9 @ 0x401ed9 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0055fec0 @ 0x55fec0 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: thunk_FUN_01567820 @ 0x4045b0 | (global)
 * CALLEE: thunk_FUN_01562c80 @ 0x407a30 | (global)
 * CALLEE: FUN_0040eb70 @ 0x40eb70 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_00836c58 @ 0x836c58 | (global)
 * CALLEE: FUN_004d5ab0 @ 0x4d5ab0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: double | double
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_005b082b(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  char *in_ECX;
  int iVar11;
  uint uVar12;
  char *in_EDX;
  byte bVar13;
  undefined4 *puVar14;
  bool bVar15;
  double dVar16;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_00000030;
  char *in_stack_00000034;
  undefined4 in_stack_00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  void *in_stack_0000006c;
  float in_stack_00000070;
  undefined4 in_stack_00000074;
  float in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_000000a8;
  char in_stack_000000b0;
  
  for (; (*in_ECX == '\n' || (*in_ECX == '\r')); in_ECX = in_ECX + 1) {
  }
  cVar2 = *in_ECX;
  if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    _free(in_stack_0000006c);
  }
  while (((cVar2 != '\n' && (cVar2 != '\r')) && (cVar2 != '\0'))) {
    *in_EDX = cVar2;
    pcVar6 = in_ECX + 1;
    in_EDX = in_EDX + 1;
    in_ECX = in_ECX + 1;
    cVar2 = *pcVar6;
  }
  in_stack_00000034 = in_ECX;
  iVar11 = 4;
  bVar15 = true;
  *in_EDX = '\0';
  pcVar6 = &stack0x00000150;
  pcVar4 = "end";
  do {
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    bVar15 = *pcVar6 == *pcVar4;
    pcVar6 = pcVar6 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar15);
  if (!bVar15) {
    switch(in_stack_00000014) {
    case 0:
      iVar11 = 5;
      pcVar6 = &stack0x00000150;
      pcVar4 = "info";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 6;
      pcVar6 = &stack0x00000150;
      pcVar4 = "model";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 5;
      pcVar6 = &stack0x00000150;
      pcVar4 = "text";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 0xb;
      pcVar6 = &stack0x00000150;
      pcVar4 = "uncompress";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 7;
      pcVar6 = &stack0x00000150;
      pcVar4 = "attach";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 7;
      pcVar6 = &stack0x00000150;
      pcVar4 = "remove";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 8;
      pcVar6 = &stack0x00000150;
      pcVar4 = "peffect";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      iVar11 = 9;
      pcVar6 = &stack0x00000150;
      pcVar4 = "extracol";
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        cVar1 = *pcVar4;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 == cVar1);
      break;
    case 1:
      iVar11 = _strncmp(&stack0x00000150,"offset",6);
      if (iVar11 == 0) {
        _sscanf(&stack0x00000157,"%f %f %f",&stack0x00000044,&stack0x00000038,&stack0x00000040);
        iVar11 = FUN_0056e210(0xffffffff);
        if (((*(uint *)(iVar11 + 0x46c) & 0x100) != 0) && (*(int *)(iVar11 + 0x58c) != 0)) {
          FUN_006478b0(*(int *)(iVar11 + 0x58c),0,1);
          in_stack_000000a8._1_1_ = 1;
          FUN_00647d10(iVar11);
          FUN_00647950();
        }
        in_stack_00000058 = in_stack_00000044;
        in_stack_0000005c = in_stack_00000038;
        in_stack_00000060 = in_stack_00000040;
        DAT_00bc4034 = in_stack_00000044;
        DAT_00bc4038 = in_stack_00000038;
        DAT_00bc403c = in_stack_00000040;
        thunk_FUN_01567820(&DAT_00bc4034);
        thunk_FUN_01562c80(0);
        in_stack_00000088 = in_stack_00000044;
        in_stack_0000008c = in_stack_00000038;
        in_stack_00000090 = in_stack_00000040;
        FUN_0040eb70(&stack0x00000088);
        thunk_FUN_01562c80(1);
      }
      break;
    case 2:
      pcVar6 = (char *)FUN_0082244b(&stack0x00000150,&DAT_008689ec);
      _sscanf(pcVar6,"%d",&stack0x00000094);
      pcVar4 = (char *)FUN_0082244b(0,&DAT_008689ec);
      pcVar6 = &stack0x00000110;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pcVar6 = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689ec);
      FUN_00836c58(&stack0x00000110);
      bVar15 = true;
      while (pcVar6 != (char *)0x0) {
        in_stack_000000b0 = '\0';
        iVar11 = -(int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[(int)(&stack0x000000b0 + iVar11)] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        FUN_00836c58(&stack0x000000b0);
        pcVar6 = &stack0x00000110;
        do {
          cVar2 = *pcVar6;
          pcVar6[(int)(&DAT_00bc38c8 + (DAT_00bc3fe8 * 0x20 - (int)&stack0x00000110))] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        pcVar6 = &stack0x000000b0;
        do {
          cVar2 = *pcVar6;
          pcVar6[(int)(&DAT_00bc3288 + (DAT_00bc3fe8 * 0x20 - (int)&stack0x000000b0))] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (bVar15) {
          bVar15 = false;
          (&DAT_00bc31c0)[DAT_00bc3fe8] = 2;
          (&DAT_00bc2a34)[DAT_00bc3fe8] = 0;
        }
        else {
          (&DAT_00bc2a34)[DAT_00bc3fe8] = 1;
          (&DAT_00bc31c0)[DAT_00bc3fe8] = 3;
        }
        DAT_00bc3fe8 = DAT_00bc3fe8 + 1;
        pcVar6 = (char *)FUN_0082244b(0,&DAT_008689ec);
      }
      break;
    case 3:
      _sscanf(&stack0x00000150,"%d,%d,%s",&stack0x00000068,&stack0x00000064,&stack0x0000001c);
      pcVar6 = &stack0x0000001c;
      bVar13 = 0;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      in_stack_0000003c = (float)((int)pcVar6 - (int)&stack0x0000001d);
      if ((float)((int)pcVar6 - (int)&stack0x0000001d) != 0.0) {
        uVar12 = 0;
        do {
          bVar3 = (&stack0x0000001c)[uVar12];
          if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
            (&stack0x0000001c)[uVar12] = bVar3 - 0x20;
          }
          pcVar6 = &stack0x0000001c;
          bVar13 = bVar13 + 1;
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          uVar12 = (uint)bVar13;
        } while (uVar12 < (uint)((int)pcVar6 - (int)&stack0x0000001d));
      }
      pcVar6 = &stack0x0000001c;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)(&DAT_00bc2fc0 + (DAT_00bc3fec * 8 - (int)&stack0x0000001c))] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      *(undefined4 *)(&DAT_00bc2ec0 + DAT_00bc3fec * 4) = in_stack_00000068;
      *(undefined4 *)(&DAT_00bc2dc0 + DAT_00bc3fec * 4) = in_stack_00000064;
      DAT_00bc3fec = DAT_00bc3fec + 1;
      break;
    case 4:
      uVar5 = FUN_0082244b(&stack0x00000150,&DAT_008689ec);
      FUN_004d5ab0(uVar5);
      break;
    case 5:
      _sscanf(&stack0x00000150,"%d,%d,%d",&stack0x0000004c,&stack0x00000084,&stack0x00000074);
      (&DAT_00bc2a68)[DAT_00bc2a30 * 3] = in_stack_0000004c;
      (&DAT_00bc2a6c)[DAT_00bc2a30 * 3] = in_stack_00000084;
      (&DAT_00bc2a70)[DAT_00bc2a30 * 3] = in_stack_00000074;
      DAT_00bc2a30 = DAT_00bc2a30 + 1;
      break;
    case 6:
      _sscanf(&stack0x00000150,"%f,%f,%f,%s",&stack0x0000007c,&stack0x00000054,&stack0x00000080,
              &stack0x00000130);
      iVar11 = DAT_00bc3ff8;
      iVar10 = DAT_00bc3ff8 * 0x2c;
      (&DAT_00bc20d0)[DAT_00bc3ff8 * 0xb] = in_stack_0000007c;
      (&DAT_00bc20d4)[iVar11 * 0xb] = in_stack_00000054;
      (&DAT_00bc20d8)[iVar11 * 0xb] = in_stack_00000080;
      pcVar6 = &stack0x00000130;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)(&DAT_00bc20dc + (iVar10 - (int)&stack0x00000130))] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      DAT_00bc3ff8 = DAT_00bc3ff8 + 1;
      break;
    case 7:
      puVar14 = (undefined4 *)&stack0x000000f0;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      puVar14 = (undefined4 *)&stack0x000000d0;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      pcVar6 = (char *)FUN_0082244b(&stack0x00000150,&DAT_008689c4);
      _strncpy(&stack0x000000f0,pcVar6,0x1f);
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      lVar7 = _atol(pcVar6);
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      lVar8 = _atol(pcVar6);
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      lVar9 = _atol(pcVar6);
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      _strncpy(&stack0x000000d0,pcVar6,0x1f);
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      in_stack_00000048 = (float)dVar16;
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      in_stack_00000078 = (float)dVar16;
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      in_stack_00000070 = (float)dVar16;
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      in_stack_00000050 = (float)dVar16;
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      in_stack_0000003c = (float)dVar16;
      pcVar6 = (char *)FUN_0082244b(0,&DAT_008689c4);
      dVar16 = _atof(pcVar6);
      iVar11 = DAT_00bc3ffc;
      iVar10 = DAT_00bc3ffc * 0x6c;
      (&DAT_00bc1d90)[DAT_00bc3ffc * 0x1b] = 0;
      (&DAT_00bc1d94)[iVar11 * 0x1b] = lVar7;
      (&DAT_00bc1d98)[iVar11 * 0x1b] = lVar8;
      (&DAT_00bc1d9c)[iVar11 * 0x1b] = lVar9;
      pcVar6 = &stack0x000000d0;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)(s__00bc1da0 + (iVar10 - (int)&stack0x000000d0))] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      (&DAT_00bc1dc0)[iVar11 * 0x1b] = in_stack_00000048;
      (&DAT_00bc1dc4)[iVar11 * 0x1b] = in_stack_00000078;
      (&DAT_00bc1dc8)[iVar11 * 0x1b] = in_stack_00000070;
      (&DAT_00bc1dcc)[iVar11 * 0x1b] = in_stack_00000050;
      (&DAT_00bc1dd0)[iVar11 * 0x1b] = in_stack_0000003c;
      (&DAT_00bc1dd4)[iVar11 * 0x1b] = (float)dVar16;
      (&DAT_00bc1dd8)[iVar10] = 0;
      (&DAT_00bc1dd9)[iVar10] = 0;
      pcVar6 = &stack0x000000f0;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)(&DAT_00bc1d70 + (iVar10 - (int)&stack0x000000f0))] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      DAT_00bc3ffc = DAT_00bc3ffc + 1;
      break;
    case 8:
      if ((in_stack_00000010._3_1_ == '\0') &&
         (_sscanf(&stack0x00000150,"%d",&stack0x00000030), in_stack_00000030 != 0)) {
        in_stack_00000030 = in_stack_00000030 + -1;
        FUN_0055fec0(in_stack_00000030,0);
      }
    }
  }
  FUN_00401ed9();
  return;
}

