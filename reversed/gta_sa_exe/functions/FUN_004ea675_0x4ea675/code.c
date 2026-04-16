/*
 * Decompiled function
 * Entry address: 0x4ea675
 * Signature: undefined FUN_004ea675(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3250 @ 0x4f3250 | (global)
 * CALLEE: FUN_004ea270 @ 0x4ea270 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004e94c0 @ 0x4e94c0 | (global)
 * CALLEE: FUN_004e9570 @ 0x4e9570 | (global)
 * CALLEE: FUN_004ea2d0 @ 0x4ea2d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_004ea675(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  
  cVar5 = (char)param_1;
  switch(in_EAX) {
  case 0:
    if (cVar5 != '\f') {
      uVar4 = FUN_004e94c0(param_1);
      *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
      if (*(int *)(param_4 + *param_2 * 4) != -1) {
        *(undefined1 *)(*param_2 + 0x2c + param_4) = 0;
        *param_2 = *param_2 + '\x01';
        return 1;
      }
    }
    break;
  case 1:
    uVar4 = FUN_004e9570(param_1);
    *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
    *(undefined1 *)(*param_2 + 0x2c + param_4) = 1;
    *param_2 = *param_2 + '\x01';
    return 1;
  case 2:
    if (cVar5 != '\f') {
      uVar4 = FUN_004ea2d0(param_1);
      *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
      if (*(int *)(param_4 + *param_2 * 4) != -1) {
        *(undefined1 *)(*param_2 + 0x2c + param_4) = 2;
        *param_2 = *param_2 + '\x01';
        return 1;
      }
    }
    break;
  case 3:
    if (cVar5 != '\f') {
      uVar2 = FUN_004ea270(param_1);
      *(undefined1 *)(*param_2 + 0x33 + param_4) = uVar2;
      iVar6 = cVar5 * 0x1f;
      iVar3 = (*(char *)(*param_2 + 0x33 + param_4) + iVar6) * 8;
      uVar4 = FUN_004d9c10(*(undefined4 *)(&DAT_008c9610 + iVar3),
                           *(undefined4 *)(&DAT_008c9614 + iVar3));
      *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
      *(undefined1 *)(*param_2 + 0x2c + param_4) = 3;
      cVar5 = *param_2 + '\x01';
      *param_2 = cVar5;
      *(undefined1 *)(cVar5 + 0x33 + param_4) = *(undefined1 *)(cVar5 + 0x32 + param_4);
      *(undefined4 *)(param_4 + *param_2 * 4) =
           *(undefined4 *)(&DAT_008c9040 + (*(char *)(*param_2 + 0x33 + param_4) + iVar6) * 4);
      *(undefined1 *)(*param_2 + 0x2c + param_4) = 4;
      cVar5 = *param_2 + '\x01';
      *param_2 = cVar5;
      *(undefined1 *)(cVar5 + param_4 + 0x33) = *(undefined1 *)(cVar5 + 0x32 + param_4);
      iVar3 = (*(char *)(*param_2 + 0x33 + param_4) + iVar6) * 8;
      uVar4 = FUN_004d9c10(*(undefined4 *)(&DAT_008ca1b0 + iVar3),
                           *(undefined4 *)(&DAT_008ca1b4 + iVar3));
      *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
      *(undefined1 *)(*param_2 + 0x2c + param_4) = 5;
      *param_2 = *param_2 + '\x01';
      return 1;
    }
    break;
  case 4:
    if (cVar5 == '\f') {
      uVar4 = FUN_004f3250();
      *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
      *(undefined1 *)(*param_2 + 0x2c + param_4) = 7;
      *(undefined1 *)(*param_2 + 0x33 + param_4) = *(undefined1 *)(param_4 + *param_2 * 4);
      *param_2 = *param_2 + '\x01';
      return 1;
    }
    uVar2 = FUN_004ea270(param_1);
    *(undefined1 *)(*param_2 + 0x33 + param_4) = uVar2;
    *(undefined4 *)(param_4 + *param_2 * 4) =
         *(undefined4 *)
          (&DAT_008c9040 + ((int)*(char *)(*param_2 + 0x33 + param_4) + cVar5 * 0x1f) * 4);
    *(undefined1 *)(*param_2 + 0x2c + param_4) = 4;
    cVar1 = *param_2;
    *param_2 = cVar1 + '\x01';
    iVar3 = (char)(cVar1 + '\x01') + param_4;
    *(undefined1 *)(iVar3 + 0x33) = *(undefined1 *)(iVar3 + 0x32);
    iVar3 = ((int)*(char *)(*param_2 + 0x33 + param_4) + cVar5 * 0x1f) * 8;
    uVar4 = *(undefined4 *)(&DAT_008ca1b4 + iVar3);
    uVar7 = *(undefined4 *)(&DAT_008ca1b0 + iVar3);
LAB_004ea84d:
    uVar4 = FUN_004d9c10(uVar7,uVar4);
    *(undefined4 *)(param_4 + *param_2 * 4) = uVar4;
    *(undefined1 *)(*param_2 + 0x2c + param_4) = 5;
    *param_2 = *param_2 + '\x01';
    return 1;
  case 5:
    if (cVar5 != '\f') {
      uVar2 = FUN_004ea270(param_1);
      *(undefined1 *)(*param_2 + 0x33 + param_4) = uVar2;
      iVar3 = ((int)*(char *)(*param_2 + 0x33 + param_4) + cVar5 * 0x1f) * 8;
      uVar4 = *(undefined4 *)(&DAT_008ca1b4 + iVar3);
      uVar7 = *(undefined4 *)(&DAT_008ca1b0 + iVar3);
      goto LAB_004ea84d;
    }
    break;
  default:
    return 1;
  }
  return 0;
}

