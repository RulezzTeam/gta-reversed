/*
 * Decompiled function
 * Entry address: 0x834b8a
 * Signature: undefined FUN_00834b8a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858230 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: _strncnt @ 0x834b6e | (global)
 * CALLEE: ? @ 0x858058 | (global)
 * CALLEE: ? @ 0x8580f4 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_008344ca @ 0x8344ca | (global)
 * CALLEE: FUN_00834513 @ 0x834513 | (global)
 * CALLEE: ? @ 0x85822c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   | /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   DefaultChar   ""
   6   BYTE[12]   12   LeadByte   ""
}
Length: 20 Alignment: 4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: byte * | byte
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: BYTE * | BYTE
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: char * | char
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

int FUN_00834b8a(LCID param_1,DWORD param_2,byte *param_3,char *param_4,byte *param_5,char *param_6,
                UINT param_7)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  UINT UVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  size_t unaff_EDI;
  byte *_Memory;
  uint unaff_retaddr;
  undefined4 uStackY_7c;
  _cpinfo _Stack_40;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0088ddd8;
  uStack_c = 0x834b96;
  uStack_20 = DAT_008e31bc ^ unaff_retaddr;
  _Memory = (byte *)0x0;
  if (DAT_00c9af9c == 0) {
    uStackY_7c = 0x834bbf;
    iVar1 = CompareStringW(0,0,(PCNZWCH)&lpSrcStr_0088be7c,1,(PCNZWCH)&lpSrcStr_0088be7c,1);
    if (iVar1 == 0) {
      DVar2 = GetLastError();
      if (DVar2 == 0x78) {
        DAT_00c9af9c = 2;
      }
    }
    else {
      DAT_00c9af9c = 1;
    }
  }
  if (0 < (int)param_4) {
    param_4 = (char *)_strncnt(param_4,unaff_EDI);
  }
  if (0 < (int)param_6) {
    param_6 = (char *)_strncnt(param_6,unaff_EDI);
  }
  if ((DAT_00c9af9c == 2) || (DAT_00c9af9c == 0)) {
    if (param_1 == 0) {
      param_1 = DAT_00c9af30;
    }
    if (param_7 == 0) {
      param_7 = CodePage_00c9af40;
    }
    UVar11 = FUN_008344ca();
    if (UVar11 != 0xffffffff) {
      if (UVar11 != param_7) {
        uStackY_7c = 0x834e99;
        _Memory = (byte *)FUN_00834513();
        if (_Memory == (byte *)0x0) {
          return 0;
        }
        uStackY_7c = 0x834eb4;
        param_5 = (byte *)FUN_00834513();
        param_3 = _Memory;
        if (param_5 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
          _free(_Memory);
        }
      }
      uStackY_7c = 0x834ee8;
      iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,(int)param_4,(PCNZCH)param_5,
                             (int)param_6);
      if (_Memory != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      return iVar1;
    }
  }
  else if (DAT_00c9af9c == 1) {
    iStack_24 = 0;
    iStack_28 = 0;
    iStack_2c = 0;
    if (param_7 == 0) {
      param_7 = CodePage_00c9af40;
    }
    if ((param_4 == (char *)0x0) || (param_6 == (char *)0x0)) {
      if (param_4 == param_6) {
        return 2;
      }
      if (1 < (int)param_6) {
        return 1;
      }
      if (1 < (int)param_4) {
        return 3;
      }
      BVar3 = GetCPInfo(param_7,&_Stack_40);
      if (BVar3 == 0) {
        return 0;
      }
      if (0 < (int)param_4) {
        if (_Stack_40.MaxCharSize < 2) {
          return 3;
        }
        pBVar4 = _Stack_40.LeadByte;
        while( true ) {
          if (_Stack_40.LeadByte[0] == 0) {
            return 3;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) {
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          _Stack_40.LeadByte[0] = *pBVar4;
        }
        return 3;
      }
      if (0 < (int)param_6) {
        if (_Stack_40.MaxCharSize < 2) {
          return 1;
        }
        pBVar4 = _Stack_40.LeadByte;
        if (_Stack_40.LeadByte[0] != 0) {
          while( true ) {
            if (pBVar4[1] == 0) {
              return 1;
            }
            if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) break;
            pBVar4 = pBVar4 + 2;
            if (*pBVar4 == 0) {
              return 1;
            }
          }
          return 2;
        }
        return 1;
      }
    }
    uStackY_7c = 0x834d09;
    iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,(int)param_4,(LPWSTR)0x0,0);
    if (iVar1 != 0) {
      puVar5 = (undefined1 *)(iVar1 * 2 + 3U & 0xfffffffc);
      iVar7 = -(int)puVar5;
      puVar6 = &stack0xffffffa0 + iVar7;
      puStack_1c = &stack0xffffffa0 + iVar7;
      puStack_8 = (undefined *)0xffffffff;
      if (&stack0xffffffa0 == puVar5) {
        *(int *)(&stack0xffffff9c + iVar7) = iVar1 * 2;
        *(undefined4 *)(&stack0xffffff98 + iVar7) = 0x834d61;
        puVar6 = _malloc(*(size_t *)(&stack0xffffff9c + iVar7));
        if (puVar6 == (undefined1 *)0x0) {
          return 0;
        }
        iStack_24 = 1;
      }
      *(int *)(&stack0xffffff9c + iVar7) = iVar1;
      *(undefined1 **)(&stack0xffffff98 + iVar7) = puVar6;
      *(char **)(&stack0xffffff94 + iVar7) = param_4;
      *(byte **)(&stack0xffffff90 + iVar7) = param_3;
      *(undefined4 *)(&stack0xffffff8c + iVar7) = 1;
      *(UINT *)(&stack0xffffff88 + iVar7) = param_7;
      puVar12 = (undefined1 *)((int)&uStackY_7c + iVar7);
      *(undefined4 *)((int)&uStackY_7c + iVar7) = 0x834d82;
      iVar7 = MultiByteToWideChar(*(UINT *)(&stack0xffffff88 + iVar7),
                                  *(DWORD *)(&stack0xffffff8c + iVar7),
                                  *(LPCSTR *)(&stack0xffffff90 + iVar7),
                                  *(int *)(&stack0xffffff94 + iVar7),
                                  *(LPWSTR *)(&stack0xffffff98 + iVar7),
                                  *(int *)(&stack0xffffff9c + iVar7));
      puVar5 = puVar12;
      if (iVar7 != 0) {
        *(undefined4 *)(puVar12 + -4) = 0;
        *(undefined4 *)(puVar12 + -8) = 0;
        *(char **)(puVar12 + -0xc) = param_6;
        *(byte **)(puVar12 + -0x10) = param_5;
        *(undefined4 *)(puVar12 + -0x14) = 9;
        *(UINT *)(puVar12 + -0x18) = param_7;
        puVar13 = puVar12 + -0x1c;
        *(undefined4 *)(puVar12 + -0x1c) = 0x834d9f;
        iVar7 = MultiByteToWideChar(*(UINT *)(puVar12 + -0x18),*(DWORD *)(puVar12 + -0x14),
                                    *(LPCSTR *)(puVar12 + -0x10),*(int *)(puVar12 + -0xc),
                                    *(LPWSTR *)(puVar12 + -8),*(int *)(puVar12 + -4));
        puVar5 = puVar13;
        if (iVar7 != 0) {
          puVar8 = (undefined1 *)(iVar7 * 2 + 3U & 0xfffffffc);
          *(undefined4 *)(puVar13 + -4) = 0x834dc1;
          iVar10 = -(int)puVar8;
          puVar9 = puVar13 + iVar10;
          puVar5 = puVar13 + iVar10;
          puStack_1c = puVar13 + iVar10;
          puStack_8 = (undefined *)0xffffffff;
          if (puVar13 == puVar8) {
            sRamfffffffc = iVar7 * 2;
            uRamfffffff8 = 0x834df4;
            puVar9 = _malloc(sRamfffffffc);
            if (puVar9 == (undefined1 *)0x0) goto LAB_00834e3b;
            iStack_28 = 1;
          }
          *(int *)(puVar13 + iVar10 + -4) = iVar7;
          *(undefined1 **)(puVar13 + iVar10 + -8) = puVar9;
          *(char **)(puVar13 + iVar10 + -0xc) = param_6;
          *(byte **)(puVar13 + iVar10 + -0x10) = param_5;
          *(undefined4 *)(puVar13 + iVar10 + -0x14) = 1;
          *(UINT *)(puVar13 + iVar10 + -0x18) = param_7;
          puVar14 = puVar13 + iVar10 + -0x1c;
          *(undefined4 *)(puVar13 + iVar10 + -0x1c) = 0x834e15;
          iVar10 = MultiByteToWideChar(*(UINT *)(puVar13 + iVar10 + -0x18),
                                       *(DWORD *)(puVar13 + iVar10 + -0x14),
                                       *(LPCSTR *)(puVar13 + iVar10 + -0x10),
                                       *(int *)(puVar13 + iVar10 + -0xc),
                                       *(LPWSTR *)(puVar13 + iVar10 + -8),
                                       *(int *)(puVar13 + iVar10 + -4));
          puVar5 = puVar14;
          if (iVar10 != 0) {
            *(int *)(puVar14 + -4) = iVar7;
            *(undefined1 **)(puVar14 + -8) = puVar9;
            *(int *)(puVar14 + -0xc) = iVar1;
            *(undefined1 **)(puVar14 + -0x10) = puVar6;
            *(DWORD *)(puVar14 + -0x14) = param_2;
            *(LCID *)(puVar14 + -0x18) = param_1;
            puVar5 = puVar14 + -0x1c;
            *(undefined4 *)(puVar14 + -0x1c) = 0x834e2b;
            iStack_2c = CompareStringW(*(LCID *)(puVar14 + -0x18),*(DWORD *)(puVar14 + -0x14),
                                       *(PCNZWCH *)(puVar14 + -0x10),*(int *)(puVar14 + -0xc),
                                       *(PCNZWCH *)(puVar14 + -8),*(int *)(puVar14 + -4));
          }
          if (iStack_28 != 0) {
            *(undefined1 **)(puVar5 + -4) = puVar9;
                    /* WARNING: Subroutine does not return */
            *(undefined **)(puVar5 + -8) = &UNK_00834e3a;
            _free(*(void **)(puVar5 + -4));
          }
        }
      }
LAB_00834e3b:
      if (iStack_24 != 0) {
        *(undefined1 **)(puVar5 + -4) = puVar6;
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar5 + -8) = &UNK_00834e49;
        _free(*(void **)(puVar5 + -4));
      }
      return iStack_2c;
    }
  }
  return 0;
}

