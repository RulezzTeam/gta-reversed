/*
 * Decompiled function
 * Entry address: 0x6d4d30
 * Signature: undefined FUN_006d4d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3f30 @ 0x6d3f30 | (global)
 * CALLEE: FUN_006d40e0 @ 0x6d40e0 | (global)
 * CALLEE: FUN_0073b430 @ 0x73b430 | (global)
 * CALLEE: FUN_006d4290 @ 0x6d4290 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0073fb10 @ 0x73fb10 | (global)
 * CALLEE: FUN_006d4ad0 @ 0x6d4ad0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006d4d30(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [36];
  
  iVar4 = FUN_006d3f30();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = FUN_006d40e0();
  if (DAT_00b7cb84 <= (uint)(iVar4 + *(int *)(in_ECX + 0x4d4))) {
    return;
  }
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1a9:
  case 0x224:
    bVar1 = false;
    goto LAB_006d4de2;
  case 0x1aa:
  case 0x1ab:
  case 0x1ac:
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b0:
  case 0x1b1:
  case 0x1b2:
  case 0x1b3:
  case 0x1b4:
  case 0x1b5:
  case 0x1b6:
  case 0x1b7:
  case 0x1b8:
  case 0x1b9:
  case 0x1ba:
  case 0x1bb:
  case 0x1bc:
  case 0x1bd:
  case 0x1be:
  case 0x1c0:
  case 0x1c1:
  case 0x1c2:
  case 0x1c3:
  case 0x1c4:
  case 0x1c5:
  case 0x1c6:
  case 0x1c7:
  case 0x1c8:
  case 0x1c9:
  case 0x1ca:
  case 0x1cb:
  case 0x1cc:
  case 0x1cd:
  case 0x1ce:
  case 0x1cf:
  case 0x1d1:
  case 0x1d2:
  case 0x1d3:
  case 0x1d4:
  case 0x1d5:
  case 0x1d6:
  case 0x1d7:
  case 0x1d8:
  case 0x1d9:
  case 0x1da:
  case 0x1db:
  case 0x1dd:
  case 0x1de:
  case 0x1df:
  case 0x1e0:
  case 0x1e1:
  case 0x1e2:
  case 0x1e3:
  case 0x1e4:
  case 0x1e5:
  case 0x1e6:
  case 0x1e8:
  case 0x1e9:
  case 0x1ea:
  case 0x1eb:
  case 0x1ec:
  case 0x1ed:
  case 0x1ee:
  case 0x1ef:
  case 0x1f0:
  case 0x1f2:
  case 499:
  case 500:
  case 0x1f5:
  case 0x1f6:
  case 0x1f7:
  case 0x1f8:
  case 0x1f9:
  case 0x1fa:
  case 0x1fb:
  case 0x1fc:
  case 0x1fd:
  case 0x1fe:
  case 0x1ff:
  case 0x200:
  case 0x201:
  case 0x202:
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x207:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
  case 0x20d:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
  case 0x215:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21b:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
  case 0x229:
  case 0x22a:
  case 0x22b:
  case 0x22c:
  case 0x22d:
  case 0x22e:
  case 0x22f:
  case 0x230:
  case 0x231:
  case 0x232:
  case 0x233:
  case 0x234:
  case 0x235:
  case 0x236:
  case 0x237:
  case 0x238:
  case 0x239:
  case 0x23a:
  case 0x23b:
  case 0x23c:
  case 0x23d:
  case 0x23e:
  case 0x23f:
    goto switchD_006d4d7b_caseD_1aa;
  case 0x1bf:
  case 0x1d0:
  case 0x1e7:
  case 0x1f1:
    iVar4 = 0x1f;
    bVar1 = false;
    break;
  case 0x1dc:
    bVar2 = *(byte *)(in_ECX + 0x4a9);
    bVar2 = (bVar2 + 1 ^ bVar2) & 3 ^ bVar2;
    iVar4 = 0x1f;
    bVar1 = true;
    *(byte *)(in_ECX + 0x4a9) = bVar2;
    if (2 < (bVar2 & 3)) {
      *(byte *)(in_ECX + 0x4a9) = bVar2 & 0xfc;
    }
    break;
  case 0x208:
  case 0x240:
    bVar1 = true;
LAB_006d4de2:
    iVar4 = 0x26;
    break;
  default:
    return;
  }
  uVar7 = *(undefined4 *)(in_ECX + 0x14);
  FUN_0073b430(iVar4,5000);
  FUN_006d4290(&fStack_4c,*(byte *)(in_ECX + 0x4a9) & 3);
  fStack_48 = DAT_00b7cb5c * *(float *)(in_ECX + 0x44);
  fStack_44 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48);
  fStack_40 = DAT_00b7cb5c * *(float *)(in_ECX + 0x4c);
  FUN_0059c890(&fStack_3c,uVar7,&fStack_54);
  FUN_0073fb10(in_ECX,&stack0xffffffa0,&stack0xffffffa0,0,0,0,0,0);
  if (bVar1) {
    FUN_006d4ad0(auStack_24,&fStack_54,&stack0xffffffa0,(*(byte *)(in_ECX + 0x4a9) & 3) << 1);
    pfVar5 = (float *)FUN_006d4290(&fStack_3c,*(byte *)(in_ECX + 0x4a9) & 3);
    fStack_50 = pfVar5[1];
    fStack_54 = -*pfVar5;
    fStack_4c = pfVar5[2];
    fStack_48 = DAT_00b7cb5c * *(float *)(in_ECX + 0x44);
    fStack_44 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48);
    fStack_40 = DAT_00b7cb5c * *(float *)(in_ECX + 0x4c);
    pfVar5 = (float *)FUN_0059c890(auStack_30,uVar7,&fStack_54);
    fStack_3c = fStack_48 + *pfVar5;
    fStack_38 = fStack_44 + pfVar5[1];
    fStack_34 = fStack_40 + pfVar5[2];
    FUN_0073fb10(in_ECX,&stack0xffffffa0,&stack0xffffffa0,0,0,0,0,0);
    bVar2 = (*(byte *)(in_ECX + 0x4a9) & 3) * '\x02' + 1;
  }
  else {
    bVar2 = *(byte *)(in_ECX + 0x4a9) & 3;
  }
  FUN_006d4ad0(auStack_24,&fStack_54,&stack0xffffffa0,bVar2);
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x40) {
    iVar6 = 0;
LAB_006d501e:
    uVar8 = 0;
    uVar7 = 0xf0;
    FUN_0053fb70(iVar6,0xf0,unaff_EBX,0);
    thunk_FUN_0053f925(uVar7,unaff_EBX,uVar8);
  }
  else if (((*(int *)(in_ECX + 0x460) != 0) && (cVar3 = FUN_005df8f0(), cVar3 != '\0')) &&
          ((iVar6 = *(int *)(*(int *)(in_ECX + 0x460) + 0x598), iVar6 == 0 || (iVar6 == 1))))
  goto LAB_006d501e;
  if (iVar4 == 0x26) {
    iVar4 = 0x1f;
  }
  FUN_00506f40(0x95,iVar4,in_ECX);
  *(uint *)(in_ECX + 0x4d4) = DAT_00b7cb84;
switchD_006d4d7b_caseD_1aa:
  return;
}

