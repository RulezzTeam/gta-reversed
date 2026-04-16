/*
 * Decompiled function
 * Entry address: 0x4dba10
 * Signature: undefined FUN_004dba10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_0055e650 @ 0x55e650 | (global)
 * CALLEE: FUN_004da030 @ 0x4da030 | (global)
 * CALLEE: FUN_004db150 @ 0x4db150 | (global)
 * CALLEE: FUN_004da830 @ 0x4da830 | (global)
 * CALLEE: FUN_004da540 @ 0x4da540 | (global)
 * CALLEE: FUN_004db450 @ 0x4db450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004dba10(undefined1 param_1,undefined1 param_2,undefined4 param_3,float *param_4,
                 undefined4 param_5,float param_6,int param_7,undefined4 param_8)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  undefined4 uVar7;
  
  cVar2 = FUN_004d88c0(0x27);
  if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x204) != 300)) && (param_6 < 0.0 == (param_6 == 0.0)))
  {
    iVar6 = 0;
    do {
      iVar3 = in_ECX;
      iVar5 = unaff_retaddr;
      if (iVar6 == 0) {
        iVar3 = unaff_retaddr;
        iVar5 = in_ECX;
      }
      if ((*(byte *)(iVar5 + 0x36) & 7) != 2) {
        sVar1 = *(short *)(iVar5 + 0x22);
        if (sVar1 == 0x158) {
          if (iVar6 == 0) {
            param_1 = 0x2d;
          }
          else {
            param_2 = 0x2d;
          }
        }
        else if (sVar1 == 0x16b) {
          if (iVar6 == 0) {
            param_1 = 0xbe;
          }
          else {
            param_2 = 0xbe;
          }
        }
        else if (((sVar1 == 0x156) || (sVar1 == 0x16c)) || (sVar1 == 0x157)) {
          if (iVar6 == 0) {
            param_1 = 0xbf;
          }
          else {
            param_2 = 0xbf;
          }
        }
        else {
          uVar4 = (uint)sVar1;
          if (uVar4 == DAT_008cd774) {
            if (iVar6 == 0) {
              param_1 = 0xc1;
            }
            else {
              param_2 = 0xc1;
            }
          }
          else if (uVar4 == DAT_008cd77c) {
            if (iVar6 == 0) {
              param_1 = 0xc2;
            }
            else {
              param_2 = 0xc2;
            }
          }
          else if (uVar4 == DAT_008cd6f4) {
            if (iVar6 == 0) {
              param_1 = 0xaf;
            }
            else {
              param_2 = 0xaf;
            }
          }
          else if (uVar4 == DAT_008cd780) {
            if (iVar6 == 0) {
              param_1 = 0x2b;
            }
            else {
              param_2 = 0x2b;
            }
          }
          else {
            cVar2 = FUN_004da030();
            if ((cVar2 != '\0') && (*(char *)(iVar5 + 0x40) < '\0')) {
              if (iVar6 == 0) {
                param_1 = 0xc0;
              }
              else {
                param_2 = 0xc0;
              }
            }
          }
        }
        goto LAB_004dbc34;
      }
      if ((((iVar3 == 0) || ((*(byte *)(iVar3 + 0x36) & 7) != 1)) || (param_4 == (float *)0x0)) ||
         (iVar3 = *(int *)(iVar5 + 0x14),
         *(float *)(iVar3 + 0x20) * *param_4 +
         *(float *)(iVar3 + 0x24) * param_4[1] + *(float *)(iVar3 + 0x28) * param_4[2] <= 0.6))
      goto LAB_004dbb0d;
      if (*(int *)(iVar5 + 0x594) == 10) {
LAB_004dbb2b:
        if (iVar6 == 0) {
          param_1 = 0xbc;
        }
        else {
          param_2 = 0xbc;
        }
      }
      else if (iVar6 == 0) {
        iVar3 = FUN_0055e650(param_2);
        if (iVar3 == 1) {
LAB_004dbb0d:
          if (*(int *)(iVar5 + 0x594) == 10) goto LAB_004dbb2b;
          if (iVar6 == 0) {
            param_1 = 0x3f;
          }
          else {
            param_2 = 0x3f;
          }
        }
        else {
          param_1 = 0x43;
        }
      }
      else {
        if ((iVar6 != 1) || (iVar3 = FUN_0055e650(param_1), iVar3 == 1)) goto LAB_004dbb0d;
        param_2 = 0x43;
      }
LAB_004dbc34:
      uVar7 = param_8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if ((char)param_7 != '\0') {
      FUN_004db150(in_ECX,unaff_retaddr,param_1,param_2,param_5,param_3);
      return;
    }
    if ((char)param_8 == '\0') {
      cVar2 = FUN_004da830(in_ECX,unaff_retaddr,param_1,param_2,&param_7);
      if (cVar2 != '\x01') {
        if (cVar2 != '\x02') {
          FUN_004db150(in_ECX,unaff_retaddr,param_1,param_2,param_5,param_3);
          return;
        }
        iVar6 = param_7 * 0x14;
        *(int *)(iVar6 + 0x216) = DAT_00b7cb84 + 100;
        if (*(int *)(iVar6 + 0x212) == 0) {
          return;
        }
        FUN_004da540(*(int *)(iVar6 + 0x212),*(undefined4 *)((param_7 * 5 + 0x82) * 4 + 2),
                     *(undefined4 *)(iVar6 + 0x20e),*(undefined1 *)(iVar6 + 0x21b),
                     *(undefined1 *)(iVar6 + 0x21c),param_5,param_3,0);
        return;
      }
      uVar7 = 0;
    }
    else {
      cVar2 = FUN_004da830(in_ECX,unaff_retaddr,param_1,param_2,&param_7);
      if (cVar2 == '\x02') {
        iVar6 = param_7 * 0x14;
        *(int *)(iVar6 + 0x216) = DAT_00b7cb84 + 100;
        if (*(int *)(iVar6 + 0x212) == 0) {
          return;
        }
        FUN_004da540(*(int *)(iVar6 + 0x212),*(undefined4 *)((param_7 * 5 + 0x82) * 4 + 2),
                     *(undefined4 *)(iVar6 + 0x20e),*(undefined1 *)(iVar6 + 0x21b),
                     *(undefined1 *)(iVar6 + 0x21c),param_5,param_3,uVar7);
        return;
      }
    }
    FUN_004db450(in_ECX,unaff_retaddr,param_1,param_2,param_5,param_3,uVar7);
  }
  return;
}

