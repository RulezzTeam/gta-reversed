/*
 * Decompiled function
 * Entry address: 0x7dab30
 * Signature: undefined FUN_007dab30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007df4b0 @ 0x7df4b0 | (global)
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

void FUN_007dab30(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  
  iVar4 = param_4;
  iVar3 = param_1;
  switch(param_5) {
  case 0:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
switchD_007daba6_caseD_1:
      *(undefined1 *)(param_1 + 0x12a) = 1;
      goto LAB_007dac1d;
    default:
      pcVar6 = s_Invalid_bit_depth_for_grayscale_i_008dfd68;
    }
    break;
  default:
    pcVar6 = s_Invalid_image_color_type_specifi_008dfcac;
    break;
  case 2:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_007d34f0(param_1,s_Invalid_bit_depth_for_RGB_image_008dfd48);
    }
    *(undefined1 *)(iVar3 + 0x12a) = 3;
    goto LAB_007dac1d;
  case 3:
    switch(param_4) {
    case 1:
    case 2:
    case 4:
    case 8:
      goto switchD_007daba6_caseD_1;
    default:
      pcVar6 = s_Invalid_bit_depth_for_paletted_i_008dfd20;
    }
    break;
  case 4:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_007d34f0(param_1,s_Invalid_bit_depth_for_grayscale__008dfcf4);
    }
    *(undefined1 *)(iVar3 + 0x12a) = 2;
    goto LAB_007dac1d;
  case 6:
    if ((param_4 != 8) && (param_4 != 0x10)) {
      FUN_007d34f0(param_1,s_Invalid_bit_depth_for_RGBA_image_008dfcd0);
    }
    *(undefined1 *)(iVar3 + 0x12a) = 4;
    goto LAB_007dac1d;
  }
  FUN_007d34f0(param_1,pcVar6);
LAB_007dac1d:
  if (param_6 != 0) {
    FUN_007d3510(iVar3,s_Invalid_compression_type_specifi_008dfc88);
    param_6 = 0;
  }
  if (param_7 != 0) {
    FUN_007d3510(iVar3,s_Invalid_filter_type_specified_008dfc68);
    param_7 = 0;
  }
  if ((param_8 != 0) && (param_8 != 1)) {
    FUN_007d3510(iVar3,s_Invalid_interlace_type_specified_008dfc44);
    param_8 = 1;
  }
  uStack_4 = (undefined1)param_8;
  *(undefined1 *)(iVar3 + 0x123) = uStack_4;
  cStack_8 = (char)iVar4;
  bVar5 = *(char *)(iVar3 + 0x12a) * cStack_8;
  *(byte *)(iVar3 + 0x129) = bVar5;
  *(undefined1 *)(iVar3 + 0x126) = (undefined1)param_5;
  *(int *)(iVar3 + 200) = param_2;
  *(uint *)(iVar3 + 0xd8) = (uint)bVar5 * param_2 + 7 >> 3;
  *(undefined1 *)(iVar3 + 299) = *(undefined1 *)(iVar3 + 0x12a);
  uStack_10 = (undefined1)((uint)param_2 >> 0x18);
  uStack_f = (undefined1)((uint)param_2 >> 0x10);
  *(int *)(iVar3 + 0xd4) = param_2;
  uStack_e = (undefined1)((uint)param_2 >> 8);
  uStack_d = (undefined1)param_2;
  *(undefined4 *)(iVar3 + 0xcc) = param_3;
  uStack_c = (undefined1)((uint)param_3 >> 0x18);
  uStack_b = (undefined1)((uint)param_3 >> 0x10);
  uStack_9 = (undefined1)param_3;
  uStack_6 = (undefined1)param_6;
  *(char *)(iVar3 + 0x127) = cStack_8;
  *(char *)(iVar3 + 0x128) = cStack_8;
  uStack_a = (undefined1)((uint)param_3 >> 8);
  uStack_7 = (undefined1)param_5;
  uStack_5 = (undefined1)param_7;
  param_1 = 0xd000000;
  FUN_007d2be0(iVar3,&param_1,4);
  FUN_007d2be0(iVar3,&DAT_008830e4,4);
  FUN_007d2e10(iVar3);
  FUN_007d2e30(iVar3,&DAT_008830e4,4);
  FUN_007d2e30(iVar3,&uStack_10,0xd);
  FUN_007d2be0(iVar3,&uStack_10,0xd);
  uVar1 = *(undefined4 *)(iVar3 + 0x110);
  param_1 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(iVar3,&param_1,4);
  *(code **)(iVar3 + 0x94) = FUN_007d2da0;
  *(code **)(iVar3 + 0x98) = thunk_FUN_007dec70;
  *(int *)(iVar3 + 0x9c) = iVar3;
  if (*(char *)(iVar3 + 0x125) == '\0') {
    if ((*(char *)(iVar3 + 0x126) == '\x03') || (*(byte *)(iVar3 + 0x127) < 8)) {
      *(undefined1 *)(iVar3 + 0x125) = 8;
    }
    else {
      *(undefined1 *)(iVar3 + 0x125) = 0xf8;
    }
  }
  uVar2 = *(uint *)(iVar3 + 0x6c);
  if ((uVar2 & 1) == 0) {
    if (*(char *)(iVar3 + 0x125) == '\b') {
      *(undefined4 *)(iVar3 + 0xc4) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0xc4) = 1;
    }
  }
  if ((uVar2 & 2) == 0) {
    *(undefined4 *)(iVar3 + 0xb4) = 0xffffffff;
  }
  if ((uVar2 & 4) == 0) {
    *(undefined4 *)(iVar3 + 0xc0) = 8;
  }
  if ((uVar2 & 8) == 0) {
    *(undefined4 *)(iVar3 + 0xbc) = 0xf;
  }
  if ((uVar2 & 0x10) == 0) {
    *(undefined4 *)(iVar3 + 0xb8) = 8;
  }
  FUN_007df4b0(iVar3 + 0x74,*(undefined4 *)(iVar3 + 0xb4),*(undefined4 *)(iVar3 + 0xb8),
               *(undefined4 *)(iVar3 + 0xbc),*(undefined4 *)(iVar3 + 0xc0),
               *(undefined4 *)(iVar3 + 0xc4),s_1_1_3_008df838,0x38);
  *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 0xac);
  *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar3 + 0xb0);
  *(undefined4 *)(iVar3 + 0x68) = 1;
  return;
}

