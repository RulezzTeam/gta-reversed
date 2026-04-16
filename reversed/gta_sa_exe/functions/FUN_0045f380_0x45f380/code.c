/*
 * Decompiled function
 * Entry address: 0x45f380
 * Signature: undefined FUN_0045f380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00721d50 @ 0x721d50 | (global)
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
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x0046000d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0045f380(int *param_1,float param_2,undefined4 *param_3)

{
  char *pcVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  float afStack_54 [18];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837b53;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00721d50();
  piVar5 = param_1;
  do {
    iVar4 = *param_1;
    pcVar1 = (char *)(iVar4 + param_1[1]);
    if (*pcVar1 == '\b') {
      *param_1 = *param_1 + 4;
      FUN_0045d060();
      ExceptionList = pvStack_c;
      return 0;
    }
    switch(*pcVar1) {
    case '\0':
      if ((&DAT_0097fb7c)[*(byte *)(param_1 + 2)] == '\x02') {
        FUN_0045f050();
        ExceptionList = pvStack_c;
        return 1;
      }
      uVar10 = *(byte *)(param_1 + 2) + 1 & 0x80000007;
      *(char *)(param_1 + 2) = (char)uVar10;
      *param_1 = 0;
      param_1[1] = (int)(&DAT_0097fb88 + uVar10 * 100000);
      break;
    case '\x01':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          switch(pcVar1[0x30]) {
          case '\0':
            iVar4 = FUN_006e2d60(0x988,iVar4 << 8);
            uStack_4 = 2;
            if (iVar4 == 0) {
LAB_0045f57d:
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)FUN_006b0a90((int)*(short *)(pcVar1 + 0x1a),2,1);
            }
            break;
          case '\x01':
            iVar4 = FUN_006e2d60(0x99c,iVar4 << 8);
            uStack_4 = 5;
            if (iVar4 == 0) goto LAB_0045f57d;
            piVar5 = (int *)FUN_006c8d60((int)*(short *)(pcVar1 + 0x1a),2);
            break;
          case '\x02':
            iVar4 = FUN_006e2d60(0x9bc,iVar4 << 8);
            uStack_4 = 4;
            if (iVar4 == 0) goto LAB_0045f57d;
            piVar5 = (int *)FUN_006ce370((int)*(short *)(pcVar1 + 0x1a),2);
            break;
          default:
            goto switchD_0045f421_caseD_3;
          case '\x05':
            iVar4 = FUN_006e2d60(0x7e8,iVar4 << 8);
            uStack_4 = 1;
            if (iVar4 == 0) goto LAB_0045f57d;
            piVar5 = (int *)FUN_006f2940((int)*(short *)(pcVar1 + 0x1a),2);
            break;
          case '\x06':
            iVar4 = FUN_006e2d60(0x6ac,iVar4 << 8);
            uStack_4 = 0;
            if (iVar4 == 0) goto LAB_0045f57d;
            piVar5 = (int *)FUN_006f6030((int)*(short *)(pcVar1 + 0x1a),2);
            break;
          case '\v':
            iVar4 = FUN_006e2d60(0x9f4,iVar4 << 8);
            uStack_4 = 3;
            if (iVar4 == 0) goto LAB_0045f57d;
            piVar5 = (int *)FUN_006d03a0((int)*(short *)(pcVar1 + 0x1a),2);
          }
          uStack_4 = 0xffffffff;
switchD_0045f421_caseD_3:
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          uVar3 = FUN_00406491();
          return uVar3;
        }
        FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045ba90(iVar4,param_2);
      }
      *param_1 = *param_1 + 0x34;
      break;
    case '\x02':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          iVar4 = FUN_006e2d60(0x814,iVar4 << 8);
          uStack_4 = 7;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_006bf430((int)*(short *)(pcVar1 + 0x1a),2);
          }
          piVar5[7] = piVar5[7] & 0xfffffffe;
          *(byte *)((int)piVar5 + 0x42f) = *(byte *)((int)piVar5 + 0x42f) | 8;
          uStack_4 = 0xffffffff;
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          FUN_0059b9f0(piVar5[5]);
          *(char *)(piVar5 + 0x10d) = pcVar1[0x2d];
          *(char *)((int)piVar5 + 0x435) = pcVar1[0x2e];
          FUN_00563220(piVar5);
        }
        else {
          FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
        }
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045c0d0(iVar4,param_2);
      }
      *param_1 = *param_1 + 0x38;
      break;
    case '\x03':
      thunk_FUN_0156ed70(pcVar1,0,0);
      *param_1 = *param_1 + 8;
      break;
    case '\x04':
      if ((*(byte *)((&DAT_0097f838)[(byte)pcVar1[1]] + DAT_00b74490[1]) & 0x80) == 0) {
        thunk_FUN_00403cf3((&DAT_0097f838)[(byte)pcVar1[1]] * 0x7c4 + *DAT_00b74490,param_2,param_1)
        ;
      }
      else {
        thunk_FUN_00403cf3(0,param_2,param_1);
      }
      break;
    case '\x05':
      fVar2 = 1.0 - param_2;
      pfVar6 = (float *)&DAT_00b6f9a4;
      do {
        pfVar7 = pfVar6 + 4;
        pfVar6[-2] = fVar2 * pfVar6[-2];
        pfVar6[-1] = fVar2 * pfVar6[-1];
        *pfVar6 = fVar2 * *pfVar6;
        pfVar6 = pfVar7;
      } while ((int)pfVar7 < 0xb6f9d5);
      FUN_0059bcf0(pcVar1 + 4);
      uStack_4 = 0xb;
      iVar4 = 0;
      do {
        iVar8 = iVar4 + 4;
        afStack_54[iVar4] = param_2 * afStack_54[iVar4];
        afStack_54[iVar4 + 1] = param_2 * afStack_54[iVar4 + 1];
        afStack_54[iVar4 + 2] = param_2 * afStack_54[iVar4 + 2];
        iVar4 = iVar8;
      } while (iVar8 < 0xd);
      FUN_0059adf0(afStack_54);
      iVar4 = *(int *)(DAT_00b6f97c + 4);
      *(undefined4 *)(iVar4 + 0x40) = DAT_00b6f9cc;
      *(undefined4 *)(iVar4 + 0x44) = DAT_00b6f9d0;
      *(undefined4 *)(iVar4 + 0x48) = DAT_00b6f9d4;
      *(undefined4 *)(iVar4 + 0x30) = DAT_00b6f9ac;
      *(undefined4 *)(iVar4 + 0x34) = DAT_00b6f9b0;
      *(undefined4 *)(iVar4 + 0x38) = DAT_00b6f9b4;
      *(undefined4 *)(iVar4 + 0x20) = DAT_00b6f9bc;
      *(undefined4 *)(iVar4 + 0x24) = DAT_00b6f9c0;
      *(undefined4 *)(iVar4 + 0x28) = DAT_00b6f9c4;
      *(undefined4 *)(iVar4 + 0x10) = DAT_00b6f99c;
      *(undefined4 *)(iVar4 + 0x14) = DAT_00b6f9a0;
      *(undefined4 *)(iVar4 + 0x18) = DAT_00b6f9a4;
      uStack_4 = 0xffffffff;
      DAT_0097f678 = DAT_0097f678 * fVar2 + param_2 * *(float *)(pcVar1 + 0x4c);
      DAT_0097f674 = DAT_0097f674 * fVar2 + param_2 * *(float *)(pcVar1 + 0x50);
      DAT_0097f670 = DAT_0097f670 * fVar2 + param_2 * *(float *)(pcVar1 + 0x54);
      DAT_0097f66d = pcVar1[1] != '\0';
      *param_1 = *param_1 + 0x58;
      FUN_0059acd0();
      break;
    case '\x06':
      FUN_0052d150(pcVar1[1],pcVar1[2],0);
      *param_1 = *param_1 + 4;
      break;
    case '\a':
      _DAT_00c81320 = (ushort)(byte)pcVar1[1];
      _DAT_00c8131c = (ushort)(byte)pcVar1[2];
      DAT_00c8130c = *(undefined4 *)(pcVar1 + 4);
      *param_1 = *param_1 + 8;
      break;
    case '\b':
      *param_1 = iVar4 + 4;
      break;
    case '\t':
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(pcVar1 + 4);
      }
      DAT_00b7cb84 = *(undefined4 *)(pcVar1 + 4);
      *param_1 = *param_1 + 8;
      break;
    case '\n':
      (&DAT_00c7c760)[(uint)(byte)pcVar1[3] * 0x2c] = 1;
      (&DAT_00c7c748)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 4);
      (&DAT_00c7c74c)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 8);
      (&DAT_00c7c750)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0xc);
      (&DAT_00c7c754)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x10);
      (&DAT_00c7c758)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x14);
      (&DAT_00c7c75c)[(uint)(byte)pcVar1[3] * 0xb] = *(undefined4 *)(pcVar1 + 0x18);
      *param_1 = *param_1 + 0x1c;
      break;
    case '\f':
      DAT_00b6f084 = *(undefined4 *)(pcVar1 + 4);
      DAT_00b6f154 = *(undefined4 *)(pcVar1 + 8);
      DAT_00c7c70c = pcVar1[0xd] & 1;
      DAT_00c7c70d = (byte)pcVar1[0xd] >> 1 & 1;
      DAT_00b72914 = (uint)(byte)pcVar1[0xc];
      *param_1 = *param_1 + 0x10;
      break;
    case '\r':
      iVar4 = (&DAT_0097f680)[*(short *)(pcVar1 + 2)];
      if (-1 < iVar4) {
        if ((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) {
          *param_1 = *param_1 + 4;
          piVar5 = (int *)0x0;
          break;
        }
        piVar5 = (int *)(iVar4 * 0xa18 + *DAT_00b74494);
        if (piVar5 != (int *)0x0) {
          FUN_00563280(piVar5);
          (**(code **)*piVar5)(1);
        }
      }
      *param_1 = *param_1 + 4;
      break;
    case '\x0e':
      iVar4 = (&DAT_0097f838)[*(short *)(pcVar1 + 2)];
      if (((-1 < iVar4) && ((*(byte *)(iVar4 + DAT_00b74490[1]) & 0x80) == 0)) &&
         (puVar9 = (undefined4 *)(iVar4 * 0x7c4 + *DAT_00b74490), puVar9 != (undefined4 *)0x0)) {
        FUN_00563280(puVar9);
        (**(code **)*puVar9)(1);
      }
      *param_1 = *param_1 + 4;
      break;
    case '\x0f':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          iVar4 = FUN_006e2d60(0x838,iVar4 << 8);
          uStack_4 = 8;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_006bf820((int)*(short *)(pcVar1 + 0x1a),2);
          }
          piVar5[7] = piVar5[7] & 0xfffffffe;
          *(byte *)((int)piVar5 + 0x42f) = *(byte *)((int)piVar5 + 0x42f) | 8;
          uStack_4 = 0xffffffff;
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          FUN_0059b9f0(piVar5[5]);
          *(char *)(piVar5 + 0x10d) = pcVar1[0x2d];
          *(char *)((int)piVar5 + 0x435) = pcVar1[0x2e];
          FUN_00563220(piVar5);
        }
        else {
          FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
        }
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045bff0(iVar4,param_2);
      }
      *param_1 = *param_1 + 0x38;
      break;
    case '\x10':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          iVar4 = FUN_006e2d60(0xa18,iVar4 << 8);
          uStack_4 = 6;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_006c4190((int)*(short *)(pcVar1 + 0x1a),2);
          }
          piVar5[7] = piVar5[7] & 0xfffffffe;
          *(byte *)((int)piVar5 + 0x42f) = *(byte *)((int)piVar5 + 0x42f) | 8;
          uStack_4 = 0xffffffff;
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          FUN_0059b9f0(piVar5[5]);
          *(char *)(piVar5 + 0x10d) = pcVar1[0x2d];
          *(char *)((int)piVar5 + 0x435) = pcVar1[0x2e];
          FUN_00563220(piVar5);
        }
        else {
          FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
        }
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045ba90(iVar4,param_2);
        *(undefined4 *)(iVar4 + 0x84c) = *(undefined4 *)(pcVar1 + 0x34);
      }
      *param_1 = *param_1 + 0x38;
      break;
    case '\x11':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          iVar4 = FUN_006e2d60(0xa04,iVar4 << 8);
          uStack_4 = 9;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_006c8e20((int)*(short *)(pcVar1 + 0x1a),2);
          }
          piVar5[7] = piVar5[7] & 0xfffffffe;
          *(byte *)((int)piVar5 + 0x42f) = *(byte *)((int)piVar5 + 0x42f) | 8;
          uStack_4 = 0xffffffff;
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          FUN_0059b9f0(piVar5[5]);
          *(char *)(piVar5 + 0x10d) = pcVar1[0x2d];
          *(char *)((int)piVar5 + 0x435) = pcVar1[0x2e];
          FUN_00563220(piVar5);
        }
        else {
          FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
        }
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045ba90(iVar4,param_2);
        *(undefined4 *)(iVar4 + 0x9c8) = *(undefined4 *)(pcVar1 + 0x38);
        *(undefined4 *)(iVar4 + 0x9c4) = *(undefined4 *)(pcVar1 + 0x34);
      }
      *param_1 = *param_1 + 0x3c;
      break;
    case '\x12':
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) != 0) || (iVar4 * 0xa18 + *DAT_00b74494 == 0)
         ) {
        if ((&DAT_008e4cd0)[*(short *)(pcVar1 + 0x1a) * 0x14] == '\x01') {
          iVar4 = FUN_006e2d60(0x6ac,iVar4 << 8);
          uStack_4 = 10;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_006f6030((int)*(short *)(pcVar1 + 0x1a),2);
          }
          piVar5[7] = piVar5[7] & 0xfffffffe;
          *(byte *)((int)piVar5 + 0x42f) = *(byte *)((int)piVar5 + 0x42f) | 8;
          uStack_4 = 0xffffffff;
          *(byte *)((int)piVar5 + 0x36) = *(byte *)((int)piVar5 + 0x36) & 7 | 8;
          FUN_0059b9f0(piVar5[5]);
          *(char *)(piVar5 + 0x10d) = pcVar1[0x2d];
          *(char *)((int)piVar5 + 0x435) = pcVar1[0x2e];
          FUN_00563220(piVar5);
        }
        else {
          FUN_004087e0((int)*(short *)(pcVar1 + 0x1a),0);
        }
      }
      iVar4 = (&DAT_0097f680)[(byte)pcVar1[1]];
      if (((*(byte *)(DAT_00b74494[1] + iVar4) & 0x80) == 0) && (iVar4 * 0xa18 + *DAT_00b74494 != 0)
         ) {
        if ((*(byte *)(iVar4 + DAT_00b74494[1]) & 0x80) == 0) {
          iVar4 = iVar4 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar4 = 0;
        }
        FUN_0045cdb0(iVar4,param_2);
      }
      *param_1 = *param_1 + 0x4c;
      break;
    case '\x13':
      *param_1 = iVar4 + 0x78;
    }
  } while( true );
}

