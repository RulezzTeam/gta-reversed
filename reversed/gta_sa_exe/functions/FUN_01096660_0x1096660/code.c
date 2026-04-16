/*
 * Decompiled function
 * Entry address: 0x1096660
 * Signature: undefined FUN_01096660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557956, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557972, 4) | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: __strnicmp @ 0x115d434 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: char[64] | char[64
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01096660(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_2184;
  undefined4 uStack_2180;
  char acStack_217c [64];
  undefined4 uStack_213c;
  char acStack_2138 [16];
  undefined4 uStack_2128;
  char acStack_2124 [4096];
  char acStack_1124 [4100];
  undefined4 uStack_120;
  undefined1 auStack_11c [260];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x109666d;
  uStack_10 = 0;
  iVar1 = (*DAT_01557956)(0x80000006,s_Config_Manager_Enum_0153fe50,&uStack_8);
  if (iVar1 == 0) {
    iStack_c = 0;
    while( true ) {
      uStack_14 = 0xff;
      iVar1 = (*DAT_01557972)(uStack_8,iStack_c,auStack_11c,&uStack_14,0,0,0,0);
      if (iVar1 != 0) break;
      uStack_18 = 0;
      iVar1 = (*DAT_0155794e)(uStack_8,auStack_11c,0,0x20019,&uStack_18);
      if (iVar1 == 0) {
        uStack_120 = 0x1000;
        iVar1 = (*DAT_01557952)(uStack_18,s_HardWareKey_0153fe64,0,0,acStack_1124,&uStack_120);
        if ((iVar1 == 0) && (iVar1 = __strnicmp(acStack_1124,s_SCSI__0153fe70,5), iVar1 == 0)) {
          _sprintf(acStack_2124,s_ENUM__s_0153fe78,acStack_1124);
          iVar1 = (*DAT_0155794e)(0x80000002,acStack_2124,0,0x20019,&uStack_2128);
          if (iVar1 == 0) {
            uStack_213c = 0x10;
            iVar1 = (*DAT_01557952)(uStack_2128,s_Class_0153fe80,0,0,acStack_2138,&uStack_213c);
            if ((iVar1 == 0) && (iVar1 = _strcmp(acStack_2138,s_CDROM_0153fe88), iVar1 == 0)) {
              uStack_2180 = 0x40;
              iVar1 = (*DAT_01557952)(uStack_2128,s_CurrentDriveLetterAssignment_0153fe90,0,0,
                                      acStack_217c,&uStack_2180);
              if ((iVar1 == 0) && (acStack_217c[0] == param_1)) {
                uStack_2184 = 0x80;
                (*DAT_01557952)(uStack_2128,s_ProductId_0153feb0,0,0,param_3,&uStack_2184);
                uStack_2184 = 0x80;
                (*DAT_01557952)(uStack_2128,s_Manufacturer_0153febc,0,0,param_2,&uStack_2184);
                uStack_2184 = 0x80;
                (*DAT_01557952)(uStack_2128,s_RevisionLevel_0153fecc,0,0,param_4,&uStack_2184);
                uStack_10 = 1;
                break;
              }
            }
            (*DAT_01557946)(uStack_2128);
          }
        }
        (*DAT_01557946)(uStack_18);
      }
      iStack_c = iStack_c + 1;
    }
    (*DAT_01557946)(uStack_8);
  }
  else {
    uStack_10 = 0;
  }
  return uStack_10;
}

