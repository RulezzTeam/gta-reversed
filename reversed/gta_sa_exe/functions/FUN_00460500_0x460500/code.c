/*
 * Decompiled function
 * Entry address: 0x460500
 * Signature: undefined FUN_00460500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: FUN_00538910 @ 0x538910 | (global)
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_004603ec @ 0x4603ec | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_01562050 @ 0x4604a0 | (global)
 * CALLEE: FUN_0045e300 @ 0x45e300 | (global)
 * CALLEE: FUN_0052e450 @ 0x52e450 | (global)
 * CALLEE: thunk_FUN_0156d320 @ 0x4600f0 | (global)
 * CALLEE: FUN_0045f050 @ 0x45f050 | (global)
 * CALLEE: FUN_0045e220 @ 0x45e220 | (global)
 * TYPE: FILE * | FILE
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_00460500(void)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  
  if ((((DAT_00b5f852 != '\0') || (iVar3 = FUN_0053fb70(0), *(short *)(iVar3 + 0x10e) != 0)) ||
      (DAT_00ba67a4 != '\0')) || (DAT_0096a7cc != 0)) {
    FUN_0045e220();
    return;
  }
  if ((DAT_00b7cb48 == '\0') && (DAT_00b7cb49 == '\0')) {
    if (DAT_00a43088 == '\0') {
      if (0x1a < (uint)(DAT_00b7cb84 - DAT_0097fb40)) {
        DAT_0097fb40 = DAT_00b7cb84;
        FUN_0045e300();
      }
    }
    else if (DAT_00a43088 == '\x01') {
      thunk_FUN_01562050();
    }
    if ((DAT_00c3efab == '\0') && (DAT_008a6160 != '\0')) {
      if (DAT_00a43088 == '\0') {
        cVar1 = FUN_0052e450(0x3e9);
        if (cVar1 == '\0') {
          cVar1 = FUN_0052e450(0x3ea);
          if (cVar1 != '\0') {
            FUN_00538860();
            pFVar2 = (FILE *)FUN_00538910("replay.rep");
            if (-1 < (int)pFVar2) {
              FUN_00538970(pFVar2,"GtaSA29",8);
              iVar3 = 0;
              do {
                if ((&DAT_0097fb7c)[iVar3] == '\x02') break;
                iVar3 = iVar3 + 1;
              } while (iVar3 < 8);
              uVar4 = iVar3 + 1U & 0x80000007;
              if ((int)uVar4 < 0) {
                uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
              }
              cVar1 = (&DAT_0097fb7c)[uVar4];
              while ((cVar1 != '\x02' && (cVar1 != '\x01'))) {
                uVar4 = uVar4 + 1 & 0x80000007;
                if ((int)uVar4 < 0) {
                  uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
                }
                cVar1 = (&DAT_0097fb7c)[uVar4];
              }
              FUN_00538970(pFVar2,&DAT_0097fb88 + uVar4 * 100000,100000);
              cVar1 = (&DAT_0097fb7c)[uVar4];
              while (cVar1 != '\x02') {
                uVar4 = uVar4 + 1 & 0x80000007;
                if ((int)uVar4 < 0) {
                  uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
                }
                FUN_00538970(pFVar2,&DAT_0097fb88 + uVar4 * 100000,100000);
                cVar1 = (&DAT_0097fb7c)[uVar4];
              }
              _fclose(pFVar2);
            }
            FUN_005387d0(&DAT_00858b54);
            return;
          }
          cVar1 = FUN_0052e450(0x3eb);
          if (cVar1 != '\0') {
            FUN_00538860();
            pFVar2 = (FILE *)thunk_FUN_008232d8("replay.rep",&DAT_00859c6c);
            if (pFVar2 == (FILE *)0x0) {
              FUN_005387d0(&DAT_00858b54);
              return;
            }
            FUN_00538950(pFVar2,s__00b71670,8);
            iVar3 = _strncmp(s__00b71670,"GtaSA29",8);
            if (iVar3 != 0) {
              _fclose(pFVar2);
              FUN_005387d0(&DAT_00858b54);
              return;
            }
            FUN_004603ec();
            return;
          }
        }
        else {
          thunk_FUN_0156d320(0,0,0,0,0);
        }
      }
      else if ((DAT_00a43088 == '\x01') &&
              ((cVar1 = FUN_0052e450(0x3e9), cVar1 != '\0' ||
               (cVar1 = FUN_0052e450(0x3eb), cVar1 != '\0')))) {
        FUN_0045f050();
        return;
      }
    }
  }
  return;
}

