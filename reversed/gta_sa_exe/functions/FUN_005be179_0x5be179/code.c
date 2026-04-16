/*
 * Decompiled function
 * Entry address: 0x5be179
 * Signature: undefined FUN_005be179(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_006f4f30 @ 0x6f4f30 | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * CALLEE: FUN_006f5290 @ 0x6f5290 | (global)
 * CALLEE: FUN_006f5300 @ 0x6f5300 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_00470000 @ 0x470000 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005bd420 @ 0x5bd420 | (global)
 * CALLEE: FUN_00408262 @ 0x408262 | (global)
 * CALLEE: FUN_005b9eb0 @ 0x5b9eb0 | (global)
 * CALLEE: FUN_005b9e40 @ 0x5b9e40 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_006f5080 @ 0x6f5080 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: FILE * | FILE
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: double | double
 */

void FUN_005be179(void)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  int *unaff_EBP;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  double dVar10;
  undefined1 uStack00000032;
  int in_stack_00000040;
  undefined4 *in_stack_00000044;
  int *in_stack_00000048;
  int *in_stack_0000004c;
  FILE *in_stack_00000050;
  
  FUN_005b9eb0();
  FUN_005b9e40();
  while (pcVar4 = (char *)FUN_00536f80(), pcVar4 != (char *)0x0) {
    iVar5 = 9;
    bVar9 = true;
    pcVar7 = pcVar4;
    pcVar8 = ";the end";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) break;
    cVar1 = *pcVar4;
    if (cVar1 != ';') {
      cVar6 = '\0';
      if (cVar1 == '!') {
        pcVar4 = (char *)FUN_0082244b();
        do {
          switch(cVar6) {
          case '\x01':
            iVar5 = FUN_006f4f30();
            in_stack_00000048 = (int *)(iVar5 * 0x40 + 0x8f54 + in_stack_00000040);
            *in_stack_00000048 = iVar5;
            break;
          case '\x02':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[1] = (int)(float)dVar10;
            break;
          case '\x03':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[2] = (int)(float)dVar10;
            break;
          case '\x04':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[3] = (int)(float)dVar10;
            break;
          case '\x05':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[4] = (int)(float)dVar10;
            break;
          case '\x06':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[5] = (int)(float)dVar10;
            break;
          case '\a':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[6] = (int)(float)dVar10;
            break;
          case '\b':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[7] = (int)(float)dVar10;
            break;
          case '\t':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[8] = (int)(float)dVar10;
            break;
          case '\n':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[9] = (int)(float)dVar10;
            break;
          case '\v':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[10] = (int)(float)dVar10;
            break;
          case '\f':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[0xb] = (int)(float)dVar10;
            break;
          case '\r':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[0xc] = (int)(float)dVar10;
            break;
          case '\x0e':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[0xd] = (int)(float)dVar10;
            break;
          case '\x0f':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[0xe] = (int)(float)dVar10;
            break;
          case '\x10':
            dVar10 = _atof(pcVar4);
            in_stack_00000048[0xf] = (int)(float)dVar10;
          }
          pcVar4 = (char *)FUN_0082244b();
          cVar6 = cVar6 + '\x01';
        } while (pcVar4 != (char *)0x0);
        FUN_006f5290();
      }
      else if (cVar1 == '$') {
        pcVar4 = (char *)FUN_0082244b();
        do {
          switch(cVar6) {
          case '\x01':
            iVar5 = FUN_006f4f30();
            in_stack_0000004c = (int *)(iVar5 * 0x58 + 0x7b24 + in_stack_00000040);
            *in_stack_0000004c = iVar5;
            break;
          case '\x02':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[1] = (int)(float)dVar10;
            break;
          case '\x03':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[2] = (int)(float)dVar10;
            break;
          case '\x04':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[3] = (int)(float)dVar10;
            break;
          case '\x05':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[4] = (int)(float)dVar10;
            break;
          case '\x06':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[5] = (int)(float)dVar10;
            break;
          case '\a':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[6] = (int)(float)dVar10;
            break;
          case '\b':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[7] = (int)(float)dVar10;
            break;
          case '\t':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[8] = (int)(float)dVar10;
            break;
          case '\n':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[9] = (int)(float)dVar10;
            break;
          case '\v':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[10] = (int)(float)dVar10;
            break;
          case '\f':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0xb] = (int)(float)dVar10;
            break;
          case '\r':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0xc] = (int)(float)dVar10;
            break;
          case '\x0e':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0xd] = (int)(float)dVar10;
            break;
          case '\x0f':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0xe] = (int)(float)dVar10;
            break;
          case '\x10':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0xf] = (int)(float)dVar10;
            break;
          case '\x11':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x10] = (int)(float)dVar10;
            break;
          case '\x12':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x11] = (int)(float)dVar10;
            break;
          case '\x13':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x12] = (int)(float)dVar10;
            break;
          case '\x14':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x13] = (int)(float)dVar10;
            break;
          case '\x15':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x14] = (int)(float)dVar10;
            break;
          case '\x16':
            dVar10 = _atof(pcVar4);
            in_stack_0000004c[0x15] = (int)(float)dVar10;
          }
          pcVar4 = (char *)FUN_0082244b();
          cVar6 = cVar6 + '\x01';
        } while (pcVar4 != (char *)0x0);
      }
      else if (cVar1 == '%') {
        pcVar4 = (char *)FUN_0082244b();
        do {
          switch(cVar6) {
          case '\x01':
            uVar2 = FUN_006f4f30();
            in_stack_00000044 = (undefined4 *)FUN_006f5300();
            *in_stack_00000044 = uVar2;
            break;
          case '\x02':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[1] = (float)dVar10;
            break;
          case '\x03':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[2] = (float)dVar10;
            break;
          case '\x04':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[3] = (float)dVar10;
            break;
          case '\x05':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[4] = (float)dVar10;
            break;
          case '\x06':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[5] = (float)dVar10;
            break;
          case '\a':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[6] = (float)dVar10;
            break;
          case '\b':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[7] = (float)dVar10;
            break;
          case '\t':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[9] = (float)dVar10;
            break;
          case '\n':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[10] = (float)dVar10;
            break;
          case '\v':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[0xb] = (float)dVar10;
            break;
          case '\f':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[0xc] = (float)dVar10;
            break;
          case '\r':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[0xd] = (float)dVar10;
            break;
          case '\x0e':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[0xe] = (float)dVar10;
            break;
          case '\x0f':
            dVar10 = _atof(pcVar4);
            in_stack_00000044[8] = (float)dVar10;
          }
          pcVar4 = (char *)FUN_0082244b();
          cVar6 = cVar6 + '\x01';
        } while (pcVar4 != (char *)0x0);
      }
      else {
        if (cVar1 == '^') {
          uStack00000032 = 0;
          pcVar4 = (char *)FUN_0082244b();
          do {
            switch(cVar6) {
            case '\x01':
              _atol(pcVar4);
              break;
            case '\x02':
              _atol(pcVar4);
              break;
            case '\x03':
              _atol(pcVar4);
              break;
            case '\x04':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x05':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x06':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\a':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\b':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\t':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\n':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\v':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\f':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\r':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x0e':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x0f':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x10':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x11':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x12':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x13':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x14':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x15':
              lVar3 = _atol(pcVar4);
              if (lVar3 != 0) {
                FUN_00470000();
                FUN_00821b40();
              }
              break;
            case '\x16':
              _atof(pcVar4);
              break;
            case '\x17':
              _atof(pcVar4);
              break;
            case '\x18':
              _atof(pcVar4);
              break;
            case '\x19':
              _atof(pcVar4);
              break;
            case '\x1a':
              _atof(pcVar4);
              break;
            case '\x1b':
              _atof(pcVar4);
              break;
            case '\x1c':
              _atof(pcVar4);
              break;
            case '\x1d':
              _atof(pcVar4);
              break;
            case '\x1e':
              _atof(pcVar4);
              break;
            case '\x1f':
              _atof(pcVar4);
              break;
            case ' ':
              _atof(pcVar4);
              break;
            case '!':
              _atof(pcVar4);
              break;
            case '\"':
              _atof(pcVar4);
              break;
            case '#':
              _atol(pcVar4);
            }
            pcVar4 = (char *)FUN_0082244b();
            cVar6 = cVar6 + '\x01';
          } while (pcVar4 != (char *)0x0);
          FUN_005bd420();
          FUN_00408262();
          return;
        }
        pcVar4 = (char *)FUN_0082244b();
        do {
          switch(cVar6) {
          case '\0':
            iVar5 = FUN_006f4f30();
            unaff_EBP = (int *)(iVar5 * 0xe0 + 0x14 + in_stack_00000040);
            *unaff_EBP = iVar5;
            break;
          case '\x01':
            dVar10 = _atof(pcVar4);
            unaff_EBP[1] = (int)(float)dVar10;
            break;
          case '\x02':
            dVar10 = _atof(pcVar4);
            unaff_EBP[3] = (int)(float)dVar10;
            break;
          case '\x03':
            dVar10 = _atof(pcVar4);
            unaff_EBP[4] = (int)(float)dVar10;
            break;
          case '\x04':
            dVar10 = _atof(pcVar4);
            unaff_EBP[5] = (int)(float)dVar10;
            break;
          case '\x05':
            dVar10 = _atof(pcVar4);
            unaff_EBP[6] = (int)(float)dVar10;
            break;
          case '\x06':
            dVar10 = _atof(pcVar4);
            unaff_EBP[7] = (int)(float)dVar10;
            break;
          case '\a':
            lVar3 = _atol(pcVar4);
            *(char *)(unaff_EBP + 8) = (char)lVar3;
            break;
          case '\b':
            dVar10 = _atof(pcVar4);
            unaff_EBP[10] = (int)(float)dVar10;
            break;
          case '\t':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x29] = (int)(float)dVar10;
            break;
          case '\n':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2a] = (int)(float)dVar10;
            break;
          case '\v':
            lVar3 = _atol(pcVar4);
            *(char *)((int)unaff_EBP + 0x76) = (char)lVar3;
            break;
          case '\f':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x21] = (int)(float)dVar10;
            break;
          case '\r':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x1f] = (int)(float)((float10)dVar10 * (float10)0.4);
            break;
          case '\x0e':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x20] = (int)(float)dVar10;
            break;
          case '\x0f':
            *(char *)(unaff_EBP + 0x1d) = *pcVar4;
            break;
          case '\x10':
            *(char *)((int)unaff_EBP + 0x75) = *pcVar4;
            break;
          case '\x11':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x25] = (int)(float)dVar10;
            break;
          case '\x12':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x26] = (int)(float)dVar10;
            break;
          case '\x13':
            lVar3 = _atol(pcVar4);
            *(bool *)(unaff_EBP + 0x27) = lVar3 != 0;
            break;
          case '\x14':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x28] = (int)(float)dVar10;
            break;
          case '\x15':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2b] = (int)(float)dVar10;
            break;
          case '\x16':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2c] = (int)(float)dVar10;
            break;
          case '\x17':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2d] = (int)(float)dVar10;
            break;
          case '\x18':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2e] = (int)(float)dVar10;
            break;
          case '\x19':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x2f] = (int)(float)dVar10;
            break;
          case '\x1a':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x30] = (int)(float)dVar10;
            break;
          case '\x1b':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x31] = (int)(float)dVar10;
            break;
          case '\x1c':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x35] = (int)(float)dVar10;
            break;
          case '\x1d':
            dVar10 = _atof(pcVar4);
            unaff_EBP[0x32] = (int)(float)dVar10;
            break;
          case '\x1e':
            lVar3 = _atol(pcVar4);
            unaff_EBP[0x36] = lVar3;
            break;
          case '\x1f':
            _sscanf(pcVar4,"%x");
            break;
          case ' ':
            _sscanf(pcVar4,"%x");
            unaff_EBP[0x1e] = unaff_EBP[0x34];
            break;
          case '!':
            lVar3 = _atol(pcVar4);
            *(char *)(unaff_EBP + 0x37) = (char)lVar3;
            break;
          case '\"':
            lVar3 = _atol(pcVar4);
            *(char *)((int)unaff_EBP + 0xdd) = (char)lVar3;
            break;
          case '#':
            lVar3 = _atol(pcVar4);
            *(char *)((int)unaff_EBP + 0xde) = (char)lVar3;
          }
          pcVar4 = (char *)FUN_0082244b();
          cVar6 = cVar6 + '\x01';
        } while (pcVar4 != (char *)0x0);
        FUN_006f5080();
      }
    }
  }
  _fclose(in_stack_00000050);
  return;
}

