/*
 * Decompiled function
 * Entry address: 0x455000
 * Signature: undefined FUN_00455000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: float | float
 */

void FUN_00455000(void)

{
  float fVar1;
  undefined4 *puVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  undefined1 *puVar6;
  float fStack_c;
  float fStack_8;
  
  if (DAT_00978678 != 0) {
    sVar4 = 0;
    if (DAT_00978678 != 0) {
      piVar5 = &DAT_0097869c;
      uVar3 = DAT_00978678;
      do {
        if (*piVar5 == 0) {
          puVar6 = (undefined1 *)piVar5[1];
          if (puVar6 != (undefined1 *)0x0) {
            if ((*(byte *)(piVar5 + -1) & 2) != 0) {
              FUN_0069de90(puVar6,0,0,0,0,0,0,&DAT_00c1b100);
              goto LAB_00455058;
            }
            goto LAB_0045505d;
          }
        }
        else {
          FUN_00821bb5(s__00b71670,&DAT_00859b10,*piVar5);
          FUN_00718600(s__00b71670,&DAT_00c1b100);
LAB_00455058:
          puVar6 = &DAT_00c1b100;
LAB_0045505d:
          FUN_007195b0(1);
          FUN_007195c0(0,0);
          fVar1 = (float)(DAT_00c17044 / 0x280);
          fStack_c = (float)piVar5[-3] * 0.033333335;
          if (fVar1 < fStack_c) {
            fStack_c = fVar1;
          }
          fStack_8 = (float)piVar5[-4] * 0.033333335;
          if (fVar1 < fStack_8) {
            fStack_8 = fVar1;
          }
          FUN_00719380(fStack_8,fStack_c);
          FUN_00719610(0);
          FUN_007194e0((float)DAT_00c17044);
          puVar2 = (undefined4 *)
                   FUN_007170c0((char)piVar5[-2],*(undefined1 *)((int)piVar5 + -7),
                                *(undefined1 *)((int)piVar5 + -6),*(undefined1 *)((int)piVar5 + -5))
          ;
          FUN_00719430(*puVar2);
          FUN_00719490(3);
          FUN_0071a700(piVar5[-7],piVar5[-6],puVar6);
          uVar3 = DAT_00978678;
        }
        piVar5 = piVar5 + 9;
        sVar4 = sVar4 + 1;
      } while ((int)sVar4 < (int)(uint)uVar3);
    }
    DAT_00978678 = 0;
  }
  return;
}

