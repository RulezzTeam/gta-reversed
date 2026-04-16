/*
 * Decompiled function
 * Entry address: 0x82f36b
 * Signature: undefined FUN_0082f36b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (register, 0x4, 4) | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ (stack, 0xffffffffffffffdc, 4) | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: ___ascii_stricmp @ 0x82abc0 | (global)
 * CALLEE: FUN_0082f12b @ 0x82f12b | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_0082f36b(int param_1,int param_2,undefined2 *param_3,int *param_4,uint *param_5,int param_6
                 )

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  size_t _Size;
  undefined1 *_Memory;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uStack_4c;
  char cStack_45;
  byte *pbStack_44;
  short sStack_34;
  short sStack_32;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  code *pcStack_24;
  byte *pbStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0088c3e8;
  uStack_c = 0x82f377;
  if (param_2 == 0) {
    pbVar7 = *(byte **)(param_6 + 0xa0);
  }
  else if (param_2 == 1) {
    pbVar7 = *(byte **)(param_6 + 0xa4);
  }
  else {
    pbVar7 = *(byte **)(param_6 + 0xa8);
  }
  pbStack_20 = pbVar7;
  if (*(int *)(param_6 + 0xb0) != 1) {
    pcStack_24 = GetDateFormatA_exref;
    if (param_2 == 2) {
      pcStack_24 = GetTimeFormatA_exref;
    }
    sStack_34 = param_3[10] + 0x76c;
    sStack_32 = param_3[8] + 1;
    uStack_2e = param_3[6];
    uStack_2c = param_3[4];
    uStack_2a = param_3[2];
    uStack_28 = *param_3;
    uStack_26 = 0;
    _Size = (*pcStack_24)(*(undefined4 *)(param_6 + 0xac),0,&sStack_34,pbVar7,0,0);
    if (_Size != 0) {
      bVar3 = false;
      puStack_1c = &stack0xffffffa4;
      _Memory = &stack0xffffffa4;
      puStack_8 = (undefined *)0xffffffff;
      puVar1 = &stack0xffffffa4;
      if (&stack0x00000000 == (undefined1 *)0x5c) {
        _Memory = _malloc(_Size);
        if (_Memory == (undefined1 *)0x0) goto LAB_0082f4c3;
        bVar3 = true;
        puVar1 = puStack_1c;
      }
      puStack_1c = puVar1;
      iVar4 = (*pcStack_24)(*(undefined4 *)(param_6 + 0xac),0,&sStack_34,pbVar7,_Memory,_Size);
      puVar1 = _Memory;
      while ((iVar4 = iVar4 + -1, 0 < iVar4 && (*param_5 != 0))) {
        *(undefined1 *)*param_4 = *puVar1;
        *param_4 = *param_4 + 1;
        puVar1 = puVar1 + 1;
        *param_5 = *param_5 - 1;
      }
      if (!bVar3) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
  }
LAB_0082f4c3:
  bVar2 = *pbVar7;
  do {
    if ((bVar2 == 0) || (*param_5 == 0)) {
      return;
    }
    cStack_45 = '\0';
    uStack_4c = 0;
    pbStack_44 = pbVar7;
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      pbStack_44 = pbStack_44 + 1;
      uVar6 = uVar5 + 1;
    } while (*pbStack_44 == bVar2);
    if ((char)bVar2 < 'e') {
      if (bVar2 == 100) {
        if (uVar5 == 0) {
          uStack_4c = 1;
        }
        else if (uVar5 != 1) {
          if (uVar5 == 2) {
            cStack_45 = 'a';
          }
          else if (uVar5 == 3) {
            cStack_45 = 'A';
          }
          goto LAB_0082f71e;
        }
        cStack_45 = 'd';
        goto LAB_0082f71e;
      }
      if (bVar2 != 0x27) {
        if (bVar2 == 0x41) {
LAB_0082f524:
          iVar4 = ___ascii_stricmp((char *)pbVar7,"am/pm");
          if (iVar4 == 0) {
            pbStack_44 = pbVar7 + 5;
          }
          else {
            iVar4 = ___ascii_stricmp((char *)pbVar7,(char *)&PTR_LAB_0088c3d8);
            if (iVar4 == 0) {
              pbStack_44 = pbVar7 + 3;
            }
          }
          cStack_45 = 'p';
        }
        else if (bVar2 == 0x48) {
          if (uVar5 == 0) {
            uStack_4c = 1;
          }
          else if (uVar6 != 2) goto LAB_0082f71e;
          cStack_45 = 'H';
        }
        else if (bVar2 == 0x4d) {
          if (uVar5 == 0) {
            uStack_4c = 1;
          }
          else if (uVar5 != 1) {
            if (uVar5 == 2) {
              cStack_45 = 'b';
            }
            else if (uVar5 == 3) {
              cStack_45 = 'B';
            }
            goto LAB_0082f71e;
          }
          cStack_45 = 'm';
        }
        else if (bVar2 == 0x61) goto LAB_0082f524;
        goto LAB_0082f71e;
      }
      pbStack_44 = pbVar7 + uVar6;
      if ((uVar6 & 1) != 0) {
        while( true ) {
          bVar2 = *pbStack_44;
          if ((bVar2 == 0) || (*param_5 == 0)) goto LAB_0082f76a;
          if (bVar2 == 0x27) break;
          if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)bVar2 * 2) & 0x80) != 0) &&
             (1 < *param_5)) {
            *(byte *)*param_4 = bVar2;
            *param_4 = *param_4 + 1;
            pbStack_44 = pbStack_44 + 1;
            *param_5 = *param_5 - 1;
          }
          *(byte *)*param_4 = *pbStack_44;
          *param_4 = *param_4 + 1;
          pbStack_44 = pbStack_44 + 1;
          *param_5 = *param_5 - 1;
        }
        pbStack_44 = pbStack_44 + 1;
      }
    }
    else {
      if (bVar2 == 0x68) {
        if (uVar5 == 0) {
          uStack_4c = 1;
        }
        else if (uVar6 != 2) goto LAB_0082f71e;
        cStack_45 = 'I';
      }
      else if (bVar2 == 0x6d) {
        if (uVar5 == 0) {
          uStack_4c = 1;
        }
        else if (uVar6 != 2) goto LAB_0082f71e;
        cStack_45 = 'M';
      }
      else if (bVar2 == 0x73) {
        if (uVar5 == 0) {
          uStack_4c = 1;
        }
        else if (uVar6 != 2) goto LAB_0082f71e;
        cStack_45 = 'S';
      }
      else {
        if (bVar2 == 0x74) {
          if (*(int *)(param_3 + 4) < 0xc) {
            pbVar7 = *(byte **)(param_6 + 0x98);
          }
          else {
            pbVar7 = *(byte **)(param_6 + 0x9c);
          }
          while ((0 < (int)uVar6 && (*param_5 != 0))) {
            if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)*pbVar7 * 2) & 0x80) != 0) &&
               (1 < *param_5)) {
              *(byte *)*param_4 = *pbVar7;
              *param_4 = *param_4 + 1;
              pbVar7 = pbVar7 + 1;
              *param_5 = *param_5 - 1;
            }
            *(byte *)*param_4 = *pbVar7;
            *param_4 = *param_4 + 1;
            pbVar7 = pbVar7 + 1;
            *param_5 = *param_5 - 1;
            uVar6 = uVar6 - 1;
          }
          goto LAB_0082f76a;
        }
        if (bVar2 == 0x79) {
          if (uVar5 == 1) {
            cStack_45 = 'y';
          }
          else if (uVar5 == 3) {
            cStack_45 = 'Y';
          }
        }
      }
LAB_0082f71e:
      if (cStack_45 == '\0') {
        if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)*pbVar7 * 2) & 0x80) != 0) &&
           (1 < *param_5)) {
          *(byte *)*param_4 = *pbVar7;
          *param_4 = *param_4 + 1;
          pbVar7 = pbVar7 + 1;
          *param_5 = *param_5 - 1;
        }
        *(byte *)*param_4 = *pbVar7;
        *param_4 = *param_4 + 1;
        pbStack_44 = pbVar7 + 1;
        *param_5 = *param_5 - 1;
      }
      else {
        FUN_0082f12b(param_1,param_6,uStack_4c);
      }
    }
LAB_0082f76a:
    bVar2 = *pbStack_44;
    pbVar7 = pbStack_44;
  } while( true );
}

