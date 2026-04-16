/*
 * Decompiled function
 * Entry address: 0x835f6d
 * Signature: undefined FUN_00835f6d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: FUN_0083660b @ 0x83660b | (global)
 * CALLEE: FUN_008363d3 @ 0x8363d3 | (global)
 * CALLEE: ___shl_12 @ 0x835e2e | (global)
 * CALLEE: ___shr_12 @ 0x835e5c | (global)
 * CALLEE: ___add_12 @ 0x835dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00835f6d(int param_1,uint param_2,short *param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  uint unaff_retaddr;
  char *pcVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined1 uStack_12;
  char cStack_11;
  int iStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  uVar3 = (uint)param_3 & 0x7fff;
  uStack_28 = 0xcc;
  uStack_27 = 0xcc;
  uStack_26 = 0xcc;
  uStack_25 = 0xcc;
  uStack_24 = 0xcc;
  uStack_23 = 0xcc;
  uStack_22 = 0xcc;
  uStack_21 = 0xcc;
  uStack_20 = 0xcc;
  uStack_1f = 0xcc;
  uStack_1e = 0xfb;
  uStack_1d = 0x3f;
  uStack_c = 1;
  if (((uint)param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
LAB_008360e6:
    *(undefined1 *)(param_6 + 2) = 0x30;
LAB_008361ec:
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 5) = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    uStack_c = 1;
  }
  else {
    if ((short)uVar3 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if ((((uint)param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0083605c;
          pcVar8 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_0083605c:
            pcVar8 = "1#QNAN";
            goto LAB_00836061;
          }
          pcVar8 = "1#IND";
        }
        FUN_00826590(param_6 + 2,pcVar8);
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
      else {
        pcVar8 = "1#SNAN";
LAB_00836061:
        FUN_00826590(param_6 + 2,pcVar8);
        *(undefined1 *)((int)param_6 + 3) = 6;
      }
      return 0;
    }
    uStack_1c = 0;
    uStack_1a = (undefined2)param_1;
    uStack_18 = (undefined2)((uint)param_1 >> 0x10);
    sVar6 = (short)(((uVar3 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar3 * 0x4d10 >>
                   0x10);
    uStack_12 = (undefined1)uVar3;
    cStack_11 = (char)(uVar3 >> 8);
    uStack_16 = (undefined2)param_2;
    uStack_14 = (undefined2)(param_2 >> 0x10);
    FUN_0083660b(&uStack_1c,-(int)sVar6,1);
    if (0x3ffe < CONCAT11(cStack_11,uStack_12)) {
      sVar6 = sVar6 + 1;
      FUN_008363d3(&uStack_1c,&uStack_28);
    }
    *param_6 = sVar6;
    if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) goto LAB_008360e6;
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar7 = CONCAT11(cStack_11,uStack_12) - 0x3ffe;
    uStack_12 = 0;
    cStack_11 = '\0';
    param_3 = (short *)0x8;
    do {
      ___shl_12(&uStack_1c);
      param_3 = (short *)((int)param_3 + -1);
    } while (param_3 != (short *)0x0);
    if (iVar7 < 0) {
      for (uVar3 = -iVar7 & 0xff; uVar3 != 0; uVar3 = uVar3 - 1) {
        ___shr_12(&uStack_1c);
      }
    }
    iStack_10 = param_4 + 1;
    psVar4 = param_6 + 2;
    param_3 = psVar4;
    if (0 < iStack_10) {
      do {
        uStack_34 = CONCAT22(uStack_1a,uStack_1c);
        uStack_30 = CONCAT22(uStack_16,uStack_18);
        uStack_2c = CONCAT13(cStack_11,CONCAT12(uStack_12,uStack_14));
        ___shl_12(&uStack_1c);
        ___shl_12(&uStack_1c);
        ___add_12(&uStack_1c,&uStack_34);
        ___shl_12(&uStack_1c);
        cVar2 = cStack_11;
        cStack_11 = '\0';
        psVar4 = (short *)((int)param_3 + 1);
        iStack_10 = iStack_10 + -1;
        *(char *)param_3 = cVar2 + '0';
        param_3 = psVar4;
      } while (iStack_10 != 0);
    }
    psVar5 = psVar4 + -1;
    psVar1 = param_6 + 2;
    if (*(char *)((int)psVar4 + -1) < '5') {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '0')); psVar5 = (short *)((int)psVar5 + -1)) {
      }
      if (psVar5 < psVar1) {
        *(char *)psVar1 = '0';
        goto LAB_008361ec;
      }
    }
    else {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '9')); psVar5 = (short *)((int)psVar5 + -1)) {
        *(char *)psVar5 = '0';
      }
      if (psVar5 < psVar1) {
        psVar5 = (short *)((int)psVar5 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar5 = (char)*psVar5 + '\x01';
    }
    cVar2 = ((char)psVar5 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar2;
    *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  }
  return uStack_c;
}

