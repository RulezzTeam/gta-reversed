/*
 * Decompiled function
 * Entry address: 0x83319e
 * Signature: undefined FUN_0083319e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858058 | (global)
 * CALLEE: FUN_00832f45 @ 0x832f45 | (global)
 * CALLEE: setSBCS @ 0x832f74 | (global)
 * CALLEE: FUN_00832f9d @ 0x832f9d | (global)
 * TYPE: uint | uint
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
 * TYPE: BYTE * | BYTE
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: byte | byte
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0083319e(UINT param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  BOOL BVar6;
  BYTE *pBVar7;
  int iVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  uint unaff_retaddr;
  _cpinfo _Stack_20;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (param_1 != 0) {
    iVar9 = 0;
    uVar5 = 0;
    do {
      if (*(UINT *)((int)&DAT_008e39f0 + uVar5) == param_1) {
        puVar12 = &DAT_00c9c0a0;
        for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        uStack_c = 0;
        *(undefined1 *)puVar12 = 0;
        pbVar10 = (byte *)(iVar9 * 0x30 + 0x8e3a00);
        do {
          bVar4 = *pbVar10;
          pbVar11 = pbVar10;
          while ((bVar4 != 0 && (bVar3 = pbVar11[1], bVar3 != 0))) {
            uVar5 = (uint)bVar4;
            if (uVar5 <= bVar3) {
              bVar4 = (&DAT_008e39e8)[uStack_c];
              do {
                pbVar2 = (byte *)((int)&DAT_00c9c0a0 + uVar5 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar5 = uVar5 + 1;
              } while (uVar5 <= bVar3);
            }
            pbVar11 = pbVar11 + 2;
            bVar4 = *pbVar11;
          }
          uStack_c = uStack_c + 1;
          pbVar10 = pbVar10 + 8;
        } while (uStack_c < 4);
        CodePage_00c9c1a4 = param_1;
        DAT_00c9c088 = 1;
        DAT_00c9c080 = FUN_00832f45();
        DAT_00c9c1b0 = *(undefined4 *)(&DAT_008e39f4 + extraout_ECX);
        DAT_00c9c1b4 = *(undefined4 *)(&DAT_008e39f8 + extraout_ECX);
        DAT_00c9c1b8 = *(undefined4 *)(&DAT_008e39fc + extraout_ECX);
        goto LAB_00833318;
      }
      uVar5 = uVar5 + 0x30;
      iVar9 = iVar9 + 1;
    } while (uVar5 < 0xf0);
    BVar6 = GetCPInfo(param_1,&_Stack_20);
    if (BVar6 == 1) {
      puVar12 = &DAT_00c9c0a0;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      *(undefined1 *)puVar12 = 0;
      CodePage_00c9c1a4 = param_1;
      DAT_00c9c080 = 0;
      if (_Stack_20.MaxCharSize < 2) {
        DAT_00c9c088 = 0;
      }
      else {
        if (_Stack_20.LeadByte[0] != '\0') {
          pBVar7 = _Stack_20.LeadByte + 1;
          do {
            bVar4 = *pBVar7;
            if (bVar4 == 0) break;
            for (uVar5 = (uint)pBVar7[-1]; uVar5 <= bVar4; uVar5 = uVar5 + 1) {
              pbVar10 = (byte *)((int)&DAT_00c9c0a0 + uVar5 + 1);
              *pbVar10 = *pbVar10 | 4;
            }
            pBVar1 = pBVar7 + 1;
            pBVar7 = pBVar7 + 2;
          } while (*pBVar1 != 0);
        }
        uVar5 = 1;
        do {
          pbVar10 = (byte *)((int)&DAT_00c9c0a0 + uVar5 + 1);
          *pbVar10 = *pbVar10 | 8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xff);
        DAT_00c9c080 = FUN_00832f45();
        DAT_00c9c088 = extraout_ECX_00;
      }
      DAT_00c9c1b0 = 0;
      DAT_00c9c1b4 = 0;
      DAT_00c9c1b8 = 0;
      goto LAB_00833318;
    }
    if (DAT_00c9af8c == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00833318:
  FUN_00832f9d();
  return 0;
}

