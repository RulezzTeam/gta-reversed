/*
 * Decompiled function
 * Entry address: 0x7d36d0
 * Signature: undefined FUN_007d36d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dead0 @ 0x7dead0 | (global)
 * CALLEE: __setjmp3 @ 0x825f7c | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007deb60 @ 0x7deb60 | (global)
 * CALLEE: FUN_007ded30 @ 0x7ded30 | (global)
 * CALLEE: FUN_007d3670 @ 0x7d3670 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007e13f0 @ 0x7e13f0 | (global)
 * CALLEE: FUN_007da870 @ 0x7da870 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007d37a5) */

int FUN_007d36d0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_007dead0(1,param_6,param_5);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = __setjmp3(iVar2,0);
  if (iVar3 != 0) {
    FUN_007dec70(iVar2,*(undefined4 *)(iVar2 + 0xac));
    *(undefined4 *)(iVar2 + 0xac) = 0;
    FUN_007deb60(iVar2);
    return 0;
  }
  FUN_007ded30(iVar2,param_5,param_6,param_7);
  FUN_007d3670(iVar2,param_2,param_3,param_4);
  pcVar4 = "1.0.12";
  do {
    if ((param_1 + -0x8830c8)[(int)pcVar4] != *pcVar4) {
      *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) | 0x20000;
    }
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((*(uint *)(iVar2 + 0x6c) & 0x20000) != 0) {
    if (((param_1 == (char *)0x0) || (*param_1 != '1')) || (param_1[2] != '0')) {
      FUN_007d34f0(iVar2,s_Incompatible_libpng_version_in_a_008deeac);
    }
    if ((((*param_1 == '1') && (param_1[2] == '0')) && ((param_1[4] < '2' || (param_1[4] == '6'))))
       && (param_1[5] == '\0')) {
      FUN_007d34f0(iVar2,s_Application_must_be_recompiled__v_008dee68);
    }
  }
  *(undefined4 *)(iVar2 + 0xb0) = 0x2000;
  uVar5 = FUN_007debd0(iVar2,0x2000);
  *(undefined4 *)(iVar2 + 0xac) = uVar5;
  *(code **)(iVar2 + 0x94) = FUN_007d2da0;
  *(code **)(iVar2 + 0x98) = thunk_FUN_007dec70;
  *(int *)(iVar2 + 0x9c) = iVar2;
  uVar5 = FUN_007e13f0(iVar2 + 0x74,s_1_1_3_008df838,0x38);
  switch(uVar5) {
  case 0:
    goto switchD_007d3834_caseD_0;
  case 0xfffffffa:
    pcVar4 = s_zlib_version_error_008df810;
    break;
  default:
    pcVar4 = s_Unknown_zlib_error_008df7fc;
    break;
  case 0xfffffffc:
  case 0xfffffffe:
    pcVar4 = s_zlib_memory_error_008df824;
  }
  FUN_007d34f0(iVar2,pcVar4);
switchD_007d3834_caseD_0:
  *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0xac);
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0xb0);
  FUN_007da870(iVar2,0,0);
  return iVar2;
}

