/*
 * Decompiled function
 * Entry address: 0x45fff8
 * Qualified namespace: switchD_0045f3ca
 * Class / struct (namespace): switchD_0045f3ca
 * Signature: undefined caseD_0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e2d60 @ 0x6e2d60 | (global)
 * CALLEE: FUN_006f6030 @ 0x6f6030 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_006ce370 @ 0x6ce370 | (global)
 * CALLEE: FUN_006c8d60 @ 0x6c8d60 | (global)
 * CALLEE: FUN_00406491 @ 0x406491 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0045ba90 @ 0x45ba90 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_0059b9f0 @ 0x59b9f0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: FUN_0045c0d0 @ 0x45c0d0 | (global)
 * CALLEE: FUN_006bf820 @ 0x6bf820 | (global)
 * CALLEE: FUN_0045bff0 @ 0x45bff0 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_0045cdb0 @ 0x45cdb0 | (global)
 * CALLEE: thunk_FUN_0156ed70 @ 0x45cea0 | (global)
 * CALLEE: thunk_FUN_00403cf3 @ 0x45ca70 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059adf0 @ 0x59adf0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0052d150 @ 0x52d150 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0045f050 @ 0x45f050 | (global)
 * CALLEE: FUN_0045d060 @ 0x45d060 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x0046000d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 switchD_0045f3ca::caseD_0(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 unaff_EDI;
  int in_stack_00000010;
  void *in_stack_0000005c;
  undefined4 in_stack_00000064;
  float in_stack_0000006c;
  float in_stack_00000070;
  undefined4 *in_stack_00000074;
  
code_r0x0045fff8:
  if ((&DAT_0097fb7c)[*(byte *)(unaff_EBX + 2)] == '\x02') {
    FUN_0045f050();
    ExceptionList = in_stack_0000005c;
    return 1;
  }
  uVar7 = *(byte *)(unaff_EBX + 2) + 1 & 0x80000007;
  *(char *)(unaff_EBX + 2) = (char)uVar7;
  *unaff_EBX = 0;
  unaff_EBX[1] = (int)(&DAT_0097fb88 + uVar7 * 100000);
switchD_0045f3ca_caseD_b:
  iVar3 = *unaff_EBX;
  pcVar1 = (char *)(iVar3 + unaff_EBX[1]);
  if (*pcVar1 == '\b') {
    *unaff_EBX = *unaff_EBX + 4;
    FUN_0045d060();
    ExceptionList = in_stack_0000005c;
    return 0;
  }
  switch(*pcVar1) {
  case '\0':
    goto code_r0x0045fff8;
  case '\x01':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        switch(pcVar1[0x30]) {
        case '\0':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x988,in_stack_0000006c);
          in_stack_00000064 = 2;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006b0a90((int)*(short *)(pcVar1 + 0x1a),2,1);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
          break;
        case '\x01':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x99c,in_stack_0000006c);
          in_stack_00000064 = 5;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006c8d60((int)*(short *)(pcVar1 + 0x1a),2);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
          break;
        case '\x02':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x9bc,in_stack_0000006c);
          in_stack_00000064 = 4;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006ce370((int)*(short *)(pcVar1 + 0x1a),2);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
          break;
        default:
          goto switchD_0045f421_caseD_3;
        case '\x05':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x7e8,in_stack_0000006c);
          in_stack_00000064 = 1;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006f2940((int)*(short *)(pcVar1 + 0x1a),2);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
          break;
        case '\x06':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x6ac,in_stack_0000006c);
          in_stack_00000064 = 0;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006f6030((int)*(short *)(pcVar1 + 0x1a),2);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
          break;
        case '\v':
          in_stack_0000006c = (float)(iVar3 << 8);
          in_stack_00000010 = FUN_006e2d60(0x9f4,in_stack_0000006c);
          in_stack_00000064 = 3;
          if (in_stack_00000010 != 0) {
            unaff_EBP = (undefined4 *)FUN_006d03a0((int)*(short *)(pcVar1 + 0x1a),2);
            in_stack_00000064 = unaff_EDI;
            goto switchD_0045f421_caseD_3;
          }
        }
        unaff_EBP = (undefined4 *)0x0;
        in_stack_00000064 = unaff_EDI;
switchD_0045f421_caseD_3:
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        uVar2 = FUN_00406491();
        return uVar2;
      }
      FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045ba90(iVar3,in_stack_00000070);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x34;
    break;
  case '\x02':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        in_stack_0000006c = (float)(iVar3 << 8);
        in_stack_00000010 = FUN_006e2d60(0x814,in_stack_0000006c);
        in_stack_00000064 = 7;
        if (in_stack_00000010 == 0) {
          unaff_EBP = (undefined4 *)0x0;
        }
        else {
          unaff_EBP = (undefined4 *)FUN_006bf430((int)*(short *)(pcVar1 + 0x1a),2);
        }
        unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
        *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
        in_stack_00000064 = 0xffffffff;
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        FUN_0059b9f0(unaff_EBP[5]);
        *(char *)(unaff_EBP + 0x10d) = pcVar1[0x2d];
        *(char *)((int)unaff_EBP + 0x435) = pcVar1[0x2e];
        FUN_00563220(unaff_EBP);
      }
      else {
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045c0d0(iVar3,in_stack_00000070);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x38;
    break;
  case '\x03':
    thunk_FUN_0156ed70(pcVar1,0,0);
    *unaff_EBX = *unaff_EBX + 8;
    goto switchD_0045f3ca_caseD_b;
  case '\x04':
    if ((*(byte *)((&DAT_0097f838)[(byte)pcVar1[1]] + DAT_00b74490[1]) & 0x80) == 0) {
      thunk_FUN_00403cf3((&DAT_0097f838)[(byte)pcVar1[1]] * 0x7c4 + *DAT_00b74490,in_stack_00000070)
      ;
    }
    else {
      thunk_FUN_00403cf3(0,in_stack_00000070);
    }
    goto switchD_0045f3ca_caseD_b;
  case '\x05':
    in_stack_0000006c = 1.0 - in_stack_00000070;
    pfVar4 = (float *)&DAT_00b6f9a4;
    do {
      pfVar5 = pfVar4 + 4;
      pfVar4[-2] = in_stack_0000006c * pfVar4[-2];
      pfVar4[-1] = in_stack_0000006c * pfVar4[-1];
      *pfVar4 = in_stack_0000006c * *pfVar4;
      pfVar4 = pfVar5;
    } while ((int)pfVar5 < 0xb6f9d5);
    FUN_0059bcf0(pcVar1 + 4);
    in_stack_00000064 = 0xb;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 4;
      *(float *)(&stack0x00000004 + iVar3 * 4) =
           in_stack_00000070 * *(float *)(&stack0x00000004 + iVar3 * 4);
      *(float *)(&stack0x00000008 + iVar3 * 4) =
           in_stack_00000070 * *(float *)(&stack0x00000008 + iVar3 * 4);
      *(float *)(&stack0x0000000c + iVar3 * 4) =
           in_stack_00000070 * *(float *)(&stack0x0000000c + iVar3 * 4);
    } while (iVar3 < 0xd);
    FUN_0059adf0(&stack0x00000014);
    iVar3 = *(int *)(DAT_00b6f97c + 4);
    *(undefined4 *)(iVar3 + 0x40) = DAT_00b6f9cc;
    *(undefined4 *)(iVar3 + 0x44) = DAT_00b6f9d0;
    *(undefined4 *)(iVar3 + 0x48) = DAT_00b6f9d4;
    *(undefined4 *)(iVar3 + 0x30) = DAT_00b6f9ac;
    *(undefined4 *)(iVar3 + 0x34) = DAT_00b6f9b0;
    *(undefined4 *)(iVar3 + 0x38) = DAT_00b6f9b4;
    *(undefined4 *)(iVar3 + 0x20) = DAT_00b6f9bc;
    *(undefined4 *)(iVar3 + 0x24) = DAT_00b6f9c0;
    *(undefined4 *)(iVar3 + 0x28) = DAT_00b6f9c4;
    *(undefined4 *)(iVar3 + 0x10) = DAT_00b6f99c;
    *(undefined4 *)(iVar3 + 0x14) = DAT_00b6f9a0;
    *(undefined4 *)(iVar3 + 0x18) = DAT_00b6f9a4;
    DAT_0097f678 = DAT_0097f678 * in_stack_0000006c + in_stack_00000070 * *(float *)(pcVar1 + 0x4c);
    DAT_0097f674 = DAT_0097f674 * in_stack_0000006c + in_stack_00000070 * *(float *)(pcVar1 + 0x50);
    DAT_0097f670 = DAT_0097f670 * in_stack_0000006c + in_stack_00000070 * *(float *)(pcVar1 + 0x54);
    DAT_0097f66d = pcVar1[1] != '\0';
    *unaff_EBX = *unaff_EBX + 0x58;
    in_stack_00000064 = unaff_EDI;
    FUN_0059acd0();
    goto switchD_0045f3ca_caseD_b;
  case '\x06':
    FUN_0052d150(pcVar1[1],pcVar1[2],0);
    *unaff_EBX = *unaff_EBX + 4;
    goto switchD_0045f3ca_caseD_b;
  case '\a':
    _DAT_00c81320 = (ushort)(byte)pcVar1[1];
    _DAT_00c8131c = (ushort)(byte)pcVar1[2];
    DAT_00c8130c = *(undefined4 *)(pcVar1 + 4);
    *unaff_EBX = *unaff_EBX + 8;
    goto switchD_0045f3ca_caseD_b;
  case '\b':
    *unaff_EBX = iVar3 + 4;
    goto switchD_0045f3ca_caseD_b;
  case '\t':
    if (in_stack_00000074 != (undefined4 *)0x0) {
      *in_stack_00000074 = *(undefined4 *)(pcVar1 + 4);
    }
    DAT_00b7cb84 = *(undefined4 *)(pcVar1 + 4);
    *unaff_EBX = *unaff_EBX + 8;
    goto switchD_0045f3ca_caseD_b;
  case '\n':
    (&DAT_00c7c760)[(uint)(byte)pcVar1[3] * 0x2c] = 1;
    (&DAT_00c7c748)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 4);
    (&DAT_00c7c74c)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 8);
    (&DAT_00c7c750)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0xc);
    (&DAT_00c7c754)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x10);
    (&DAT_00c7c758)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x14);
    (&DAT_00c7c75c)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x18);
    *unaff_EBX = *unaff_EBX + 0x1c;
  default:
    goto switchD_0045f3ca_caseD_b;
  case '\f':
    DAT_00b6f084 = *(undefined4 *)(pcVar1 + 4);
    DAT_00b6f154 = *(undefined4 *)(pcVar1 + 8);
    DAT_00c7c70c = pcVar1[0xd] & 1;
    DAT_00c7c70d = (byte)pcVar1[0xd] >> 1 & 1;
    DAT_00b72914 = (uint)(byte)pcVar1[0xc];
    *unaff_EBX = *unaff_EBX + 0x10;
    goto switchD_0045f3ca_caseD_b;
  case '\r':
    iVar3 = (&DAT_0097f680)[*(short *)(pcVar1 + 2)];
    if (-1 < iVar3) {
      if ((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) {
        unaff_EBP = (undefined4 *)0x0;
        *unaff_EBX = *unaff_EBX + 4;
        goto switchD_0045f3ca_caseD_b;
      }
      unaff_EBP = (undefined4 *)(iVar3 * 0xa18 + *DAT_00b74494);
      if (unaff_EBP != (undefined4 *)0x0) {
        FUN_00563280(unaff_EBP);
        (**(code **)*unaff_EBP)(1);
      }
    }
    *unaff_EBX = *unaff_EBX + 4;
    goto switchD_0045f3ca_caseD_b;
  case '\x0e':
    iVar3 = (&DAT_0097f838)[*(short *)(pcVar1 + 2)];
    if (((-1 < iVar3) && ((*(byte *)(iVar3 + DAT_00b74490[1]) & 0x80) == 0)) &&
       (puVar6 = (undefined4 *)(iVar3 * 0x7c4 + *DAT_00b74490), puVar6 != (undefined4 *)0x0)) {
      FUN_00563280(puVar6);
      (**(code **)*puVar6)(1);
    }
    *unaff_EBX = *unaff_EBX + 4;
    goto switchD_0045f3ca_caseD_b;
  case '\x0f':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        in_stack_0000006c = (float)(iVar3 << 8);
        in_stack_00000010 = FUN_006e2d60(0x838,in_stack_0000006c);
        in_stack_00000064 = 8;
        if (in_stack_00000010 == 0) {
          unaff_EBP = (undefined4 *)0x0;
        }
        else {
          unaff_EBP = (undefined4 *)FUN_006bf820((int)*(short *)(pcVar1 + 0x1a),2);
        }
        unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
        *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
        in_stack_00000064 = 0xffffffff;
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        FUN_0059b9f0(unaff_EBP[5]);
        *(char *)(unaff_EBP + 0x10d) = pcVar1[0x2d];
        *(char *)((int)unaff_EBP + 0x435) = pcVar1[0x2e];
        FUN_00563220(unaff_EBP);
      }
      else {
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045bff0(iVar3,in_stack_00000070);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x38;
    break;
  case '\x10':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        in_stack_0000006c = (float)(iVar3 << 8);
        in_stack_00000010 = FUN_006e2d60(0xa18,in_stack_0000006c);
        in_stack_00000064 = 6;
        if (in_stack_00000010 == 0) {
          unaff_EBP = (undefined4 *)0x0;
        }
        else {
          unaff_EBP = (undefined4 *)FUN_006c4190((int)*(short *)(pcVar1 + 0x1a),2);
        }
        unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
        *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
        in_stack_00000064 = 0xffffffff;
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        FUN_0059b9f0(unaff_EBP[5]);
        *(char *)(unaff_EBP + 0x10d) = pcVar1[0x2d];
        *(char *)((int)unaff_EBP + 0x435) = pcVar1[0x2e];
        FUN_00563220(unaff_EBP);
      }
      else {
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045ba90(iVar3,in_stack_00000070);
        *(undefined4 *)(iVar3 + 0x84c) = *(undefined4 *)(pcVar1 + 0x34);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x38;
    break;
  case '\x11':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        in_stack_0000006c = (float)(iVar3 << 8);
        in_stack_00000010 = FUN_006e2d60(0xa04,in_stack_0000006c);
        in_stack_00000064 = 9;
        if (in_stack_00000010 == 0) {
          unaff_EBP = (undefined4 *)0x0;
        }
        else {
          unaff_EBP = (undefined4 *)FUN_006c8e20((int)*(short *)(pcVar1 + 0x1a),2);
        }
        unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
        *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
        in_stack_00000064 = 0xffffffff;
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        FUN_0059b9f0(unaff_EBP[5]);
        *(char *)(unaff_EBP + 0x10d) = pcVar1[0x2d];
        *(char *)((int)unaff_EBP + 0x435) = pcVar1[0x2e];
        FUN_00563220(unaff_EBP);
      }
      else {
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045ba90(iVar3,in_stack_00000070);
        *(undefined4 *)(iVar3 + 0x9c8) = *(undefined4 *)(pcVar1 + 0x38);
        *(undefined4 *)(iVar3 + 0x9c4) = *(undefined4 *)(pcVar1 + 0x34);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x3c;
    break;
  case '\x12':
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if (((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) != 0) ||
       (in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
      if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
        in_stack_0000006c = (float)(iVar3 << 8);
        in_stack_00000010 = FUN_006e2d60(0x6ac,in_stack_0000006c);
        in_stack_00000064 = 10;
        if (in_stack_00000010 == 0) {
          unaff_EBP = (undefined4 *)0x0;
        }
        else {
          unaff_EBP = (undefined4 *)FUN_006f6030((int)*(short *)(pcVar1 + 0x1a),2);
        }
        unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
        *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
        in_stack_00000064 = 0xffffffff;
        *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
        FUN_0059b9f0(unaff_EBP[5]);
        *(char *)(unaff_EBP + 0x10d) = pcVar1[0x2d];
        *(char *)((int)unaff_EBP + 0x435) = pcVar1[0x2e];
        FUN_00563220(unaff_EBP);
      }
      else {
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
    }
    iVar3 = (&DAT_0097f680)[(byte)pcVar1[1]];
    if ((*(byte *)(DAT_00b74494[1] + iVar3) & 0x80) == 0) {
      in_stack_0000006c = (float)(iVar3 * 0xa18 + *DAT_00b74494);
      if (in_stack_0000006c != 0.0) {
        if ((*(byte *)(iVar3 + DAT_00b74494[1]) & 0x80) == 0) {
          iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar3 = 0;
        }
        FUN_0045cdb0(iVar3,in_stack_00000070);
      }
    }
    *unaff_EBX = *unaff_EBX + 0x4c;
    break;
  case '\x13':
    *unaff_EBX = iVar3 + 0x78;
    goto switchD_0045f3ca_caseD_b;
  }
  unaff_EDI = 0xffffffff;
  goto switchD_0045f3ca_caseD_b;
}

