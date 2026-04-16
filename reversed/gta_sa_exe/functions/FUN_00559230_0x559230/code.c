/*
 * Decompiled function
 * Entry address: 0x559230
 * Signature: undefined FUN_00559230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f7e0 @ 0x69f7e0 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0056d220 @ 0x56d220 | (global)
 * CALLEE: FUN_00401711 @ 0x401711 | (global)
 * CALLEE: FUN_00718660 @ 0x718660 | (global)
 * CALLEE: FUN_00719240 @ 0x719240 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: double | double
 */

void FUN_00559230(int param_1,float *param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  double dVar6;
  
  if (param_1 == 0) {
    return;
  }
  DAT_00b71510 = 0;
  if (param_5 == 1) {
    fVar1 = *param_4;
    dVar6 = (double)CONCAT44(fVar1,*param_2);
    if ((int)fVar1 < 10) {
      dVar6 = (double)CONCAT44(fVar1,*param_2);
    }
    goto LAB_005594ca;
  }
  if (param_4 != (float *)0x0) {
    if (param_3 == 0) {
      fVar1 = *param_2;
      FUN_006a0050("FEST_OO",0,*param_4);
      uVar3 = FUN_0069f7e0();
      FUN_00821bb5(&DAT_00b71510," %d %s %d",fVar1,uVar3);
    }
    else if (param_3 == 1) {
      fVar1 = *param_2;
      dVar6 = (double)*param_4;
      uVar5 = 0;
      pcVar4 = "FEST_OO";
      uVar3 = FUN_006a0050();
      uVar3 = FUN_0069f7e0(uVar3,pcVar4,uVar5,dVar6);
      FUN_00821bb5(&DAT_00b71510,"%.2f %s %.2f",(double)fVar1,uVar3);
    }
    else if (param_3 == 3) {
      fVar1 = *param_2;
      dVar6 = (double)*param_4;
      uVar5 = 0;
      pcVar4 = "FEST_OO";
      uVar3 = FUN_006a0050();
      uVar3 = FUN_0069f7e0(uVar3,pcVar4,uVar5,dVar6);
      FUN_00821bb5(&DAT_00b71510,"$%.2f %s $%.2f",(double)fVar1,uVar3);
    }
    goto switchD_00559366_default;
  }
  if (param_2 == (float *)0x0) goto switchD_00559366_default;
  switch(param_3) {
  case 0:
    FUN_00821bb5(&DAT_00b71510,&DAT_00859508,*param_2);
    break;
  case 1:
    dVar6 = (double)*param_2;
    goto LAB_005594ca;
  case 2:
    dVar6 = (double)*param_2;
    goto LAB_005594ca;
  case 3:
    dVar6 = (double)*param_2;
    goto LAB_005594ca;
  case 4:
    FUN_00821bb5(&DAT_00b71510,&PTR_LAB_00863f10,*param_2);
    break;
  case 5:
    fVar1 = *param_2;
    cVar2 = FUN_0056d220();
    if (cVar2 != '\0') {
      dVar6 = (double)((float)(int)fVar1 * 0.4536);
      goto LAB_005594ca;
    }
    FUN_00821bb5(&DAT_00b71510,"%dlbs",fVar1);
    break;
  case 6:
    fVar1 = *param_2;
    uVar3 = FUN_006a0050("ST_MILE",0);
    uVar3 = FUN_0069f7e0(uVar3);
    FUN_00821bb5(&DAT_00b71510,"%.2f %s",(double)fVar1,uVar3);
    break;
  case 7:
    dVar6 = (double)*param_2;
    goto LAB_005594ca;
  case 8:
    dVar6 = (double)(*param_2 * 3.3333333);
LAB_005594ca:
    FUN_00401711(dVar6);
    return;
  case 9:
    fVar1 = *param_2;
    uVar3 = FUN_006a0050("ST_SECS",0);
    uVar3 = FUN_0069f7e0(uVar3);
    FUN_00821bb5(&DAT_00b71510,"%d %s",fVar1,uVar3);
  }
switchD_00559366_default:
  uVar3 = FUN_006a0050(param_1);
  FUN_00718660(&DAT_00c1b100,uVar3);
  FUN_00719240();
  FUN_00718600(&DAT_00b71510,&DAT_00c1aed8);
  return;
}

