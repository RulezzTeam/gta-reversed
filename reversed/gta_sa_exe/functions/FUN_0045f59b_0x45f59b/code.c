/*
 * Decompiled function
 * Entry address: 0x45f59b
 * Signature: undefined FUN_0045f59b(void)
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
 * CALLEE: FUN_0059b9f0 @ 0x59b9f0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0045ba90 @ 0x45ba90 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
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
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x0046000d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0045f59b(void)

{
  byte in_AL;
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_ECX;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  char *unaff_ESI;
  uint unaff_EDI;
  int in_stack_00000010;
  void *in_stack_0000005c;
  undefined4 in_stack_00000064;
  float in_stack_0000006c;
  float in_stack_00000070;
  undefined4 *in_stack_00000074;
  
  *(byte *)((int)unaff_EBP + 0x42f) = in_AL | 8;
  unaff_EBP[7] = unaff_EDI & 0xfffffffe;
  FUN_0059b9f0(in_ECX);
  *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
  *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
  if (unaff_EBP[0x165] == 5) {
    *(byte *)(unaff_EBP + 0x16b) = *(byte *)(unaff_EBP + 0x16b) & 0xfb;
  }
  FUN_00563220();
LAB_0045f5f0:
  iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
  if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
    in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
    if (in_stack_0000006c != 0.0) {
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
      }
      else {
        iVar2 = 0;
      }
      FUN_0045ba90(iVar2,in_stack_00000070);
    }
  }
  *unaff_EBX = *unaff_EBX + 0x34;
  do {
    iVar2 = *unaff_EBX;
    unaff_ESI = (char *)(iVar2 + unaff_EBX[1]);
    if (*unaff_ESI == '\b') {
      *unaff_EBX = *unaff_EBX + 4;
      FUN_0045d060();
      ExceptionList = in_stack_0000005c;
      return 0;
    }
    switch(*unaff_ESI) {
    case '\0':
      if ((&DAT_0097fb7c)[*(byte *)(unaff_EBX + 2)] == '\x02') {
        FUN_0045f050();
        ExceptionList = in_stack_0000005c;
        return 1;
      }
      uVar6 = *(byte *)(unaff_EBX + 2) + 1 & 0x80000007;
      *(char *)(unaff_EBX + 2) = (char)uVar6;
      *unaff_EBX = 0;
      unaff_EBX[1] = (int)(&DAT_0097fb88 + uVar6 * 100000);
      break;
    case '\x01':
      goto switchD_0045f3ca_caseD_1;
    case '\x02':
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
         (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
        if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] == '\x01') {
          in_stack_0000006c = (float)(iVar2 << 8);
          in_stack_00000010 = FUN_006e2d60(0x814,in_stack_0000006c);
          in_stack_00000064 = 7;
          if (in_stack_00000010 == 0) {
            unaff_EBP = (undefined4 *)0x0;
          }
          else {
            unaff_EBP = (undefined4 *)FUN_006bf430((int)*(short *)(unaff_ESI + 0x1a),2);
          }
          unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
          *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
          in_stack_00000064 = 0xffffffff;
          *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
          FUN_0059b9f0(unaff_EBP[5]);
          *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
          *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
          FUN_00563220(unaff_EBP);
        }
        else {
          FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
        }
      }
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
        if (in_stack_0000006c != 0.0) {
          if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
            iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
          }
          else {
            iVar2 = 0;
          }
          FUN_0045c0d0(iVar2,in_stack_00000070);
        }
      }
      *unaff_EBX = *unaff_EBX + 0x38;
      break;
    case '\x03':
      thunk_FUN_0156ed70(unaff_ESI,0,0);
      *unaff_EBX = *unaff_EBX + 8;
      break;
    case '\x04':
      if ((*(byte *)((&DAT_0097f838)[(byte)unaff_ESI[1]] + DAT_00b74490[1]) & 0x80) == 0) {
        thunk_FUN_00403cf3((&DAT_0097f838)[(byte)unaff_ESI[1]] * 0x7c4 + *DAT_00b74490,
                           in_stack_00000070);
      }
      else {
        thunk_FUN_00403cf3(0,in_stack_00000070);
      }
      break;
    case '\x05':
      in_stack_0000006c = 1.0 - in_stack_00000070;
      pfVar3 = (float *)&DAT_00b6f9a4;
      do {
        pfVar4 = pfVar3 + 4;
        pfVar3[-2] = in_stack_0000006c * pfVar3[-2];
        pfVar3[-1] = in_stack_0000006c * pfVar3[-1];
        *pfVar3 = in_stack_0000006c * *pfVar3;
        pfVar3 = pfVar4;
      } while ((int)pfVar4 < 0xb6f9d5);
      FUN_0059bcf0(unaff_ESI + 4);
      in_stack_00000064 = 0xb;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 4;
        *(float *)(&stack0x00000004 + iVar2 * 4) =
             in_stack_00000070 * *(float *)(&stack0x00000004 + iVar2 * 4);
        *(float *)(&stack0x00000008 + iVar2 * 4) =
             in_stack_00000070 * *(float *)(&stack0x00000008 + iVar2 * 4);
        *(float *)(&stack0x0000000c + iVar2 * 4) =
             in_stack_00000070 * *(float *)(&stack0x0000000c + iVar2 * 4);
      } while (iVar2 < 0xd);
      FUN_0059adf0(&stack0x00000014);
      iVar2 = *(int *)(DAT_00b6f97c + 4);
      *(undefined4 *)(iVar2 + 0x40) = DAT_00b6f9cc;
      *(undefined4 *)(iVar2 + 0x44) = DAT_00b6f9d0;
      *(undefined4 *)(iVar2 + 0x48) = DAT_00b6f9d4;
      *(undefined4 *)(iVar2 + 0x30) = DAT_00b6f9ac;
      *(undefined4 *)(iVar2 + 0x34) = DAT_00b6f9b0;
      *(undefined4 *)(iVar2 + 0x38) = DAT_00b6f9b4;
      *(undefined4 *)(iVar2 + 0x20) = DAT_00b6f9bc;
      *(undefined4 *)(iVar2 + 0x24) = DAT_00b6f9c0;
      *(undefined4 *)(iVar2 + 0x28) = DAT_00b6f9c4;
      *(undefined4 *)(iVar2 + 0x10) = DAT_00b6f99c;
      *(undefined4 *)(iVar2 + 0x14) = DAT_00b6f9a0;
      *(undefined4 *)(iVar2 + 0x18) = DAT_00b6f9a4;
      in_stack_00000064 = 0xffffffff;
      DAT_0097f678 = DAT_0097f678 * in_stack_0000006c +
                     in_stack_00000070 * *(float *)(unaff_ESI + 0x4c);
      DAT_0097f674 = DAT_0097f674 * in_stack_0000006c +
                     in_stack_00000070 * *(float *)(unaff_ESI + 0x50);
      DAT_0097f670 = DAT_0097f670 * in_stack_0000006c +
                     in_stack_00000070 * *(float *)(unaff_ESI + 0x54);
      DAT_0097f66d = unaff_ESI[1] != '\0';
      *unaff_EBX = *unaff_EBX + 0x58;
      FUN_0059acd0();
      break;
    case '\x06':
      FUN_0052d150(unaff_ESI[1],unaff_ESI[2],0);
      *unaff_EBX = *unaff_EBX + 4;
      break;
    case '\a':
      _DAT_00c81320 = (ushort)(byte)unaff_ESI[1];
      _DAT_00c8131c = (ushort)(byte)unaff_ESI[2];
      DAT_00c8130c = *(undefined4 *)(unaff_ESI + 4);
      *unaff_EBX = *unaff_EBX + 8;
      break;
    case '\b':
      *unaff_EBX = iVar2 + 4;
      break;
    case '\t':
      if (in_stack_00000074 != (undefined4 *)0x0) {
        *in_stack_00000074 = *(undefined4 *)(unaff_ESI + 4);
      }
      DAT_00b7cb84 = *(undefined4 *)(unaff_ESI + 4);
      *unaff_EBX = *unaff_EBX + 8;
      break;
    case '\n':
      (&DAT_00c7c760)[(uint)(byte)unaff_ESI[3] * 0x2c] = 1;
      (&DAT_00c7c748)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 4);
      (&DAT_00c7c74c)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 8);
      (&DAT_00c7c750)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 0xc);
      (&DAT_00c7c754)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 0x10);
      (&DAT_00c7c758)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 0x14);
      (&DAT_00c7c75c)[(uint)(byte)unaff_ESI[3] * 0xb] = *(undefined4 *)(unaff_ESI + 0x18);
      *unaff_EBX = *unaff_EBX + 0x1c;
      break;
    case '\f':
      DAT_00b6f084 = *(undefined4 *)(unaff_ESI + 4);
      DAT_00b6f154 = *(undefined4 *)(unaff_ESI + 8);
      DAT_00c7c70c = unaff_ESI[0xd] & 1;
      DAT_00c7c70d = (byte)unaff_ESI[0xd] >> 1 & 1;
      DAT_00b72914 = (uint)(byte)unaff_ESI[0xc];
      *unaff_EBX = *unaff_EBX + 0x10;
      break;
    case '\r':
      iVar2 = (&DAT_0097f680)[*(short *)(unaff_ESI + 2)];
      if (-1 < iVar2) {
        if ((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) {
          unaff_EBP = (undefined4 *)0x0;
          *unaff_EBX = *unaff_EBX + 4;
          break;
        }
        unaff_EBP = (undefined4 *)(iVar2 * 0xa18 + *DAT_00b74494);
        if (unaff_EBP != (undefined4 *)0x0) {
          FUN_00563280(unaff_EBP);
          (**(code **)*unaff_EBP)(1);
        }
      }
      *unaff_EBX = *unaff_EBX + 4;
      break;
    case '\x0e':
      iVar2 = (&DAT_0097f838)[*(short *)(unaff_ESI + 2)];
      if (((-1 < iVar2) && ((*(byte *)(iVar2 + DAT_00b74490[1]) & 0x80) == 0)) &&
         (puVar5 = (undefined4 *)(iVar2 * 0x7c4 + *DAT_00b74490), puVar5 != (undefined4 *)0x0)) {
        FUN_00563280(puVar5);
        (**(code **)*puVar5)(1);
      }
      *unaff_EBX = *unaff_EBX + 4;
      break;
    case '\x0f':
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
         (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
        if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] == '\x01') {
          in_stack_0000006c = (float)(iVar2 << 8);
          in_stack_00000010 = FUN_006e2d60(0x838,in_stack_0000006c);
          in_stack_00000064 = 8;
          if (in_stack_00000010 == 0) {
            unaff_EBP = (undefined4 *)0x0;
          }
          else {
            unaff_EBP = (undefined4 *)FUN_006bf820((int)*(short *)(unaff_ESI + 0x1a),2);
          }
          unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
          *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
          in_stack_00000064 = 0xffffffff;
          *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
          FUN_0059b9f0(unaff_EBP[5]);
          *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
          *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
          FUN_00563220(unaff_EBP);
        }
        else {
          FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
        }
      }
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
        if (in_stack_0000006c != 0.0) {
          if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
            iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
          }
          else {
            iVar2 = 0;
          }
          FUN_0045bff0(iVar2,in_stack_00000070);
        }
      }
      *unaff_EBX = *unaff_EBX + 0x38;
      break;
    case '\x10':
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
         (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
        if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] == '\x01') {
          in_stack_0000006c = (float)(iVar2 << 8);
          in_stack_00000010 = FUN_006e2d60(0xa18,in_stack_0000006c);
          in_stack_00000064 = 6;
          if (in_stack_00000010 == 0) {
            unaff_EBP = (undefined4 *)0x0;
          }
          else {
            unaff_EBP = (undefined4 *)FUN_006c4190((int)*(short *)(unaff_ESI + 0x1a),2);
          }
          unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
          *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
          in_stack_00000064 = 0xffffffff;
          *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
          FUN_0059b9f0(unaff_EBP[5]);
          *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
          *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
          FUN_00563220(unaff_EBP);
        }
        else {
          FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
        }
      }
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
        if (in_stack_0000006c != 0.0) {
          if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
            iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
          }
          else {
            iVar2 = 0;
          }
          FUN_0045ba90(iVar2,in_stack_00000070);
          *(undefined4 *)(iVar2 + 0x84c) = *(undefined4 *)(unaff_ESI + 0x34);
        }
      }
      *unaff_EBX = *unaff_EBX + 0x38;
      break;
    case '\x11':
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
         (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
        if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] == '\x01') {
          in_stack_0000006c = (float)(iVar2 << 8);
          in_stack_00000010 = FUN_006e2d60(0xa04,in_stack_0000006c);
          in_stack_00000064 = 9;
          if (in_stack_00000010 == 0) {
            unaff_EBP = (undefined4 *)0x0;
          }
          else {
            unaff_EBP = (undefined4 *)FUN_006c8e20((int)*(short *)(unaff_ESI + 0x1a),2);
          }
          unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
          *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
          in_stack_00000064 = 0xffffffff;
          *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
          FUN_0059b9f0(unaff_EBP[5]);
          *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
          *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
          FUN_00563220(unaff_EBP);
        }
        else {
          FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
        }
      }
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
        if (in_stack_0000006c != 0.0) {
          if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
            iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
          }
          else {
            iVar2 = 0;
          }
          FUN_0045ba90(iVar2,in_stack_00000070);
          *(undefined4 *)(iVar2 + 0x9c8) = *(undefined4 *)(unaff_ESI + 0x38);
          *(undefined4 *)(iVar2 + 0x9c4) = *(undefined4 *)(unaff_ESI + 0x34);
        }
      }
      *unaff_EBX = *unaff_EBX + 0x3c;
      break;
    case '\x12':
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
         (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
        if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] == '\x01') {
          in_stack_0000006c = (float)(iVar2 << 8);
          in_stack_00000010 = FUN_006e2d60(0x6ac,in_stack_0000006c);
          in_stack_00000064 = 10;
          if (in_stack_00000010 == 0) {
            unaff_EBP = (undefined4 *)0x0;
          }
          else {
            unaff_EBP = (undefined4 *)FUN_006f6030((int)*(short *)(unaff_ESI + 0x1a),2);
          }
          unaff_EBP[7] = unaff_EBP[7] & 0xfffffffe;
          *(byte *)((int)unaff_EBP + 0x42f) = *(byte *)((int)unaff_EBP + 0x42f) | 8;
          in_stack_00000064 = 0xffffffff;
          *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
          FUN_0059b9f0(unaff_EBP[5]);
          *(char *)(unaff_EBP + 0x10d) = unaff_ESI[0x2d];
          *(char *)((int)unaff_EBP + 0x435) = unaff_ESI[0x2e];
          FUN_00563220(unaff_EBP);
        }
        else {
          FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
        }
      }
      iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
      if ((*(byte *)(DAT_00b74494[1] + iVar2) & 0x80) == 0) {
        in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494);
        if (in_stack_0000006c != 0.0) {
          if ((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) == 0) {
            iVar2 = iVar2 * 0xa18 + *DAT_00b74494;
          }
          else {
            iVar2 = 0;
          }
          FUN_0045cdb0(iVar2,in_stack_00000070);
        }
      }
      *unaff_EBX = *unaff_EBX + 0x4c;
      break;
    case '\x13':
      *unaff_EBX = iVar2 + 0x78;
    }
  } while( true );
switchD_0045f3ca_caseD_1:
  iVar2 = (&DAT_0097f680)[(byte)unaff_ESI[1]];
  if (((*(byte *)(iVar2 + DAT_00b74494[1]) & 0x80) != 0) ||
     (in_stack_0000006c = (float)(iVar2 * 0xa18 + *DAT_00b74494), in_stack_0000006c == 0.0)) {
    if ((&DAT_008e4cd0)[*(short *)(unaff_ESI + 0x1a) * 0x14] != '\x01') {
      FUN_004087e0((int)*(short *)(unaff_ESI + 0x1a),0);
      goto LAB_0045f5f0;
    }
    goto code_r0x0045f414;
  }
  goto LAB_0045f5f0;
code_r0x0045f414:
  switch(unaff_ESI[0x30]) {
  case '\0':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x988,in_stack_0000006c);
    in_stack_00000064 = 2;
    if (in_stack_00000010 == 0) {
LAB_0045f57d:
      unaff_EBP = (undefined4 *)0x0;
    }
    else {
      unaff_EBP = (undefined4 *)FUN_006b0a90((int)*(short *)(unaff_ESI + 0x1a),2,1);
    }
    break;
  case '\x01':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x99c,in_stack_0000006c);
    in_stack_00000064 = 5;
    if (in_stack_00000010 == 0) goto LAB_0045f57d;
    unaff_EBP = (undefined4 *)FUN_006c8d60((int)*(short *)(unaff_ESI + 0x1a),2);
    break;
  case '\x02':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x9bc,in_stack_0000006c);
    in_stack_00000064 = 4;
    if (in_stack_00000010 == 0) goto LAB_0045f57d;
    unaff_EBP = (undefined4 *)FUN_006ce370((int)*(short *)(unaff_ESI + 0x1a),2);
    break;
  default:
    goto switchD_0045f421_caseD_3;
  case '\x05':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x7e8,in_stack_0000006c);
    in_stack_00000064 = 1;
    if (in_stack_00000010 == 0) goto LAB_0045f57d;
    unaff_EBP = (undefined4 *)FUN_006f2940((int)*(short *)(unaff_ESI + 0x1a),2);
    break;
  case '\x06':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x6ac,in_stack_0000006c);
    in_stack_00000064 = 0;
    if (in_stack_00000010 == 0) goto LAB_0045f57d;
    unaff_EBP = (undefined4 *)FUN_006f6030((int)*(short *)(unaff_ESI + 0x1a),2);
    break;
  case '\v':
    in_stack_0000006c = (float)(iVar2 << 8);
    in_stack_00000010 = FUN_006e2d60(0x9f4,in_stack_0000006c);
    in_stack_00000064 = 3;
    if (in_stack_00000010 == 0) goto LAB_0045f57d;
    unaff_EBP = (undefined4 *)FUN_006d03a0((int)*(short *)(unaff_ESI + 0x1a),2);
  }
  in_stack_00000064 = 0xffffffff;
switchD_0045f421_caseD_3:
  *(byte *)((int)unaff_EBP + 0x36) = *(byte *)((int)unaff_EBP + 0x36) & 7 | 8;
  uVar1 = FUN_00406491();
  return uVar1;
}

