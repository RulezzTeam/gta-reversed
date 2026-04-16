/*
 * Decompiled function
 * Entry address: 0x830380
 * Signature: undefined FUN_00830380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00835996 @ 0x835996 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ 0x858058 | (global)
 * CALLEE: FUN_00830fb8 @ 0x830fb8 | (global)
 * CALLEE: _free @ 0x82413f | (global)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: BYTE * | BYTE
 * TYPE: typedef BOOL int | typedef BOOL int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00830380(void)

{
  BYTE *pBVar1;
  undefined2 *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  BOOL BVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint unaff_retaddr;
  _cpinfo _Stack_28;
  undefined4 *puStack_14;
  undefined2 *puStack_10;
  void *pvStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  pvStack_c = (void *)0x0;
  if (DAT_00c9af30 == 0) {
    PTR_DAT_008e3780 = &DAT_0088c3fa;
    DAT_00c9c2c4 = (undefined4 *)0x0;
    DAT_00c9c2c0 = (undefined2 *)0x0;
    return 0;
  }
  if ((CodePage_00c9af40 != 0) ||
     (iVar4 = FUN_00835996(0,DAT_00c9af58,0x1004,&CodePage_00c9af40), iVar4 == 0)) {
    puVar5 = _malloc(4);
    puStack_14 = puVar5;
    puVar6 = _malloc(0x202);
    puStack_10 = puVar6;
    pvStack_c = _malloc(0x101);
    if ((puVar5 != (undefined4 *)0x0) &&
       ((puVar6 != (undefined2 *)0x0 && (pvStack_c != (void *)0x0)))) {
      *puVar5 = 0;
      iVar4 = 0;
      do {
        *(char *)(iVar4 + (int)pvStack_c) = (char)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar7 = GetCPInfo(CodePage_00c9af40,&_Stack_28);
      if ((BVar7 != 0) && (_Stack_28.MaxCharSize < 6)) {
        DAT_008e37d0 = _Stack_28.MaxCharSize & 0xffff;
        if ((1 < DAT_008e37d0) && (_Stack_28.LeadByte[0] != '\0')) {
          pBVar8 = _Stack_28.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar9 = (uint)pBVar8[-1]; (int)uVar9 <= (int)(uint)bVar3; uVar9 = uVar9 + 1) {
              *(undefined1 *)(uVar9 + (int)pvStack_c) = 0;
              bVar3 = *pBVar8;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        puVar2 = puVar6 + 1;
        iVar4 = FUN_00830fb8(1,pvStack_c,0x100,puVar2,0,0,0);
        if (iVar4 != 0) {
          *puVar6 = 0;
          if ((1 < (int)DAT_008e37d0) && (_Stack_28.LeadByte[0] != '\0')) {
            pBVar8 = _Stack_28.LeadByte + 1;
            do {
              if (*pBVar8 == 0) break;
              uVar9 = (uint)pBVar8[-1];
              if (uVar9 <= *pBVar8) {
                puVar10 = puVar6 + uVar9 + 1;
                do {
                  *puVar10 = 0x8000;
                  uVar9 = uVar9 + 1;
                  puVar10 = puVar10 + 1;
                  puVar6 = puStack_10;
                } while ((int)uVar9 <= (int)(uint)*pBVar8);
              }
              pBVar1 = pBVar8 + 1;
              pBVar8 = pBVar8 + 2;
            } while (*pBVar1 != 0);
          }
          DAT_00c9c2c4 = puStack_14;
          PTR_DAT_008e3780 = (undefined *)puVar2;
          DAT_00c9c2c0 = puVar6;
                    /* WARNING: Subroutine does not return */
          _free(pvStack_c);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  _free(puStack_14);
}

