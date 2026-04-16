/*
 * Decompiled function
 * Entry address: 0x82567c
 * Signature: undefined FUN_0082567c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825550 @ 0x825550 | (global)
 * CALLEE: _strcmp @ 0x8263c0 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _memcpy @ 0x8266f0 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: FUN_00830fb8 @ 0x830fb8 | (global)
 * CALLEE: _memcmp @ 0x830f00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: UINT * | UINT
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 * TYPE: ushort[4] | ushort[4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082567c(undefined4 param_1)

{
  UINT UVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  UINT *pUVar6;
  UINT UVar7;
  int unaff_ESI;
  uint unaff_retaddr;
  undefined1 auStack_1c4 [256];
  char acStack_c4 [132];
  undefined1 auStack_40 [8];
  UINT UStack_38;
  ushort auStack_30 [4];
  uint uStack_28;
  UINT UStack_20;
  UINT UStack_1c;
  void *pvStack_18;
  undefined *puStack_14;
  UINT UStack_10;
  undefined *puStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iVar3 = FUN_00825550(param_1,acStack_c4,auStack_30,&UStack_10);
  uVar5 = 0;
  if (iVar3 != 0) {
    iVar3 = _strcmp(acStack_c4,(char *)(&DAT_008e3054)[unaff_ESI * 3]);
    if (iVar3 != 0) {
      sVar4 = _strlen(acStack_c4);
      pvStack_18 = _malloc(sVar4 + 1);
      if (pvStack_18 == (void *)0x0) {
        return 0;
      }
      puStack_14 = (undefined *)(&DAT_008e3054)[unaff_ESI * 3];
      uStack_28 = (&DAT_00c9af28)[unaff_ESI];
      puStack_c = &DAT_00c9af4c + unaff_ESI * 6;
      _memcpy(auStack_40,puStack_c,6);
      UStack_1c = CodePage_00c9af40;
      uVar5 = FUN_00826590(pvStack_18,acStack_c4);
      (&DAT_008e3054)[unaff_ESI * 3] = uVar5;
      (&DAT_00c9af28)[unaff_ESI] = (uint)auStack_30[0];
      _memcpy(puStack_c,auStack_30,6);
      uVar2 = DAT_008e37c0;
      if (unaff_ESI == 2) {
        puStack_c = (undefined *)0x0;
        CodePage_00c9af40 = UStack_10;
        UStack_20 = DAT_008e2f3c;
        pUVar6 = &DAT_008e2f18;
        UVar7 = DAT_008e2f38;
        do {
          if (UStack_10 == *pUVar6) {
            DAT_008e2f18 = (&DAT_008e2f18)[(int)puStack_c * 2];
            DAT_008e2f1c = (&DAT_008e2f1c)[(int)puStack_c * 2];
            (&DAT_008e2f18)[(int)puStack_c * 2] = UVar7;
            (&DAT_008e2f1c)[(int)puStack_c * 2] = UStack_20;
            break;
          }
          UStack_38 = *pUVar6;
          puStack_c = puStack_c + 1;
          *pUVar6 = UVar7;
          UVar1 = pUVar6[1];
          pUVar6[1] = UStack_20;
          pUVar6 = pUVar6 + 2;
          UVar7 = UStack_38;
          UStack_20 = UVar1;
        } while ((int)pUVar6 < 0x8e2f40);
        uVar2 = DAT_008e2f1c;
        if (puStack_c == (undefined *)0x5) {
          iVar3 = FUN_00830fb8(1,&DAT_00888188,0x7f,auStack_1c4,UStack_10,DAT_00c9af30,1);
          if (iVar3 == 0) {
            DAT_008e2f1c = 0;
          }
          else {
            iVar3 = _memcmp(auStack_1c4,&DAT_00888088,0xfe);
            DAT_008e2f1c = (uint)(iVar3 == 0);
          }
          DAT_008e2f18 = CodePage_00c9af40;
          uVar2 = DAT_008e2f1c;
        }
      }
      DAT_008e37c0 = uVar2;
      if (unaff_ESI == 1) {
        DAT_00c9af44 = UStack_10;
      }
      iVar3 = (**(code **)(&DAT_008e3058 + unaff_ESI * 0xc))();
      if (iVar3 != 0) {
        (&DAT_008e3054)[unaff_ESI * 3] = puStack_14;
                    /* WARNING: Subroutine does not return */
        _free(pvStack_18);
      }
      if (puStack_14 != &DAT_008e2eb8) {
                    /* WARNING: Subroutine does not return */
        _free(puStack_14);
      }
    }
    uVar5 = (&DAT_008e3054)[unaff_ESI * 3];
  }
  return uVar5;
}

