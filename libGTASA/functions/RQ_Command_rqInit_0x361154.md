# Function: `RQ_Command_rqInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361154` |
| **Signature** | `void RQ_Command_rqInit(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x361154` .. `0x36146f` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:16
DWARF DIE: a7ca4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361154
 * Signature: void RQ_Command_rqInit(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGetError @ 0x31f080 | <EXTERNAL>
 * CALLEE: glFrontFace @ 0x31a4e0 | <EXTERNAL>
 * CALLEE: glGetString @ 0x3202c0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: glHint @ 0x324c50 | <EXTERNAL>
 * CALLEE: OS_SystemChip @ 0x324bb0 | (global)
 * CALLEE: glGetIntegerv @ 0x3247b0 | <EXTERNAL>
 * CALLEE: glPolygonOffset @ 0x32c8e0 | <EXTERNAL>
 * CALLEE: ES2InitTextures @ 0x3287d0 | (global)
 * TYPE: OSDeviceChip | OSDeviceChip
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* RQES2Misc.cpp:16
   DWARF DIE: a7ca4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqInit(char **qData)

{
  int iVar1;
  OSDeviceChip OVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_24;
  
                    /* Unresolved local var: char * glVendor@[???]
                       Unresolved local var: char * glRenderer@[???]
                       Unresolved local var: char * extensions@[???]
                       Unresolved local var: OSDeviceChip chip@[???]
                       Unresolved local var: GLint maxUniforms@[???] */
  glGetError();
  glFrontFace(0x901);
  pcVar3 = (char *)glGetString(0x1f00);
  rqVendor = strdup(pcVar3);
  pcVar3 = (char *)glGetString(0x1f01);
  rqRenderer = strdup(pcVar3);
  pcVar4 = (char *)glGetString(0x1f03);
  iVar1 = strcmp(pcVar3,"Adreno (TM) 320");
  if (iVar1 == 0) {
    RQCaps[0xc] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_OES_depth24");
  if (pcVar5 != (char *)0x0) {
    RQCaps[0] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_OES_packed_depth_stencil");
  if (pcVar5 != (char *)0x0) {
    RQCaps[1] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_NV_depth_nonlinear");
  if (pcVar5 != (char *)0x0) {
    RQCaps[2] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_EXT_texture_compression_dxt1");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  if ((pcVar5 != (char *)0x0) ||
     (pcVar5 = strstr(pcVar4,"GL_EXT_texture_compression_s3tc"), pcVar5 != (char *)0x0)) {
    RQCaps[3] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_AMD_compressed_ATC_texture");
  if (pcVar5 != (char *)0x0) {
    RQCaps[4] = true;
    RQCaps[0xc] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_IMG_texture_compression_pvrtc");
  if (pcVar5 != (char *)0x0) {
    RQCaps[5] = true;
  }
  if ((RQCaps[4] == false && RQCaps[3] == false) && RQCaps[5] == false) {
    RQCaps[0xd] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_OES_rgb8_rgba8");
  if (pcVar5 != (char *)0x0) {
    RQCaps[6] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_EXT_texture_filter_anisotropic");
  if (pcVar5 != (char *)0x0) {
    RQCaps[7] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar5 = strstr(pcVar4,"GL_QCOM_alpha_test");
  if (pcVar5 != (char *)0x0) {
    RQCaps[0xb] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar4 = strstr(pcVar4,"GL_QCOM_binning_control");
  if (pcVar4 != (char *)0x0) {
    glHint(0x8fb0,0x8fb1);
    RQCaps[10] = true;
  }
  OVar2 = OS_SystemChip();
  if (OVar2 < OSDC_A5) {
    RQCaps[8] = true;
    RQCaps[0xe] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  if ((RQCaps[4] != false) && (pcVar4 = strstr(pcVar3,"225"), pcVar4 != (char *)0x0)) {
    RQCaps[0xe] = true;
  }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  if ((RQCaps[5] != false) && (pcVar3 = strstr(pcVar3,"540"), pcVar3 != (char *)0x0)) {
    RQCaps[0xe] = true;
  }
  RQCaps[9] = false;
  local_24 = 0x80;
  glGetIntegerv(0x8dfb,&local_24);
  RQMaxBones = (local_24 + -0x20) / 3;
  if (0x7f < RQMaxBones) {
    RQMaxBones = 0x80;
  }
  if ((RQCaps[0] == false) || (RQCaps[0xd] != false || RQCaps[5] != false)) {
    uVar6 = 0xc1200000;
    uVar7 = 0xbf800000;
  }
  else {
    uVar7 = 0xbc800000;
    uVar6 = 0xbe200000;
  }
  glPolygonOffset(uVar6,uVar7);
  ES2InitTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361164` | **CALL** | `` | `(ram, 0x31f080, 8)` | Direct function call |
| 1 | `0x361164` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361164` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x361164` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x361164` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x361164` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x361164` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x361164` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x361164` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x361164` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x361164` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x361164` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x361164` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x361164` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x361164` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x361164` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x361164` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x361164` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x361164` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36116c` | **CALL** | `` | `(ram, 0x31a4e0, 8), (const, 0x901, 8)` | Direct function call |
| 20 | `0x36116c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36116c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36116c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36116c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36116c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36116c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36116c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36116c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36116c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36116c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36116c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36116c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36116c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36116c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36116c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36116c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36116c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x36116c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x361174` | **CALL** | `(unique, 0x100001b0, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f00, 8)` | Direct function call |
| 39 | `0x361174` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x361174` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x361174` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x361174` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x361174` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x361174` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x361174` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x361174` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x361174` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x361174` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x361174` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x361174` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x361174` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x361174` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x361174` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x361174` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x361174` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x361174` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x361174` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 58 | `0x361178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x361178` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x361178` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x361178` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x361178` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x361178` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x361178` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x361178` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x361178` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x361178` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x361178` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x361178` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x361178` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x361178` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x361178` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x361178` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x361178` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x361178` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x361178` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36118c` | **CALL** | `(unique, 0x100001b8, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f01, 8)` | Direct function call |
| 78 | `0x36118c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36118c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36118c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36118c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36118c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36118c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36118c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36118c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x36118c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36118c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36118c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36118c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36118c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36118c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x36118c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x36118c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36118c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(register, 0x4000, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36118c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x36118c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 97 | `0x361194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x361194` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x361194` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x361194` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x361194` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x361194` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x361194` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x361194` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x361194` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x361194` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x361194` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x361194` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x361194` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x361194` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x361194` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x361194` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x361194` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x361194` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x361194` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3611a8` | **CALL** | `(unique, 0x100001c0, 8)` | `(ram, 0x3202c0, 8), (const, 0x1f03, 8)` | Direct function call |
| 117 | `0x3611a8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3611a8` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3611a8` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3611a8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3611a8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3611a8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3611a8` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3611a8` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3611a8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3611a8` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3611a8` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3611a8` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3611a8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3611a8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3611a8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3611a8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3611a8` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3611a8` | **INDIRECT** | `(ram, 0x996150, 8)` | `(register, 0x4000, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3611a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 136 | `0x3611bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000127, 8)` | Direct function call |
| 137 | `0x3611bc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3611bc` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3611bc` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3611bc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3611bc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3611bc` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3611bc` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3611bc` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3611bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3611bc` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3611bc` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3611bc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3611bc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3611bc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3611bc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3611bc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3611bc` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3611bc` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3611bc` | **COPY** | `(unique, 0x10000127, 8)` | `(const, 0x810bac, 8)` | Direct copy/assignment of a value |
| 156 | `0x3611c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x3611c0` | **CBRANCH** | `` | `(ram, 0x3611d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3611d0` | **COPY** | `(ram, 0x99613c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x3611d4` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3611e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 161 | `0x3611e0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3611e0` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3611e0` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3611e0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3611e0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3611e0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3611e0` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3611e0` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3611e0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3611e0` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3611e0` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3611e0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3611e0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3611e0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3611e0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3611e0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3611e0` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3611e0` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3611e0` | **COPY** | `(unique, 0x1000012f, 8)` | `(const, 0x810bbc, 8)` | Direct copy/assignment of a value |
| 180 | `0x3611e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x3611e4` | **CBRANCH** | `` | `(ram, 0x3611f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3611f4` | **COPY** | `(ram, 0x996130, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x3611f8` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x361204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000137, 8)` | Direct function call |
| 185 | `0x361204` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x361204` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x361204` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x361204` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x361204` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x361204` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x361204` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x361204` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x361204` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x361204` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x361204` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x361204` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x361204` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x361204` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x361204` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x361204` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x361204` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x361204` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x361204` | **COPY** | `(unique, 0x10000137, 8)` | `(const, 0x810bcb, 8)` | Direct copy/assignment of a value |
| 204 | `0x361208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x361208` | **CBRANCH** | `` | `(ram, 0x36121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x361218` | **COPY** | `(ram, 0x996131, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x36121c` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x361228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000013f, 8)` | Direct function call |
| 209 | `0x361228` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x361228` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x361228` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x361228` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x361228` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x361228` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x361228` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x361228` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x361228` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x361228` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x361228` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x361228` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x361228` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x361228` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x361228` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x361228` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x361228` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x361228` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x361228` | **COPY** | `(unique, 0x1000013f, 8)` | `(const, 0x810be7, 8)` | Direct copy/assignment of a value |
| 228 | `0x36122c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x36122c` | **CBRANCH** | `` | `(ram, 0x361240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x36123c` | **COPY** | `(ram, 0x996132, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 231 | `0x361240` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x36124c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000147, 8)` | Direct function call |
| 233 | `0x36124c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x36124c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x36124c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x36124c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x36124c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x36124c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x36124c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x36124c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x36124c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x36124c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x36124c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x36124c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x36124c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x36124c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x36124c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x36124c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x36124c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x36124c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x36124c` | **COPY** | `(unique, 0x10000147, 8)` | `(const, 0x810bfd, 8)` | Direct copy/assignment of a value |
| 252 | `0x361250` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x361250` | **CBRANCH** | `` | `(ram, 0x361268, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x361260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 255 | `0x361260` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x361260` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x361260` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x361260` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x361260` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x361260` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x361260` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x361260` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x361260` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x361260` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x361260` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x361260` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x361260` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x361260` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x361260` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x361260` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x361260` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x361260` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x361260` | **COPY** | `(unique, 0x1000014f, 8)` | `(const, 0x810c1d, 8)` | Direct copy/assignment of a value |
| 274 | `0x361264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x361264` | **CBRANCH** | `` | `(ram, 0x361278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (ram, 0x996139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x361268` | **MULTIEQUAL** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (ram, 0x99613a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x361268` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x361268` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x361268` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x361268` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (ram, 0x996148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x361268` | **MULTIEQUAL** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (ram, 0x996150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x361274` | **COPY** | `(ram, 0x996133, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 294 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (ram, 0x996139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x361278` | **MULTIEQUAL** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (ram, 0x99613a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x361278` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x361278` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x361278` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x361278` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (ram, 0x996148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x361278` | **MULTIEQUAL** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (ram, 0x996150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x361284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000157, 8)` | Direct function call |
| 313 | `0x361284` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x361284` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x361284` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x361284` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x361284` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x361284` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x361284` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x361284` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x361284` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x361284` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x361284` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x361284` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x361284` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x361284` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x361284` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x361284` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x361284` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x361284` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x361284` | **COPY** | `(unique, 0x10000157, 8)` | `(const, 0x810c3d, 8)` | Direct copy/assignment of a value |
| 332 | `0x361288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x361288` | **CBRANCH** | `` | `(ram, 0x3612a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x361298` | **COPY** | `(ram, 0x996134, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 335 | `0x36129c` | **COPY** | `(ram, 0x99613c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 336 | `0x3612a0` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3612a0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3612ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 339 | `0x3612ac` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3612ac` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3612ac` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3612ac` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3612ac` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3612ac` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3612ac` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3612ac` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3612ac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3612ac` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3612ac` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3612ac` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3612ac` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3612ac` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3612ac` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3612ac` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3612ac` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3612ac` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3612ac` | **COPY** | `(unique, 0x1000015f, 8)` | `(const, 0x810c5b, 8)` | Direct copy/assignment of a value |
| 358 | `0x3612b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x3612b0` | **CBRANCH** | `` | `(ram, 0x3612c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3612c0` | **COPY** | `(ram, 0x996135, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 361 | `0x3612c4` | **BRANCH** | `` | `(ram, 0x3612d4, 1)` | Unconditional jump to target address |
| 362 | `0x3612d4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3612f0` | **CBRANCH** | `` | `(ram, 0x3612fc, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3612f0` | **INT_EQUAL** | `(unique, 0x10000105, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x3612f0` | **INT_EQUAL** | `(unique, 0x1000010e, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 366 | `0x3612f0` | **INT_EQUAL** | `(unique, 0x1000010f, 1)` | `(ram, 0x996133, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x3612f0` | **BOOL_AND** | `(unique, 0x10000116, 1)` | `(unique, 0x10000117, 1), (unique, 0x10000105, 1)` | Boolean AND |
| 368 | `0x3612f0` | **BOOL_AND** | `(unique, 0x10000117, 1)` | `(unique, 0x1000010e, 1), (unique, 0x1000010f, 1)` | Boolean AND |
| 369 | `0x3612f8` | **COPY** | `(ram, 0x99613d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 370 | `0x3612fc` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x361308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8)` | Direct function call |
| 372 | `0x361308` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x361308` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x361308` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x361308` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x361308` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x361308` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x361308` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x361308` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x361308` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x361308` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x361308` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x361308` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x361308` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x361308` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x361308` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x361308` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x361308` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x361308` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x361308` | **COPY** | `(unique, 0x10000167, 8)` | `(const, 0x810c7c, 8)` | Direct copy/assignment of a value |
| 391 | `0x36130c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x36130c` | **CBRANCH** | `` | `(ram, 0x361318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 393 | `0x361314` | **COPY** | `(ram, 0x996136, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 394 | `0x361318` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x361324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 396 | `0x361324` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x361324` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x361324` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x361324` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x361324` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x361324` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x361324` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x361324` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x361324` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x361324` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x361324` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x361324` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x361324` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x361324` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x361324` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x361324` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x361324` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x361324` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x361324` | **COPY** | `(unique, 0x1000016f, 8)` | `(const, 0x810c8e, 8)` | Direct copy/assignment of a value |
| 415 | `0x361328` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 416 | `0x361328` | **CBRANCH** | `` | `(ram, 0x361334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x361330` | **COPY** | `(ram, 0x996137, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 418 | `0x361334` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x361340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000177, 8)` | Direct function call |
| 420 | `0x361340` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x361340` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x361340` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x361340` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x361340` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x361340` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x361340` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x361340` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x361340` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x361340` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x361340` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x361340` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x361340` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x361340` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x361340` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x361340` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x361340` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x361340` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x361340` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x810cb0, 8)` | Direct copy/assignment of a value |
| 439 | `0x361344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x361344` | **CBRANCH** | `` | `(ram, 0x361350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 441 | `0x36134c` | **COPY** | `(ram, 0x99613b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 442 | `0x361350` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x36135c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 444 | `0x36135c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x36135c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x36135c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x36135c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x36135c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x36135c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x36135c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x36135c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x36135c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x36135c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x36135c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x36135c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x36135c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x36135c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x36135c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x36135c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x36135c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x36135c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x36135c` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x810cc3, 8)` | Direct copy/assignment of a value |
| 463 | `0x361360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 464 | `0x361360` | **CBRANCH** | `` | `(ram, 0x361378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 465 | `0x36136c` | **CALL** | `` | `(ram, 0x324c50, 8), (const, 0x8fb0, 8), (const, 0x8fb1, 8)` | Direct function call |
| 466 | `0x36136c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x36136c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x36136c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x36136c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x36136c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x36136c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x36136c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x36136c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x36136c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x36136c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x36136c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x36136c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x36136c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x36136c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x36136c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x36136c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x36136c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x36136c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x361374` | **COPY** | `(ram, 0x99613a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 485 | `0x361378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324bb0, 8)` | Direct function call |
| 486 | `0x361378` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x361378` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x361378` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x361378` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x361378` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x361378` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x361378` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x361378` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x361378` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x361378` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (ram, 0x996139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x361378` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x361378` | **MULTIEQUAL** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (ram, 0x99613a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x361378` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x361378` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x361378` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x361378` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x361378` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x361378` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x361378` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x361378` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x361378` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x361378` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (ram, 0x996148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x361378` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x361378` | **MULTIEQUAL** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (ram, 0x996150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x361380` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 523 | `0x361380` | **CBRANCH** | `` | `(ram, 0x361390, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x361388` | **COPY** | `(ram, 0x996138, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 525 | `0x36138c` | **COPY** | `(ram, 0x99613e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 526 | `0x361390` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x361390` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x361394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 529 | `0x361394` | **CBRANCH** | `` | `(ram, 0x3613b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 530 | `0x3613a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 531 | `0x3613a4` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3613a4` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3613a4` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3613a4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3613a4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3613a4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3613a4` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3613a4` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3613a4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3613a4` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3613a4` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3613a4` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3613a4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3613a4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3613a4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3613a4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3613a4` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3613a4` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3613a4` | **COPY** | `(unique, 0x1000018f, 8)` | `(const, 0x856370, 8)` | Direct copy/assignment of a value |
| 550 | `0x3613a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 551 | `0x3613a8` | **CBRANCH** | `` | `(ram, 0x3613b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 552 | `0x3613b0` | **COPY** | `(ram, 0x99613e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 553 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (ram, 0x996139, 1), (ram, 0x996139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (ram, 0x99613a, 1), (ram, 0x99613a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (ram, 0x996148, 8), (ram, 0x996148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3613b4` | **MULTIEQUAL** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (ram, 0x996150, 8), (ram, 0x996150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3613b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 572 | `0x3613b8` | **CBRANCH** | `` | `(ram, 0x3613d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 573 | `0x3613c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8)` | Direct function call |
| 574 | `0x3613c8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3613c8` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3613c8` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3613c8` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3613c8` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3613c8` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3613c8` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3613c8` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3613c8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3613c8` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3613c8` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3613c8` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3613c8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3613c8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3613c8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3613c8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3613c8` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3613c8` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3613c8` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x856dd0, 8)` | Direct copy/assignment of a value |
| 593 | `0x3613cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 594 | `0x3613cc` | **CBRANCH** | `` | `(ram, 0x3613d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 595 | `0x3613d4` | **COPY** | `(ram, 0x99613e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 596 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (ram, 0x996131, 1), (ram, 0x996131, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (ram, 0x996132, 1), (ram, 0x996132, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (ram, 0x996136, 1), (ram, 0x996136, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (ram, 0x996137, 1), (ram, 0x996137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (ram, 0x99613a, 1), (ram, 0x99613a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (ram, 0x996148, 8), (ram, 0x996148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3613d8` | **MULTIEQUAL** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (ram, 0x996150, 8), (ram, 0x996150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3613e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3613e4` | **COPY** | `(ram, 0x996139, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 615 | `0x3613e8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 616 | `0x3613ec` | **CALL** | `` | `(ram, 0x3247b0, 8), (const, 0x8dfb, 8), (unique, 0x23700, 8)` | Direct function call |
| 617 | `0x3613ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3613ec` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3613ec` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3613ec` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3613ec` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3613ec` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3613ec` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3613ec` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3613ec` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3613ec` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3613ec` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3613ec` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3613ec` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3613ec` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3613ec` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3613ec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3613ec` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3613ec` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3613ec` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x361400` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 637 | `0x361410` | **INT_SDIV** | `(unique, 0x10000106, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Signed integer division |
| 638 | `0x361420` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f, 4), (unique, 0x10000106, 4)` | Signed integer less-than (<) |
| 639 | `0x361420` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x361420` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 641 | `0x361420` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000106, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x361428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996130, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x361428` | **CBRANCH** | `` | `(ram, 0x361450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 644 | `0x36143c` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000126, 1)` | Boolean OR |
| 645 | `0x36143c` | **CBRANCH** | `` | `(ram, 0x361450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 646 | `0x36143c` | **INT_NOTEQUAL** | `(unique, 0x10000125, 1)` | `(ram, 0x99613d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 647 | `0x36143c` | **INT_NOTEQUAL** | `(unique, 0x10000126, 1)` | `(ram, 0x996135, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 648 | `0x361444` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbc800000, 4)` | Direct copy/assignment of a value |
| 649 | `0x361448` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbe200000, 4)` | Direct copy/assignment of a value |
| 650 | `0x36144c` | **BRANCH** | `` | `(ram, 0x361458, 1)` | Unconditional jump to target address |
| 651 | `0x361450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1200000, 4)` | Direct copy/assignment of a value |
| 652 | `0x361454` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 653 | `0x361458` | **CALL** | `` | `(ram, 0x32c8e0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 654 | `0x361458` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x361458` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x361458` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x361458` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x361458` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x361458` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x361458` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x361458` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x361458` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x361458` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x361458` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x361458` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x361458` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x361458` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x361458` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x361458` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x361458` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x361458` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x361458` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x3b200, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x361458` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x361458` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x36145c` | **CALL** | `` | `(ram, 0x3287d0, 8)` | Direct function call |
| 676 | `0x36145c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x36145c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x36145c` | **INDIRECT** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x36145c` | **INDIRECT** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x36145c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x36145c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x36145c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x36145c` | **INDIRECT** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x36145c` | **INDIRECT** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x36145c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x36145c` | **INDIRECT** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x36145c` | **INDIRECT** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x36145c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x36145c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x36145c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x36145c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x36145c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x36145c` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x36145c` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x36146c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 696 | `0x36146c` | **COPY** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1)` | Direct copy/assignment of a value |
| 697 | `0x36146c` | **COPY** | `(ram, 0x996131, 1)` | `(ram, 0x996131, 1)` | Direct copy/assignment of a value |
| 698 | `0x36146c` | **COPY** | `(ram, 0x996132, 1)` | `(ram, 0x996132, 1)` | Direct copy/assignment of a value |
| 699 | `0x36146c` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 700 | `0x36146c` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 701 | `0x36146c` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 702 | `0x36146c` | **COPY** | `(ram, 0x996136, 1)` | `(ram, 0x996136, 1)` | Direct copy/assignment of a value |
| 703 | `0x36146c` | **COPY** | `(ram, 0x996137, 1)` | `(ram, 0x996137, 1)` | Direct copy/assignment of a value |
| 704 | `0x36146c` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 705 | `0x36146c` | **COPY** | `(ram, 0x996139, 1)` | `(ram, 0x996139, 1)` | Direct copy/assignment of a value |
| 706 | `0x36146c` | **COPY** | `(ram, 0x99613a, 1)` | `(ram, 0x99613a, 1)` | Direct copy/assignment of a value |
| 707 | `0x36146c` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 708 | `0x36146c` | **COPY** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1)` | Direct copy/assignment of a value |
| 709 | `0x36146c` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 710 | `0x36146c` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 711 | `0x36146c` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |
| 712 | `0x36146c` | **COPY** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8)` | Direct copy/assignment of a value |
| 713 | `0x36146c` | **COPY** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar2 | (register, 0x4000, 4) | ? | — | 305 | 317 | 12 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 33 | 2356 | 2323 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 44 | 2357 | 2313 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 363 | 364 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 65 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 384 | 1593 | 1209 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 397 | 1594 | 1197 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1594 | 1595 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1595 | 1595 | 0 |
| uVar6 | (register, 0x5000, 4) | ? | — | 459 | 1155 | 696 |
| uVar6 | (register, 0x5000, 4) | ? | — | 452 | 1155 | 703 |
| uVar6 | (register, 0x5000, 4) | ? | — | 479 | 1155 | 676 |
| uVar7 | (register, 0x5020, 4) | ? | — | 459 | 1315 | 856 |
| uVar7 | (register, 0x5020, 4) | ? | — | 447 | 1315 | 868 |
| uVar7 | (register, 0x5020, 4) | ? | — | 484 | 1315 | 831 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 84 | 2358 | 2274 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 293 | 294 | 1 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 341 | 342 | 1 |
| qData | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar5 | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 104 | 105 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 157 | 158 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 177 | 178 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 242 | 243 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 259 | 260 | 1 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 276 | 277 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x5000, 4) | 0x361458 | CALL@0x361458 |
| uVar7 | (register, 0x5020, 4) | 0x361458 | CALL@0x361458 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 69

## Decompiler AST

Nodes: 1469 | Edges: 1468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361154 | — |
| block_1 | BlockNode | B1 | 0x3611c4 | — |
| block_2 | BlockNode | B2 | 0x3611d4 | — |
| block_3 | BlockNode | B3 | 0x3611e8 | — |
| block_4 | BlockNode | B4 | 0x3611f8 | — |
| block_5 | BlockNode | B5 | 0x36120c | — |
| block_6 | BlockNode | B6 | 0x36121c | — |
| block_7 | BlockNode | B7 | 0x361230 | — |
| block_8 | BlockNode | B8 | 0x361240 | — |
| block_9 | BlockNode | B9 | 0x361254 | — |
| block_10 | BlockNode | B10 | 0x361268 | — |
| block_11 | BlockNode | B11 | 0x361278 | — |
| block_12 | BlockNode | B12 | 0x36128c | — |
| block_13 | BlockNode | B13 | 0x3612a0 | — |
| block_14 | BlockNode | B14 | 0x3612b4 | — |
| block_15 | BlockNode | B15 | 0x3612d4 | — |
| block_16 | BlockNode | B16 | 0x3612f4 | — |
| block_17 | BlockNode | B17 | 0x3612fc | — |
| block_18 | BlockNode | B18 | 0x361310 | — |
| block_19 | BlockNode | B19 | 0x361318 | — |
| block_20 | BlockNode | B20 | 0x36132c | — |
| block_21 | BlockNode | B21 | 0x361334 | — |
| block_22 | BlockNode | B22 | 0x361348 | — |
| block_23 | BlockNode | B23 | 0x361350 | — |
| block_24 | BlockNode | B24 | 0x361364 | — |
| block_25 | BlockNode | B25 | 0x361378 | — |
| block_26 | BlockNode | B26 | 0x361384 | — |
| block_27 | BlockNode | B27 | 0x361390 | — |
| block_28 | BlockNode | B28 | 0x361398 | — |
| block_29 | BlockNode | B29 | 0x3613ac | — |
| block_30 | BlockNode | B30 | 0x3613b4 | — |
| block_31 | BlockNode | B31 | 0x3613bc | — |
| block_32 | BlockNode | B32 | 0x3613d0 | — |
| block_33 | BlockNode | B33 | 0x3613d8 | — |
| block_34 | BlockNode | B34 | 0x361420 | — |
| block_35 | BlockNode | B35 | 0x361420 | — |
| block_36 | BlockNode | B36 | 0x36142c | — |
| block_37 | BlockNode | B37 | 0x361450 | — |
| block_38 | BlockNode | B38 | 0x361440 | — |
| block_39 | BlockNode | B39 | 0x361458 | — |
| stmt_0 | StmtNode | call | 0x361164 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f080, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361164 | 1 |
| expr_3 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361164 | 2 |
| expr_5 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x361164 | 3 |
| expr_7 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x361164 | 4 |
| expr_9 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x361164 | 5 |
| expr_11 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x361164 | 6 |
| expr_13 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x361164 | 7 |
| expr_15 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x361164 | 8 |
| expr_17 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x361164 | 9 |
| expr_19 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x361164 | 10 |
| expr_21 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x361164 | 11 |
| expr_23 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x361164 | 12 |
| expr_25 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x361164 | 13 |
| expr_27 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x17, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x361164 | 14 |
| expr_29 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x361164 | 15 |
| expr_31 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x361164 | 16 |
| expr_33 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x361164 | 17 |
| expr_35 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x361164 | 18 |
| expr_37 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | call | 0x36116c | 19 |
| expr_39 | ExprNode | None (ram, 0x31a4e0, 8), (const, 0x901, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36116c | 20 |
| expr_41 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36116c | 21 |
| expr_43 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36116c | 22 |
| expr_45 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36116c | 23 |
| expr_47 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x1a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36116c | 24 |
| expr_49 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x1a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36116c | 25 |
| expr_51 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36116c | 26 |
| expr_53 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36116c | 27 |
| expr_55 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36116c | 28 |
| expr_57 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x1a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36116c | 29 |
| expr_59 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36116c | 30 |
| expr_61 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x1a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36116c | 31 |
| expr_63 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x1a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36116c | 32 |
| expr_65 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x1a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36116c | 33 |
| expr_67 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x1a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36116c | 34 |
| expr_69 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x1a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36116c | 35 |
| expr_71 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x1a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36116c | 36 |
| expr_73 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36116c | 37 |
| expr_75 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | call | 0x361174 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b0, 8) (ram, 0x3202c0, 8), (const, 0x1f00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x361174 | 39 |
| expr_79 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x361174 | 40 |
| expr_81 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x361174 | 41 |
| expr_83 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x361174 | 42 |
| expr_85 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x361174 | 43 |
| expr_87 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x361174 | 44 |
| expr_89 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x361174 | 45 |
| expr_91 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x361174 | 46 |
| expr_93 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x361174 | 47 |
| expr_95 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x361174 | 48 |
| expr_97 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x361174 | 49 |
| expr_99 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x1f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x361174 | 50 |
| expr_101 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x361174 | 51 |
| expr_103 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x361174 | 52 |
| expr_105 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x1f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x361174 | 53 |
| expr_107 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x361174 | 54 |
| expr_109 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x361174 | 55 |
| expr_111 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x361174 | 56 |
| expr_113 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x1f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x361174 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x361178 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x361178 | 59 |
| expr_119 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x21, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x361178 | 60 |
| expr_121 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x21, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x361178 | 61 |
| expr_123 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x21, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x361178 | 62 |
| expr_125 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x21, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x361178 | 63 |
| expr_127 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x21, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x361178 | 64 |
| expr_129 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x21, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x361178 | 65 |
| expr_131 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x21, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x361178 | 66 |
| expr_133 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x21, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x361178 | 67 |
| expr_135 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x21, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x361178 | 68 |
| expr_137 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x21, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x361178 | 69 |
| expr_139 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x21, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x361178 | 70 |
| expr_141 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x21, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x361178 | 71 |
| expr_143 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x21, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x361178 | 72 |
| expr_145 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x21, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x361178 | 73 |
| expr_147 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x21, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x361178 | 74 |
| expr_149 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x21, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x361178 | 75 |
| expr_151 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x21, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x361178 | 76 |
| expr_153 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x21, 4) | — | — |
| stmt_154 | StmtNode | call | 0x36118c | 77 |
| expr_155 | ExprNode | (unique, 0x100001b8, 8) (ram, 0x3202c0, 8), (const, 0x1f01, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36118c | 78 |
| expr_157 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x29, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36118c | 79 |
| expr_159 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x29, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36118c | 80 |
| expr_161 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x29, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36118c | 81 |
| expr_163 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x29, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36118c | 82 |
| expr_165 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x29, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36118c | 83 |
| expr_167 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x29, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36118c | 84 |
| expr_169 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x29, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36118c | 85 |
| expr_171 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x29, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36118c | 86 |
| expr_173 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x29, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36118c | 87 |
| expr_175 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x29, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36118c | 88 |
| expr_177 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x29, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36118c | 89 |
| expr_179 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x29, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36118c | 90 |
| expr_181 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x29, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36118c | 91 |
| expr_183 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x29, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36118c | 92 |
| expr_185 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x29, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36118c | 93 |
| expr_187 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x29, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36118c | 94 |
| expr_189 | ExprNode | (ram, 0x996148, 8) (register, 0x4000, 8), (const, 0x29, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36118c | 95 |
| expr_191 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x29, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36118c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x361194 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x361194 | 98 |
| expr_197 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x2c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x361194 | 99 |
| expr_199 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x2c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x361194 | 100 |
| expr_201 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x2c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x361194 | 101 |
| expr_203 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x2c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x361194 | 102 |
| expr_205 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x2c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x361194 | 103 |
| expr_207 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x2c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x361194 | 104 |
| expr_209 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x2c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x361194 | 105 |
| expr_211 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x2c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x361194 | 106 |
| expr_213 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x2c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x361194 | 107 |
| expr_215 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x2c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x361194 | 108 |
| expr_217 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x2c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x361194 | 109 |
| expr_219 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x2c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x361194 | 110 |
| expr_221 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x2c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x361194 | 111 |
| expr_223 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x2c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x361194 | 112 |
| expr_225 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x2c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x361194 | 113 |
| expr_227 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x2c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x361194 | 114 |
| expr_229 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x2c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x361194 | 115 |
| expr_231 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x2c, 4) | — | — |
| stmt_232 | StmtNode | call | 0x3611a8 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c0, 8) (ram, 0x3202c0, 8), (const, 0x1f03, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3611a8 | 117 |
| expr_235 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x34, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3611a8 | 118 |
| expr_237 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x34, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3611a8 | 119 |
| expr_239 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x34, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3611a8 | 120 |
| expr_241 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x34, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3611a8 | 121 |
| expr_243 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x34, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3611a8 | 122 |
| expr_245 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x34, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3611a8 | 123 |
| expr_247 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x34, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3611a8 | 124 |
| expr_249 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x34, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3611a8 | 125 |
| expr_251 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x34, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3611a8 | 126 |
| expr_253 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x34, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3611a8 | 127 |
| expr_255 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x34, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3611a8 | 128 |
| expr_257 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x34, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3611a8 | 129 |
| expr_259 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x34, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3611a8 | 130 |
| expr_261 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x34, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3611a8 | 131 |
| expr_263 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x34, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3611a8 | 132 |
| expr_265 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x34, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3611a8 | 133 |
| expr_267 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x34, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3611a8 | 134 |
| expr_269 | ExprNode | (ram, 0x996150, 8) (register, 0x4000, 8), (const, 0x34, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3611a8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x3611bc | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x3611bc | 137 |
| expr_275 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x40, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3611bc | 138 |
| expr_277 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x40, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3611bc | 139 |
| expr_279 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x40, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3611bc | 140 |
| expr_281 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x40, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3611bc | 141 |
| expr_283 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x40, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3611bc | 142 |
| expr_285 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3611bc | 143 |
| expr_287 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x40, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3611bc | 144 |
| expr_289 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3611bc | 145 |
| expr_291 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x40, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3611bc | 146 |
| expr_293 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x40, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3611bc | 147 |
| expr_295 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3611bc | 148 |
| expr_297 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x40, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3611bc | 149 |
| expr_299 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x40, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3611bc | 150 |
| expr_301 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x40, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3611bc | 151 |
| expr_303 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x40, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3611bc | 152 |
| expr_305 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x40, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3611bc | 153 |
| expr_307 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x40, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3611bc | 154 |
| expr_309 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x40, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3611bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000127, 8) (const, 0x810bac, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3611c0 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3611c0 | 157 |
| expr_315 | ExprNode | None (ram, 0x3611d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3611d0 | 158 |
| expr_317 | ExprNode | (ram, 0x99613c, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3611d4 | 159 |
| expr_319 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (ram, 0x99613c, 1) | — | — |
| stmt_320 | StmtNode | call | 0x3611e0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_322 | StmtNode | assignment | 0x3611e0 | 161 |
| expr_323 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x54, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3611e0 | 162 |
| expr_325 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x54, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3611e0 | 163 |
| expr_327 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x54, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3611e0 | 164 |
| expr_329 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x54, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3611e0 | 165 |
| expr_331 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x54, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3611e0 | 166 |
| expr_333 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x54, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3611e0 | 167 |
| expr_335 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x54, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3611e0 | 168 |
| expr_337 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x54, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3611e0 | 169 |
| expr_339 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x54, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3611e0 | 170 |
| expr_341 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x54, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3611e0 | 171 |
| expr_343 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x54, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3611e0 | 172 |
| expr_345 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x54, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3611e0 | 173 |
| expr_347 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x54, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3611e0 | 174 |
| expr_349 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x54, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3611e0 | 175 |
| expr_351 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x54, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3611e0 | 176 |
| expr_353 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x54, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3611e0 | 177 |
| expr_355 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x54, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3611e0 | 178 |
| expr_357 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x54, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3611e0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000012f, 8) (const, 0x810bbc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3611e4 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x3611e4 | 181 |
| expr_363 | ExprNode | None (ram, 0x3611f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3611f4 | 182 |
| expr_365 | ExprNode | (ram, 0x996130, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3611f8 | 183 |
| expr_367 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_368 | StmtNode | call | 0x361204 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x361204 | 185 |
| expr_371 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x68, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x361204 | 186 |
| expr_373 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x68, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x361204 | 187 |
| expr_375 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x68, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x361204 | 188 |
| expr_377 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x68, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x361204 | 189 |
| expr_379 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x68, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x361204 | 190 |
| expr_381 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x68, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x361204 | 191 |
| expr_383 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x68, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x361204 | 192 |
| expr_385 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x68, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x361204 | 193 |
| expr_387 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x68, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x361204 | 194 |
| expr_389 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x68, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x361204 | 195 |
| expr_391 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x68, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x361204 | 196 |
| expr_393 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x68, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x361204 | 197 |
| expr_395 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x68, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x361204 | 198 |
| expr_397 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x68, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x361204 | 199 |
| expr_399 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x68, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x361204 | 200 |
| expr_401 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x68, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x361204 | 201 |
| expr_403 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x68, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x361204 | 202 |
| expr_405 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x68, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x361204 | 203 |
| expr_407 | ExprNode | (unique, 0x10000137, 8) (const, 0x810bcb, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x361208 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x361208 | 205 |
| expr_411 | ExprNode | None (ram, 0x36121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x361218 | 206 |
| expr_413 | ExprNode | (ram, 0x996131, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x36121c | 207 |
| expr_415 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (ram, 0x996131, 1) | — | — |
| stmt_416 | StmtNode | call | 0x361228 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_418 | StmtNode | assignment | 0x361228 | 209 |
| expr_419 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x7c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x361228 | 210 |
| expr_421 | ExprNode | (ram, 0x996131, 1) (ram, 0x996131, 1), (const, 0x7c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x361228 | 211 |
| expr_423 | ExprNode | (ram, 0x996132, 1) (ram, 0x996132, 1), (const, 0x7c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x361228 | 212 |
| expr_425 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x7c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x361228 | 213 |
| expr_427 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x7c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x361228 | 214 |
| expr_429 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x7c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x361228 | 215 |
| expr_431 | ExprNode | (ram, 0x996136, 1) (ram, 0x996136, 1), (const, 0x7c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x361228 | 216 |
| expr_433 | ExprNode | (ram, 0x996137, 1) (ram, 0x996137, 1), (const, 0x7c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x361228 | 217 |
| expr_435 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x7c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x361228 | 218 |
| expr_437 | ExprNode | (ram, 0x996139, 1) (ram, 0x996139, 1), (const, 0x7c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x361228 | 219 |
| expr_439 | ExprNode | (ram, 0x99613a, 1) (ram, 0x99613a, 1), (const, 0x7c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x361228 | 220 |
| expr_441 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x7c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x361228 | 221 |
| expr_443 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x7c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x361228 | 222 |
| expr_445 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x7c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x361228 | 223 |
| expr_447 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x7c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x361228 | 224 |
| expr_449 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x7c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x361228 | 225 |
| expr_451 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x7c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x361228 | 226 |
| expr_453 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x7c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x361228 | 227 |
| expr_455 | ExprNode | (unique, 0x1000013f, 8) (const, 0x810be7, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x36122c | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x36122c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361164 | (ram, 0x31f080, 8)() |  | (ram, 0x31f080, 8) | inferred |
| 1 | 0x361164 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x17, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x17, 4) | inferred |
| 2 | 0x361164 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x17, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x17, 4) | inferred |
| 3 | 0x361164 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x17, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x17, 4) | inferred |
| 4 | 0x361164 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x17, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x17, 4) | inferred |
| 5 | 0x361164 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x17, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x17, 4) | inferred |
| 6 | 0x361164 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x17, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x17, 4) | inferred |
| 7 | 0x361164 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x17, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x17, 4) | inferred |
| 8 | 0x361164 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x17, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x17, 4) | inferred |
| 9 | 0x361164 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x17, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x17, 4) | inferred |
| 10 | 0x361164 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x17, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x17, 4) | inferred |
| 11 | 0x361164 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x17, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x17, 4) | inferred |
| 12 | 0x361164 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x17, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x17, 4) | inferred |
| 13 | 0x361164 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x17, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x17, 4) | inferred |
| 14 | 0x361164 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x17, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x17, 4) | inferred |
| 15 | 0x361164 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x17, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x17, 4) | inferred |
| 16 | 0x361164 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x17, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x17, 4) | inferred |
| 17 | 0x361164 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x17, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x17, 4) | inferred |
| 18 | 0x361164 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x17, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x17, 4) | inferred |
| 19 | 0x36116c | (ram, 0x31a4e0, 8)((const, 0x901, 8)) |  | (ram, 0x31a4e0, 8), (const, 0x901, 8) | inferred |
| 20 | 0x36116c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x1a, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x1a, 4) | inferred |
| 21 | 0x36116c | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x1a, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x1a, 4) | inferred |
| 22 | 0x36116c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x1a, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x1a, 4) | inferred |
| 23 | 0x36116c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1a, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1a, 4) | inferred |
| 24 | 0x36116c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1a, 4) | inferred |
| 25 | 0x36116c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1a, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1a, 4) | inferred |
| 26 | 0x36116c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x1a, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x1a, 4) | inferred |
| 27 | 0x36116c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x1a, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x1a, 4) | inferred |
| 28 | 0x36116c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1a, 4) | inferred |
| 29 | 0x36116c | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x1a, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x1a, 4) | inferred |
| 30 | 0x36116c | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x1a, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x1a, 4) | inferred |
| 31 | 0x36116c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x1a, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x1a, 4) | inferred |
| 32 | 0x36116c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x1a, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x1a, 4) | inferred |
| 33 | 0x36116c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1a, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1a, 4) | inferred |
| 34 | 0x36116c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1a, 4) | inferred |
| 35 | 0x36116c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1a, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1a, 4) | inferred |
| 36 | 0x36116c | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x1a, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x1a, 4) | inferred |
| 37 | 0x36116c | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x1a, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x1a, 4) | inferred |
| 38 | 0x361174 | (unique, 0x100001b0, 8) = (ram, 0x3202c0, 8)((const, 0x1f00, 8)) | (unique, 0x100001b0, 8) | (ram, 0x3202c0, 8), (const, 0x1f00, 8) | inferred |
| 39 | 0x361174 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x1f, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x1f, 4) | inferred |
| 40 | 0x361174 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x1f, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x1f, 4) | inferred |
| 41 | 0x361174 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x1f, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x1f, 4) | inferred |
| 42 | 0x361174 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1f, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1f, 4) | inferred |
| 43 | 0x361174 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1f, 4) | inferred |
| 44 | 0x361174 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x1f, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x1f, 4) | inferred |
| 45 | 0x361174 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x1f, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x1f, 4) | inferred |
| 46 | 0x361174 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x1f, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x1f, 4) | inferred |
| 47 | 0x361174 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1f, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1f, 4) | inferred |
| 48 | 0x361174 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x1f, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x1f, 4) | inferred |
| 49 | 0x361174 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x1f, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x1f, 4) | inferred |
| 50 | 0x361174 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x1f, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x1f, 4) | inferred |
| 51 | 0x361174 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x1f, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x1f, 4) | inferred |
| 52 | 0x361174 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1f, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1f, 4) | inferred |
| 53 | 0x361174 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1f, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1f, 4) | inferred |
| 54 | 0x361174 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1f, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x361174 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x1f, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x1f, 4) | inferred |
| 56 | 0x361174 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x1f, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x1f, 4) | inferred |
| 57 | 0x361174 | (register, 0x4000, 8) = cast((unique, 0x100001b0, 8)) | (register, 0x4000, 8) | (unique, 0x100001b0, 8) | inferred |
| 58 | 0x361178 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x361178 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x21, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x21, 4) | inferred |
| 60 | 0x361178 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x21, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x21, 4) | inferred |
| 61 | 0x361178 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x21, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x21, 4) | inferred |
| 62 | 0x361178 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x21, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x21, 4) | inferred |
| 63 | 0x361178 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x21, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x21, 4) | inferred |
| 64 | 0x361178 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x21, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x21, 4) | inferred |
| 65 | 0x361178 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x21, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x21, 4) | inferred |
| 66 | 0x361178 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x21, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x21, 4) | inferred |
| 67 | 0x361178 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x21, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x21, 4) | inferred |
| 68 | 0x361178 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x21, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x21, 4) | inferred |
| 69 | 0x361178 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x21, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x21, 4) | inferred |
| 70 | 0x361178 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x21, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x21, 4) | inferred |
| 71 | 0x361178 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x21, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x21, 4) | inferred |
| 72 | 0x361178 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x21, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x21, 4) | inferred |
| 73 | 0x361178 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x21, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x21, 4) | inferred |
| 74 | 0x361178 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x21, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x21, 4) | inferred |
| 75 | 0x361178 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x21, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x21, 4) | inferred |
| 76 | 0x361178 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x21, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x21, 4) | inferred |
| 77 | 0x36118c | (unique, 0x100001b8, 8) = (ram, 0x3202c0, 8)((const, 0x1f01, 8)) | (unique, 0x100001b8, 8) | (ram, 0x3202c0, 8), (const, 0x1f01, 8) | inferred |
| 78 | 0x36118c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x29, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x29, 4) | inferred |
| 79 | 0x36118c | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x29, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x29, 4) | inferred |
| 80 | 0x36118c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x29, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x29, 4) | inferred |
| 81 | 0x36118c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x29, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x29, 4) | inferred |
| 82 | 0x36118c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x29, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x29, 4) | inferred |
| 83 | 0x36118c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x29, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x29, 4) | inferred |
| 84 | 0x36118c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x29, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x29, 4) | inferred |
| 85 | 0x36118c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x29, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x29, 4) | inferred |
| 86 | 0x36118c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x29, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x29, 4) | inferred |
| 87 | 0x36118c | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x29, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x29, 4) | inferred |
| 88 | 0x36118c | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x29, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x29, 4) | inferred |
| 89 | 0x36118c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x29, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x29, 4) | inferred |
| 90 | 0x36118c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x29, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x29, 4) | inferred |
| 91 | 0x36118c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x29, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x29, 4) | inferred |
| 92 | 0x36118c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x29, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x29, 4) | inferred |
| 93 | 0x36118c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x29, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x29, 4) | inferred |
| 94 | 0x36118c | (ram, 0x996148, 8) = indirect((register, 0x4000, 8), (const, 0x29, 4)) | (ram, 0x996148, 8) | (register, 0x4000, 8), (const, 0x29, 4) | inferred |
| 95 | 0x36118c | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x29, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x29, 4) | inferred |
| 96 | 0x36118c | (register, 0x4000, 8) = cast((unique, 0x100001b8, 8)) | (register, 0x4000, 8) | (unique, 0x100001b8, 8) | inferred |
| 97 | 0x361194 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x361194 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x2c, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x2c, 4) | inferred |
| 99 | 0x361194 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x2c, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x2c, 4) | inferred |
| 100 | 0x361194 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x2c, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x2c, 4) | inferred |
| 101 | 0x361194 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x2c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x2c, 4) | inferred |
| 102 | 0x361194 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x2c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x2c, 4) | inferred |
| 103 | 0x361194 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x2c, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x2c, 4) | inferred |
| 104 | 0x361194 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x2c, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x2c, 4) | inferred |
| 105 | 0x361194 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x2c, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x2c, 4) | inferred |
| 106 | 0x361194 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2c, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2c, 4) | inferred |
| 107 | 0x361194 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x2c, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x2c, 4) | inferred |
| 108 | 0x361194 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x2c, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x2c, 4) | inferred |
| 109 | 0x361194 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x2c, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x2c, 4) | inferred |
| 110 | 0x361194 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x2c, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x2c, 4) | inferred |
| 111 | 0x361194 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2c, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2c, 4) | inferred |
| 112 | 0x361194 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2c, 4) | inferred |
| 113 | 0x361194 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2c, 4) | inferred |
| 114 | 0x361194 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x2c, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x2c, 4) | inferred |
| 115 | 0x361194 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x2c, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x2c, 4) | inferred |
| 116 | 0x3611a8 | (unique, 0x100001c0, 8) = (ram, 0x3202c0, 8)((const, 0x1f03, 8)) | (unique, 0x100001c0, 8) | (ram, 0x3202c0, 8), (const, 0x1f03, 8) | inferred |
| 117 | 0x3611a8 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x34, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x34, 4) | inferred |
| 118 | 0x3611a8 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x34, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x34, 4) | inferred |
| 119 | 0x3611a8 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x34, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x34, 4) | inferred |
| 120 | 0x3611a8 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x34, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x34, 4) | inferred |
| 121 | 0x3611a8 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x34, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x34, 4) | inferred |
| 122 | 0x3611a8 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x34, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x34, 4) | inferred |
| 123 | 0x3611a8 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x34, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x34, 4) | inferred |
| 124 | 0x3611a8 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x34, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x34, 4) | inferred |
| 125 | 0x3611a8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x34, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x34, 4) | inferred |
| 126 | 0x3611a8 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x34, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x34, 4) | inferred |
| 127 | 0x3611a8 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x34, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x34, 4) | inferred |
| 128 | 0x3611a8 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x34, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x34, 4) | inferred |
| 129 | 0x3611a8 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x34, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x34, 4) | inferred |
| 130 | 0x3611a8 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x34, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x34, 4) | inferred |
| 131 | 0x3611a8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x34, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x34, 4) | inferred |
| 132 | 0x3611a8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x34, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x34, 4) | inferred |
| 133 | 0x3611a8 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x34, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x34, 4) | inferred |
| 134 | 0x3611a8 | (ram, 0x996150, 8) = indirect((register, 0x4000, 8), (const, 0x34, 4)) | (ram, 0x996150, 8) | (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 135 | 0x3611a8 | (register, 0x4000, 8) = cast((unique, 0x100001c0, 8)) | (register, 0x4000, 8) | (unique, 0x100001c0, 8) | inferred |
| 136 | 0x3611bc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000127, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000127, 8) | inferred |
| 137 | 0x3611bc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x40, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x40, 4) | inferred |
| 138 | 0x3611bc | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x40, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x40, 4) | inferred |
| 139 | 0x3611bc | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x40, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x40, 4) | inferred |
| 140 | 0x3611bc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x40, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x40, 4) | inferred |
| 141 | 0x3611bc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x40, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x40, 4) | inferred |
| 142 | 0x3611bc | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x40, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x40, 4) | inferred |
| 143 | 0x3611bc | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x40, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x40, 4) | inferred |
| 144 | 0x3611bc | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x40, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x40, 4) | inferred |
| 145 | 0x3611bc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x40, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x40, 4) | inferred |
| 146 | 0x3611bc | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x40, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x40, 4) | inferred |
| 147 | 0x3611bc | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x40, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x40, 4) | inferred |
| 148 | 0x3611bc | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x40, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x40, 4) | inferred |
| 149 | 0x3611bc | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x40, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x40, 4) | inferred |
| 150 | 0x3611bc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x40, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x40, 4) | inferred |
| 151 | 0x3611bc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x40, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x40, 4) | inferred |
| 152 | 0x3611bc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x40, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x40, 4) | inferred |
| 153 | 0x3611bc | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x40, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x40, 4) | inferred |
| 154 | 0x3611bc | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x40, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x40, 4) | inferred |
| 155 | 0x3611bc | (unique, 0x10000127, 8) = copy((const, 0x810bac, 8)) | (unique, 0x10000127, 8) | (const, 0x810bac, 8) | inferred |
| 156 | 0x3611c0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3611c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3611d4, 1) |  | (ram, 0x3611d4, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x3611d0 | (ram, 0x99613c, 1) = copy((const, 0x1, 1)) | (ram, 0x99613c, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x3611d4 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 160 | 0x3611e0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000012f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8) | inferred |
| 161 | 0x3611e0 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x54, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x54, 4) | inferred |
| 162 | 0x3611e0 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x54, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x54, 4) | inferred |
| 163 | 0x3611e0 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x54, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x54, 4) | inferred |
| 164 | 0x3611e0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x54, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x54, 4) | inferred |
| 165 | 0x3611e0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x54, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x54, 4) | inferred |
| 166 | 0x3611e0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x54, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x54, 4) | inferred |
| 167 | 0x3611e0 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x54, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x54, 4) | inferred |
| 168 | 0x3611e0 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x54, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x54, 4) | inferred |
| 169 | 0x3611e0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x54, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x54, 4) | inferred |
| 170 | 0x3611e0 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x54, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x54, 4) | inferred |
| 171 | 0x3611e0 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x54, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x54, 4) | inferred |
| 172 | 0x3611e0 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x54, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x54, 4) | inferred |
| 173 | 0x3611e0 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x54, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x54, 4) | inferred |
| 174 | 0x3611e0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x54, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x54, 4) | inferred |
| 175 | 0x3611e0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x54, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x54, 4) | inferred |
| 176 | 0x3611e0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x54, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x54, 4) | inferred |
| 177 | 0x3611e0 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x54, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x54, 4) | inferred |
| 178 | 0x3611e0 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x54, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x54, 4) | inferred |
| 179 | 0x3611e0 | (unique, 0x1000012f, 8) = copy((const, 0x810bbc, 8)) | (unique, 0x1000012f, 8) | (const, 0x810bbc, 8) | inferred |
| 180 | 0x3611e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3611e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3611f8, 1) |  | (ram, 0x3611f8, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x3611f4 | (ram, 0x996130, 1) = copy((const, 0x1, 1)) | (ram, 0x996130, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x3611f8 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 184 | 0x361204 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000137, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000137, 8) | inferred |
| 185 | 0x361204 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x68, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x68, 4) | inferred |
| 186 | 0x361204 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x68, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x68, 4) | inferred |
| 187 | 0x361204 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x68, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x68, 4) | inferred |
| 188 | 0x361204 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x68, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x68, 4) | inferred |
| 189 | 0x361204 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x68, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x68, 4) | inferred |
| 190 | 0x361204 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x68, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x68, 4) | inferred |
| 191 | 0x361204 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x68, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x68, 4) | inferred |
| 192 | 0x361204 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x68, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x68, 4) | inferred |
| 193 | 0x361204 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x68, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x68, 4) | inferred |
| 194 | 0x361204 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x68, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x68, 4) | inferred |
| 195 | 0x361204 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x68, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x68, 4) | inferred |
| 196 | 0x361204 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x68, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x68, 4) | inferred |
| 197 | 0x361204 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x68, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x68, 4) | inferred |
| 198 | 0x361204 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x68, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x68, 4) | inferred |
| 199 | 0x361204 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x68, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x68, 4) | inferred |
| 200 | 0x361204 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x68, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x68, 4) | inferred |
| 201 | 0x361204 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x68, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x68, 4) | inferred |
| 202 | 0x361204 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x68, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x68, 4) | inferred |
| 203 | 0x361204 | (unique, 0x10000137, 8) = copy((const, 0x810bcb, 8)) | (unique, 0x10000137, 8) | (const, 0x810bcb, 8) | inferred |
| 204 | 0x361208 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x361208 | if ((unique, 0x31600, 1)) goto (ram, 0x36121c, 1) |  | (ram, 0x36121c, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x361218 | (ram, 0x996131, 1) = copy((const, 0x1, 1)) | (ram, 0x996131, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x36121c | (ram, 0x996131, 1) = phi((ram, 0x996131, 1), (ram, 0x996131, 1)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (ram, 0x996131, 1) | inferred |
| 208 | 0x361228 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000013f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000013f, 8) | inferred |
| 209 | 0x361228 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x7c, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x7c, 4) | inferred |
| 210 | 0x361228 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x7c, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x7c, 4) | inferred |
| 211 | 0x361228 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x7c, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x7c, 4) | inferred |
| 212 | 0x361228 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x7c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x7c, 4) | inferred |
| 213 | 0x361228 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x7c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x7c, 4) | inferred |
| 214 | 0x361228 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x7c, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x7c, 4) | inferred |
| 215 | 0x361228 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x7c, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x7c, 4) | inferred |
| 216 | 0x361228 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x7c, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x7c, 4) | inferred |
| 217 | 0x361228 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x7c, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x7c, 4) | inferred |
| 218 | 0x361228 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x7c, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x7c, 4) | inferred |
| 219 | 0x361228 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x7c, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x7c, 4) | inferred |
| 220 | 0x361228 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x7c, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x7c, 4) | inferred |
| 221 | 0x361228 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x7c, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x7c, 4) | inferred |
| 222 | 0x361228 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x7c, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x7c, 4) | inferred |
| 223 | 0x361228 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x7c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x7c, 4) | inferred |
| 224 | 0x361228 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x7c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x7c, 4) | inferred |
| 225 | 0x361228 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x7c, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x7c, 4) | inferred |
| 226 | 0x361228 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x7c, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x7c, 4) | inferred |
| 227 | 0x361228 | (unique, 0x1000013f, 8) = copy((const, 0x810be7, 8)) | (unique, 0x1000013f, 8) | (const, 0x810be7, 8) | inferred |
| 228 | 0x36122c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x36122c | if ((unique, 0x31600, 1)) goto (ram, 0x361240, 1) |  | (ram, 0x361240, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x36123c | (ram, 0x996132, 1) = copy((const, 0x1, 1)) | (ram, 0x996132, 1) | (const, 0x1, 1) | inferred |
| 231 | 0x361240 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 232 | 0x36124c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000147, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000147, 8) | inferred |
| 233 | 0x36124c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x90, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x90, 4) | inferred |
| 234 | 0x36124c | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x90, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x90, 4) | inferred |
| 235 | 0x36124c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x90, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x90, 4) | inferred |
| 236 | 0x36124c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x90, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x90, 4) | inferred |
| 237 | 0x36124c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x90, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x90, 4) | inferred |
| 238 | 0x36124c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x90, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x90, 4) | inferred |
| 239 | 0x36124c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x90, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x90, 4) | inferred |
| 240 | 0x36124c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x90, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x90, 4) | inferred |
| 241 | 0x36124c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x90, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x90, 4) | inferred |
| 242 | 0x36124c | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x90, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x90, 4) | inferred |
| 243 | 0x36124c | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x90, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x90, 4) | inferred |
| 244 | 0x36124c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x90, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x90, 4) | inferred |
| 245 | 0x36124c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x90, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x90, 4) | inferred |
| 246 | 0x36124c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x90, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x90, 4) | inferred |
| 247 | 0x36124c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x90, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x90, 4) | inferred |
| 248 | 0x36124c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x90, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x90, 4) | inferred |
| 249 | 0x36124c | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x90, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x90, 4) | inferred |
| 250 | 0x36124c | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x90, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x90, 4) | inferred |
| 251 | 0x36124c | (unique, 0x10000147, 8) = copy((const, 0x810bfd, 8)) | (unique, 0x10000147, 8) | (const, 0x810bfd, 8) | inferred |
| 252 | 0x361250 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x361250 | if ((unique, 0x31400, 1)) goto (ram, 0x361268, 1) |  | (ram, 0x361268, 1), (unique, 0x31400, 1) | inferred |
| 254 | 0x361260 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000014f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000014f, 8) | inferred |
| 255 | 0x361260 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x9d, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x9d, 4) | inferred |
| 256 | 0x361260 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x9d, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x9d, 4) | inferred |
| 257 | 0x361260 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x9d, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x9d, 4) | inferred |
| 258 | 0x361260 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x9d, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x9d, 4) | inferred |
| 259 | 0x361260 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x9d, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x9d, 4) | inferred |
| 260 | 0x361260 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x9d, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x9d, 4) | inferred |
| 261 | 0x361260 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x9d, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x9d, 4) | inferred |
| 262 | 0x361260 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x9d, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x9d, 4) | inferred |
| 263 | 0x361260 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x9d, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x9d, 4) | inferred |
| 264 | 0x361260 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x9d, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x9d, 4) | inferred |
| 265 | 0x361260 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x9d, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x9d, 4) | inferred |
| 266 | 0x361260 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x9d, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x9d, 4) | inferred |
| 267 | 0x361260 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x9d, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x9d, 4) | inferred |
| 268 | 0x361260 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x9d, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x9d, 4) | inferred |
| 269 | 0x361260 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x9d, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x9d, 4) | inferred |
| 270 | 0x361260 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x9d, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x9d, 4) | inferred |
| 271 | 0x361260 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x9d, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x9d, 4) | inferred |
| 272 | 0x361260 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x9d, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x9d, 4) | inferred |
| 273 | 0x361260 | (unique, 0x1000014f, 8) = copy((const, 0x810c1d, 8)) | (unique, 0x1000014f, 8) | (const, 0x810c1d, 8) | inferred |
| 274 | 0x361264 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x361264 | if ((unique, 0x31600, 1)) goto (ram, 0x361278, 1) |  | (ram, 0x361278, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x361268 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 277 | 0x361268 | (ram, 0x996131, 1) = phi((ram, 0x996131, 1), (ram, 0x996131, 1)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (ram, 0x996131, 1) | inferred |
| 278 | 0x361268 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 279 | 0x361268 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 280 | 0x361268 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 281 | 0x361268 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 282 | 0x361268 | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 283 | 0x361268 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 284 | 0x361268 | (ram, 0x996139, 1) = phi((ram, 0x996139, 1), (ram, 0x996139, 1)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (ram, 0x996139, 1) | inferred |
| 285 | 0x361268 | (ram, 0x99613a, 1) = phi((ram, 0x99613a, 1), (ram, 0x99613a, 1)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (ram, 0x99613a, 1) | inferred |
| 286 | 0x361268 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 287 | 0x361268 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 288 | 0x361268 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 289 | 0x361268 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 290 | 0x361268 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 291 | 0x361268 | (ram, 0x996148, 8) = phi((ram, 0x996148, 8), (ram, 0x996148, 8)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (ram, 0x996148, 8) | inferred |
| 292 | 0x361268 | (ram, 0x996150, 8) = phi((ram, 0x996150, 8), (ram, 0x996150, 8)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (ram, 0x996150, 8) | inferred |
| 293 | 0x361274 | (ram, 0x996133, 1) = copy((const, 0x1, 1)) | (ram, 0x996133, 1) | (const, 0x1, 1) | inferred |
| 294 | 0x361278 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 295 | 0x361278 | (ram, 0x996131, 1) = phi((ram, 0x996131, 1), (ram, 0x996131, 1)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (ram, 0x996131, 1) | inferred |
| 296 | 0x361278 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 297 | 0x361278 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 298 | 0x361278 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 299 | 0x361278 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 300 | 0x361278 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 301 | 0x361278 | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 302 | 0x361278 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 303 | 0x361278 | (ram, 0x996139, 1) = phi((ram, 0x996139, 1), (ram, 0x996139, 1)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (ram, 0x996139, 1) | inferred |
| 304 | 0x361278 | (ram, 0x99613a, 1) = phi((ram, 0x99613a, 1), (ram, 0x99613a, 1)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (ram, 0x99613a, 1) | inferred |
| 305 | 0x361278 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 306 | 0x361278 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 307 | 0x361278 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 308 | 0x361278 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 309 | 0x361278 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 310 | 0x361278 | (ram, 0x996148, 8) = phi((ram, 0x996148, 8), (ram, 0x996148, 8)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (ram, 0x996148, 8) | inferred |
| 311 | 0x361278 | (ram, 0x996150, 8) = phi((ram, 0x996150, 8), (ram, 0x996150, 8)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (ram, 0x996150, 8) | inferred |
| 312 | 0x361284 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000157, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000157, 8) | inferred |
| 313 | 0x361284 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xb1, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xb1, 4) | inferred |
| 314 | 0x361284 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0xb1, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0xb1, 4) | inferred |
| 315 | 0x361284 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xb1, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xb1, 4) | inferred |
| 316 | 0x361284 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xb1, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xb1, 4) | inferred |
| 317 | 0x361284 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xb1, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xb1, 4) | inferred |
| 318 | 0x361284 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xb1, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xb1, 4) | inferred |
| 319 | 0x361284 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xb1, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xb1, 4) | inferred |
| 320 | 0x361284 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xb1, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xb1, 4) | inferred |
| 321 | 0x361284 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xb1, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xb1, 4) | inferred |
| 322 | 0x361284 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0xb1, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0xb1, 4) | inferred |
| 323 | 0x361284 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0xb1, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0xb1, 4) | inferred |
| 324 | 0x361284 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0xb1, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0xb1, 4) | inferred |
| 325 | 0x361284 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xb1, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xb1, 4) | inferred |
| 326 | 0x361284 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xb1, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xb1, 4) | inferred |
| 327 | 0x361284 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xb1, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xb1, 4) | inferred |
| 328 | 0x361284 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xb1, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xb1, 4) | inferred |
| 329 | 0x361284 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0xb1, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0xb1, 4) | inferred |
| 330 | 0x361284 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0xb1, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0xb1, 4) | inferred |
| 331 | 0x361284 | (unique, 0x10000157, 8) = copy((const, 0x810c3d, 8)) | (unique, 0x10000157, 8) | (const, 0x810c3d, 8) | inferred |
| 332 | 0x361288 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x361288 | if ((unique, 0x31600, 1)) goto (ram, 0x3612a0, 1) |  | (ram, 0x3612a0, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x361298 | (ram, 0x996134, 1) = copy((const, 0x1, 1)) | (ram, 0x996134, 1) | (const, 0x1, 1) | inferred |
| 335 | 0x36129c | (ram, 0x99613c, 1) = copy((const, 0x1, 1)) | (ram, 0x99613c, 1) | (const, 0x1, 1) | inferred |
| 336 | 0x3612a0 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 337 | 0x3612a0 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 338 | 0x3612ac | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000015f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8) | inferred |
| 339 | 0x3612ac | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xc8, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xc8, 4) | inferred |
| 340 | 0x3612ac | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0xc8, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0xc8, 4) | inferred |
| 341 | 0x3612ac | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xc8, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xc8, 4) | inferred |
| 342 | 0x3612ac | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xc8, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xc8, 4) | inferred |
| 343 | 0x3612ac | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xc8, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xc8, 4) | inferred |
| 344 | 0x3612ac | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xc8, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xc8, 4) | inferred |
| 345 | 0x3612ac | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xc8, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xc8, 4) | inferred |
| 346 | 0x3612ac | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xc8, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xc8, 4) | inferred |
| 347 | 0x3612ac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xc8, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xc8, 4) | inferred |
| 348 | 0x3612ac | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0xc8, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0xc8, 4) | inferred |
| 349 | 0x3612ac | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0xc8, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0xc8, 4) | inferred |
| 350 | 0x3612ac | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0xc8, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0xc8, 4) | inferred |
| 351 | 0x3612ac | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xc8, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xc8, 4) | inferred |
| 352 | 0x3612ac | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xc8, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xc8, 4) | inferred |
| 353 | 0x3612ac | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xc8, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xc8, 4) | inferred |
| 354 | 0x3612ac | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xc8, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xc8, 4) | inferred |
| 355 | 0x3612ac | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0xc8, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0xc8, 4) | inferred |
| 356 | 0x3612ac | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0xc8, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0xc8, 4) | inferred |
| 357 | 0x3612ac | (unique, 0x1000015f, 8) = copy((const, 0x810c5b, 8)) | (unique, 0x1000015f, 8) | (const, 0x810c5b, 8) | inferred |
| 358 | 0x3612b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x3612b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3612c8, 1) |  | (ram, 0x3612c8, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x3612c0 | (ram, 0x996135, 1) = copy((const, 0x1, 1)) | (ram, 0x996135, 1) | (const, 0x1, 1) | inferred |
| 361 | 0x3612c4 | branch((ram, 0x3612d4, 1)) |  | (ram, 0x3612d4, 1) | inferred |
| 362 | 0x3612d4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 363 | 0x3612f0 | if ((unique, 0x10000116, 1)) goto (ram, 0x3612fc, 1) |  | (ram, 0x3612fc, 1), (unique, 0x10000116, 1) | inferred |
| 364 | 0x3612f0 | (unique, 0x10000105, 1) = int_equal((ram, 0x996135, 1), (const, 0x0, 1)) | (unique, 0x10000105, 1) | (ram, 0x996135, 1), (const, 0x0, 1) | inferred |
| 365 | 0x3612f0 | (unique, 0x1000010e, 1) = int_equal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x1000010e, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 366 | 0x3612f0 | (unique, 0x1000010f, 1) = int_equal((ram, 0x996133, 1), (const, 0x0, 1)) | (unique, 0x1000010f, 1) | (ram, 0x996133, 1), (const, 0x0, 1) | inferred |
| 367 | 0x3612f0 | (unique, 0x10000116, 1) = bool_and((unique, 0x10000117, 1), (unique, 0x10000105, 1)) | (unique, 0x10000116, 1) | (unique, 0x10000117, 1), (unique, 0x10000105, 1) | inferred |
| 368 | 0x3612f0 | (unique, 0x10000117, 1) = bool_and((unique, 0x1000010e, 1), (unique, 0x1000010f, 1)) | (unique, 0x10000117, 1) | (unique, 0x1000010e, 1), (unique, 0x1000010f, 1) | inferred |
| 369 | 0x3612f8 | (ram, 0x99613d, 1) = copy((const, 0x1, 1)) | (ram, 0x99613d, 1) | (const, 0x1, 1) | inferred |
| 370 | 0x3612fc | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 371 | 0x361308 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000167, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8) | inferred |
| 372 | 0x361308 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xf2, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xf2, 4) | inferred |
| 373 | 0x361308 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0xf2, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0xf2, 4) | inferred |
| 374 | 0x361308 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0xf2, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0xf2, 4) | inferred |
| 375 | 0x361308 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xf2, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xf2, 4) | inferred |
| 376 | 0x361308 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xf2, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xf2, 4) | inferred |
| 377 | 0x361308 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xf2, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xf2, 4) | inferred |
| 378 | 0x361308 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0xf2, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0xf2, 4) | inferred |
| 379 | 0x361308 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0xf2, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0xf2, 4) | inferred |
| 380 | 0x361308 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xf2, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xf2, 4) | inferred |
| 381 | 0x361308 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0xf2, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0xf2, 4) | inferred |
| 382 | 0x361308 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0xf2, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0xf2, 4) | inferred |
| 383 | 0x361308 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0xf2, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0xf2, 4) | inferred |
| 384 | 0x361308 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xf2, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xf2, 4) | inferred |
| 385 | 0x361308 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xf2, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xf2, 4) | inferred |
| 386 | 0x361308 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xf2, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xf2, 4) | inferred |
| 387 | 0x361308 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xf2, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xf2, 4) | inferred |
| 388 | 0x361308 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0xf2, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0xf2, 4) | inferred |
| 389 | 0x361308 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0xf2, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0xf2, 4) | inferred |
| 390 | 0x361308 | (unique, 0x10000167, 8) = copy((const, 0x810c7c, 8)) | (unique, 0x10000167, 8) | (const, 0x810c7c, 8) | inferred |
| 391 | 0x36130c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x36130c | if ((unique, 0x31600, 1)) goto (ram, 0x361318, 1) |  | (ram, 0x361318, 1), (unique, 0x31600, 1) | inferred |
| 393 | 0x361314 | (ram, 0x996136, 1) = copy((const, 0x1, 1)) | (ram, 0x996136, 1) | (const, 0x1, 1) | inferred |
| 394 | 0x361318 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |
| 395 | 0x361324 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000016f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8) | inferred |
| 396 | 0x361324 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x103, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x103, 4) | inferred |
| 397 | 0x361324 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x103, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x103, 4) | inferred |
| 398 | 0x361324 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x103, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x103, 4) | inferred |
| 399 | 0x361324 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x103, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x103, 4) | inferred |
| 400 | 0x361324 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x103, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x103, 4) | inferred |
| 401 | 0x361324 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x103, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x103, 4) | inferred |
| 402 | 0x361324 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x103, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x103, 4) | inferred |
| 403 | 0x361324 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x103, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x103, 4) | inferred |
| 404 | 0x361324 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x103, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x103, 4) | inferred |
| 405 | 0x361324 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x103, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x103, 4) | inferred |
| 406 | 0x361324 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x103, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x103, 4) | inferred |
| 407 | 0x361324 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x103, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x103, 4) | inferred |
| 408 | 0x361324 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x103, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x103, 4) | inferred |
| 409 | 0x361324 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x103, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x103, 4) | inferred |
| 410 | 0x361324 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x103, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x103, 4) | inferred |
| 411 | 0x361324 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x103, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x103, 4) | inferred |
| 412 | 0x361324 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x103, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x103, 4) | inferred |
| 413 | 0x361324 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x103, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x103, 4) | inferred |
| 414 | 0x361324 | (unique, 0x1000016f, 8) = copy((const, 0x810c8e, 8)) | (unique, 0x1000016f, 8) | (const, 0x810c8e, 8) | inferred |
| 415 | 0x361328 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x361328 | if ((unique, 0x31600, 1)) goto (ram, 0x361334, 1) |  | (ram, 0x361334, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x361330 | (ram, 0x996137, 1) = copy((const, 0x1, 1)) | (ram, 0x996137, 1) | (const, 0x1, 1) | inferred |
| 418 | 0x361334 | (ram, 0x996137, 1) = phi((ram, 0x996137, 1), (ram, 0x996137, 1)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (ram, 0x996137, 1) | inferred |
| 419 | 0x361340 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000177, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000177, 8) | inferred |
| 420 | 0x361340 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x114, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x114, 4) | inferred |
| 421 | 0x361340 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x114, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x114, 4) | inferred |
| 422 | 0x361340 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x114, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x114, 4) | inferred |
| 423 | 0x361340 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x114, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x114, 4) | inferred |
| 424 | 0x361340 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x114, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x114, 4) | inferred |
| 425 | 0x361340 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x114, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x114, 4) | inferred |
| 426 | 0x361340 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x114, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x114, 4) | inferred |
| 427 | 0x361340 | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x114, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x114, 4) | inferred |
| 428 | 0x361340 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x114, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x114, 4) | inferred |
| 429 | 0x361340 | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x114, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x114, 4) | inferred |
| 430 | 0x361340 | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x114, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x114, 4) | inferred |
| 431 | 0x361340 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x114, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x114, 4) | inferred |
| 432 | 0x361340 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x114, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x114, 4) | inferred |
| 433 | 0x361340 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x114, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x114, 4) | inferred |
| 434 | 0x361340 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x114, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x114, 4) | inferred |
| 435 | 0x361340 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x114, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x114, 4) | inferred |
| 436 | 0x361340 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x114, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x114, 4) | inferred |
| 437 | 0x361340 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x114, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x114, 4) | inferred |
| 438 | 0x361340 | (unique, 0x10000177, 8) = copy((const, 0x810cb0, 8)) | (unique, 0x10000177, 8) | (const, 0x810cb0, 8) | inferred |
| 439 | 0x361344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x361344 | if ((unique, 0x31600, 1)) goto (ram, 0x361350, 1) |  | (ram, 0x361350, 1), (unique, 0x31600, 1) | inferred |
| 441 | 0x36134c | (ram, 0x99613b, 1) = copy((const, 0x1, 1)) | (ram, 0x99613b, 1) | (const, 0x1, 1) | inferred |
| 442 | 0x361350 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 443 | 0x36135c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000017f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8) | inferred |
| 444 | 0x36135c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x125, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x125, 4) | inferred |
| 445 | 0x36135c | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x125, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x125, 4) | inferred |
| 446 | 0x36135c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x125, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x125, 4) | inferred |
| 447 | 0x36135c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x125, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x125, 4) | inferred |
| 448 | 0x36135c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x125, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x125, 4) | inferred |
| 449 | 0x36135c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x125, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x125, 4) | inferred |
| 450 | 0x36135c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x125, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x125, 4) | inferred |
| 451 | 0x36135c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x125, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x125, 4) | inferred |
| 452 | 0x36135c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x125, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x125, 4) | inferred |
| 453 | 0x36135c | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x125, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x125, 4) | inferred |
| 454 | 0x36135c | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x125, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x125, 4) | inferred |
| 455 | 0x36135c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x125, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x125, 4) | inferred |
| 456 | 0x36135c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x125, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x125, 4) | inferred |
| 457 | 0x36135c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x125, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x125, 4) | inferred |
| 458 | 0x36135c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x125, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x125, 4) | inferred |
| 459 | 0x36135c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x125, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x125, 4) | inferred |
| 460 | 0x36135c | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x125, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x125, 4) | inferred |
| 461 | 0x36135c | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x125, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x125, 4) | inferred |
| 462 | 0x36135c | (unique, 0x1000017f, 8) = copy((const, 0x810cc3, 8)) | (unique, 0x1000017f, 8) | (const, 0x810cc3, 8) | inferred |
| 463 | 0x361360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x361360 | if ((unique, 0x31600, 1)) goto (ram, 0x361378, 1) |  | (ram, 0x361378, 1), (unique, 0x31600, 1) | inferred |
| 465 | 0x36136c | (ram, 0x324c50, 8)((const, 0x8fb0, 8), (const, 0x8fb1, 8)) |  | (ram, 0x324c50, 8), (const, 0x8fb0, 8), (const, 0x8fb1, 8) | inferred |
| 466 | 0x36136c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x12b, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x12b, 4) | inferred |
| 467 | 0x36136c | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x12b, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x12b, 4) | inferred |
| 468 | 0x36136c | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x12b, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x12b, 4) | inferred |
| 469 | 0x36136c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x12b, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x12b, 4) | inferred |
| 470 | 0x36136c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x12b, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x12b, 4) | inferred |
| 471 | 0x36136c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x12b, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x12b, 4) | inferred |
| 472 | 0x36136c | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x12b, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x12b, 4) | inferred |
| 473 | 0x36136c | (ram, 0x996137, 1) = indirect((ram, 0x996137, 1), (const, 0x12b, 4)) | (ram, 0x996137, 1) | (ram, 0x996137, 1), (const, 0x12b, 4) | inferred |
| 474 | 0x36136c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x12b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x12b, 4) | inferred |
| 475 | 0x36136c | (ram, 0x996139, 1) = indirect((ram, 0x996139, 1), (const, 0x12b, 4)) | (ram, 0x996139, 1) | (ram, 0x996139, 1), (const, 0x12b, 4) | inferred |
| 476 | 0x36136c | (ram, 0x99613a, 1) = indirect((ram, 0x99613a, 1), (const, 0x12b, 4)) | (ram, 0x99613a, 1) | (ram, 0x99613a, 1), (const, 0x12b, 4) | inferred |
| 477 | 0x36136c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x12b, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x12b, 4) | inferred |
| 478 | 0x36136c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x12b, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x12b, 4) | inferred |
| 479 | 0x36136c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x12b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x12b, 4) | inferred |
| 480 | 0x36136c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x12b, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x12b, 4) | inferred |
| 481 | 0x36136c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x12b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x12b, 4) | inferred |
| 482 | 0x36136c | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x12b, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x12b, 4) | inferred |
| 483 | 0x36136c | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x12b, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x12b, 4) | inferred |
| 484 | 0x361374 | (ram, 0x99613a, 1) = copy((const, 0x1, 1)) | (ram, 0x99613a, 1) | (const, 0x1, 1) | inferred |
| 485 | 0x361378 | (register, 0x4000, 4) = (ram, 0x324bb0, 8)() | (register, 0x4000, 4) | (ram, 0x324bb0, 8) | inferred |
| 486 | 0x361378 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x131, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x131, 4) | inferred |
| 487 | 0x361378 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 488 | 0x361378 | (ram, 0x996131, 1) = indirect((ram, 0x996131, 1), (const, 0x131, 4)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (const, 0x131, 4) | inferred |
| 489 | 0x361378 | (ram, 0x996131, 1) = phi((ram, 0x996131, 1), (ram, 0x996131, 1)) | (ram, 0x996131, 1) | (ram, 0x996131, 1), (ram, 0x996131, 1) | inferred |
| 490 | 0x361378 | (ram, 0x996132, 1) = indirect((ram, 0x996132, 1), (const, 0x131, 4)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (const, 0x131, 4) | inferred |
| 491 | 0x361378 | (ram, 0x996132, 1) = phi((ram, 0x996132, 1), (ram, 0x996132, 1)) | (ram, 0x996132, 1) | (ram, 0x996132, 1), (ram, 0x996132, 1) | inferred |
| 492 | 0x361378 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x131, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x131, 4) | inferred |
| 493 | 0x361378 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 494 | 0x361378 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x131, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x131, 4) | inferred |
| 495 | 0x361378 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 496 | 0x361378 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x131, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x131, 4) | inferred |
| 497 | 0x361378 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 498 | 0x361378 | (ram, 0x996136, 1) = indirect((ram, 0x996136, 1), (const, 0x131, 4)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (const, 0x131, 4) | inferred |
| 499 | 0x361378 | (ram, 0x996136, 1) = phi((ram, 0x996136, 1), (ram, 0x996136, 1)) | (ram, 0x996136, 1) | (ram, 0x996136, 1), (ram, 0x996136, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x361154\n0x3611c0"]
    BB1["Block 1\n0x3611c4\n0x3611d0"]
    BB2["Block 2\n0x3611d4\n0x3611e4"]
    BB3["Block 3\n0x3611e8\n0x3611f4"]
    BB4["Block 4\n0x3611f8\n0x361208"]
    BB5["Block 5\n0x36120c\n0x361218"]
    BB6["Block 6\n0x36121c\n0x36122c"]
    BB7["Block 7\n0x361230\n0x36123c"]
    BB8["Block 8\n0x361240\n0x361250"]
    BB9["Block 9\n0x361254\n0x361264"]
    BB10["Block 10\n0x361268\n0x361274"]
    BB11["Block 11\n0x361278\n0x361288"]
    BB12["Block 12\n0x36128c\n0x36129c"]
    BB13["Block 13\n0x3612a0\n0x3612b0"]
    BB14["Block 14\n0x3612b4\n0x3612c4"]
    BB15["Block 15\n0x3612d4\n0x3612f0"]
    BB16["Block 16\n0x3612f4\n0x3612f8"]
    BB17["Block 17\n0x3612fc\n0x36130c"]
    BB18["Block 18\n0x361310\n0x361314"]
    BB19["Block 19\n0x361318\n0x361328"]
    BB20["Block 20\n0x36132c\n0x361330"]
    BB21["Block 21\n0x361334\n0x361344"]
    BB22["Block 22\n0x361348\n0x36134c"]
    BB23["Block 23\n0x361350\n0x361360"]
    BB24["Block 24\n0x361364\n0x361374"]
    BB25["Block 25\n0x361378\n0x361380"]
    BB26["Block 26\n0x361384\n0x36138c"]
    BB27["Block 27\n0x361390\n0x361394"]
    BB28["Block 28\n0x361398\n0x3613a8"]
    BB29["Block 29\n0x3613ac\n0x3613b0"]
    BB30["Block 30\n0x3613b4\n0x3613b8"]
    BB31["Block 31\n0x3613bc\n0x3613cc"]
    BB32["Block 32\n0x3613d0\n0x3613d4"]
    BB33["Block 33\n0x3613d8\n0x361420"]
    BB34["Block 34\n0x361420\n0x361420"]
    BB35["Block 35\n0x361420\n0x361428"]
    BB36["Block 36\n0x36142c\n0x36143c"]
    BB37["Block 37\n0x361450\n0x361454"]
    BB38["Block 38\n0x361440\n0x36144c"]
    BB39["Block 39\n0x361458\n0x36146c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361154 | 0x3611c0 | 0 | 2 |
| 1 | 0x3611c4 | 0x3611d0 | 1 | 1 |
| 2 | 0x3611d4 | 0x3611e4 | 2 | 2 |
| 3 | 0x3611e8 | 0x3611f4 | 1 | 1 |
| 4 | 0x3611f8 | 0x361208 | 2 | 2 |
| 5 | 0x36120c | 0x361218 | 1 | 1 |
| 6 | 0x36121c | 0x36122c | 2 | 2 |
| 7 | 0x361230 | 0x36123c | 1 | 1 |
| 8 | 0x361240 | 0x361250 | 2 | 2 |
| 9 | 0x361254 | 0x361264 | 1 | 2 |
| 10 | 0x361268 | 0x361274 | 2 | 1 |
| 11 | 0x361278 | 0x361288 | 2 | 2 |
| 12 | 0x36128c | 0x36129c | 1 | 1 |
| 13 | 0x3612a0 | 0x3612b0 | 2 | 2 |
| 14 | 0x3612b4 | 0x3612c4 | 1 | 1 |
| 15 | 0x3612d4 | 0x3612f0 | 2 | 2 |
| 16 | 0x3612f4 | 0x3612f8 | 1 | 1 |
| 17 | 0x3612fc | 0x36130c | 2 | 2 |
| 18 | 0x361310 | 0x361314 | 1 | 1 |
| 19 | 0x361318 | 0x361328 | 2 | 2 |
| 20 | 0x36132c | 0x361330 | 1 | 1 |
| 21 | 0x361334 | 0x361344 | 2 | 2 |
| 22 | 0x361348 | 0x36134c | 1 | 1 |
| 23 | 0x361350 | 0x361360 | 2 | 2 |
| 24 | 0x361364 | 0x361374 | 1 | 1 |
| 25 | 0x361378 | 0x361380 | 2 | 2 |
| 26 | 0x361384 | 0x36138c | 1 | 1 |
| 27 | 0x361390 | 0x361394 | 2 | 2 |
| 28 | 0x361398 | 0x3613a8 | 1 | 2 |
| 29 | 0x3613ac | 0x3613b0 | 1 | 1 |
| 30 | 0x3613b4 | 0x3613b8 | 3 | 2 |
| 31 | 0x3613bc | 0x3613cc | 1 | 2 |
| 32 | 0x3613d0 | 0x3613d4 | 1 | 1 |
| 33 | 0x3613d8 | 0x361420 | 3 | 2 |
| 34 | 0x361420 | 0x361420 | 1 | 1 |
| 35 | 0x361420 | 0x361428 | 2 | 2 |
| 36 | 0x36142c | 0x36143c | 1 | 2 |
| 37 | 0x361450 | 0x361454 | 2 | 1 |
| 38 | 0x361440 | 0x36144c | 1 | 1 |
| 39 | 0x361458 | 0x36146c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x361154\n0x3611c3"]
    BB1["Block 1\n0x3611c4\n0x3611d3"]
    BB2["Block 2\n0x3611d4\n0x3611e7"]
    BB3["Block 3\n0x3611e8\n0x3611f7"]
    BB4["Block 4\n0x3611f8\n0x36120b"]
    BB5["Block 5\n0x36120c\n0x36121b"]
    BB6["Block 6\n0x36121c\n0x36122f"]
    BB7["Block 7\n0x361230\n0x36123f"]
    BB8["Block 8\n0x361240\n0x361253"]
    BB9["Block 9\n0x361254\n0x361267"]
    BB10["Block 10\n0x361268\n0x361277"]
    BB11["Block 11\n0x361278\n0x36128b"]
    BB12["Block 12\n0x36128c\n0x36129f"]
    BB13["Block 13\n0x3612a0\n0x3612b3"]
    BB14["Block 14\n0x3612b4\n0x3612c7"]
    BB15["Block 15\n0x3612c8\n0x3612d3"]
    BB16["Block 16\n0x3612d4\n0x3612f3"]
    BB17["Block 17\n0x3612f4\n0x3612fb"]
    BB18["Block 18\n0x3612fc\n0x36130f"]
    BB19["Block 19\n0x361310\n0x361317"]
    BB20["Block 20\n0x361318\n0x36132b"]
    BB21["Block 21\n0x36132c\n0x361333"]
    BB22["Block 22\n0x361334\n0x361347"]
    BB23["Block 23\n0x361348\n0x36134f"]
    BB24["Block 24\n0x361350\n0x361363"]
    BB25["Block 25\n0x361364\n0x361377"]
    BB26["Block 26\n0x361378\n0x361383"]
    BB27["Block 27\n0x361384\n0x36138f"]
    BB28["Block 28\n0x361390\n0x361397"]
    BB29["Block 29\n0x361398\n0x3613ab"]
    BB30["Block 30\n0x3613ac\n0x3613b3"]
    BB31["Block 31\n0x3613b4\n0x3613bb"]
    BB32["Block 32\n0x3613bc\n0x3613cf"]
    BB33["Block 33\n0x3613d0\n0x3613d7"]
    BB34["Block 34\n0x3613d8\n0x36142b"]
    BB35["Block 35\n0x36142c\n0x36143f"]
    BB36["Block 36\n0x361440\n0x36144f"]
    BB37["Block 37\n0x361450\n0x361457"]
    BB38["Block 38\n0x361458\n0x36146f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361154 | 0x3611c3 | 28 |
| 1 | 0x3611c4 | 0x3611d3 | 4 |
| 2 | 0x3611d4 | 0x3611e7 | 5 |
| 3 | 0x3611e8 | 0x3611f7 | 4 |
| 4 | 0x3611f8 | 0x36120b | 5 |
| 5 | 0x36120c | 0x36121b | 4 |
| 6 | 0x36121c | 0x36122f | 5 |
| 7 | 0x361230 | 0x36123f | 4 |
| 8 | 0x361240 | 0x361253 | 5 |
| 9 | 0x361254 | 0x361267 | 5 |
| 10 | 0x361268 | 0x361277 | 4 |
| 11 | 0x361278 | 0x36128b | 5 |
| 12 | 0x36128c | 0x36129f | 5 |
| 13 | 0x3612a0 | 0x3612b3 | 5 |
| 14 | 0x3612b4 | 0x3612c7 | 5 |
| 15 | 0x3612c8 | 0x3612d3 | 3 |
| 16 | 0x3612d4 | 0x3612f3 | 8 |
| 17 | 0x3612f4 | 0x3612fb | 2 |
| 18 | 0x3612fc | 0x36130f | 5 |
| 19 | 0x361310 | 0x361317 | 2 |
| 20 | 0x361318 | 0x36132b | 5 |
| 21 | 0x36132c | 0x361333 | 2 |
| 22 | 0x361334 | 0x361347 | 5 |
| 23 | 0x361348 | 0x36134f | 2 |
| 24 | 0x361350 | 0x361363 | 5 |
| 25 | 0x361364 | 0x361377 | 5 |
| 26 | 0x361378 | 0x361383 | 3 |
| 27 | 0x361384 | 0x36138f | 3 |
| 28 | 0x361390 | 0x361397 | 2 |
| 29 | 0x361398 | 0x3613ab | 5 |
| 30 | 0x3613ac | 0x3613b3 | 2 |
| 31 | 0x3613b4 | 0x3613bb | 2 |
| 32 | 0x3613bc | 0x3613cf | 5 |
| 33 | 0x3613d0 | 0x3613d7 | 2 |
| 34 | 0x3613d8 | 0x36142b | 21 |
| 35 | 0x36142c | 0x36143f | 5 |
| 36 | 0x361440 | 0x36144f | 4 |
| 37 | 0x361450 | 0x361457 | 2 |
| 38 | 0x361458 | 0x36146f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 35 | 36 |
| 35 | 37 |
| 36 | 38 |
| 35 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f080, 8) |
| call_arg | callee: (ram, 0x31a4e0, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x3202c0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x324c50, 8) |
| call_arg | callee: (ram, 0x324bb0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x3247b0, 8) |
| call_arg | callee: (ram, 0x32c8e0, 8) |
| call_arg | callee: (ram, 0x3287d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqInit["RQ_Command_rqInit"]
    glGetError_callee["glGetError"]
    RQ_Command_rqInit -->|"call"| glGetError_callee
    glFrontFace_callee["glFrontFace"]
    RQ_Command_rqInit -->|"call"| glFrontFace_callee
    glGetString_callee["glGetString"]
    RQ_Command_rqInit -->|"call"| glGetString_callee
    strdup_callee["strdup"]
    RQ_Command_rqInit -->|"call"| strdup_callee
    glGetString_callee["glGetString"]
    RQ_Command_rqInit -->|"call"| glGetString_callee
    strdup_callee["strdup"]
    RQ_Command_rqInit -->|"call"| strdup_callee
    glGetString_callee["glGetString"]
    RQ_Command_rqInit -->|"call"| glGetString_callee
    strcmp_callee["strcmp"]
    RQ_Command_rqInit -->|"call"| strcmp_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    glHint_callee["glHint"]
    RQ_Command_rqInit -->|"call"| glHint_callee
    OS_SystemChip_callee["OS_SystemChip"]
    RQ_Command_rqInit -->|"call"| OS_SystemChip_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqInit -->|"call"| strstr_callee
    glGetIntegerv_callee["glGetIntegerv"]
    RQ_Command_rqInit -->|"call"| glGetIntegerv_callee
    glPolygonOffset_callee["glPolygonOffset"]
    RQ_Command_rqInit -->|"call"| glPolygonOffset_callee
    ES2InitTextures_callee["ES2InitTextures"]
    RQ_Command_rqInit -->|"call"| ES2InitTextures_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGetError` | `<EXTERNAL>` | `0x31f080` | `0x361164` | No | Yes | glGetError |
| `glFrontFace` | `<EXTERNAL>` | `0x31a4e0` | `0x36116c` | No | Yes | glFrontFace |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x361174` | No | Yes | glGetString |
| `strdup` | `—` | `0x31a9a0` | `0x361178` | No | Yes | strdup |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x36118c` | No | Yes | glGetString |
| `strdup` | `—` | `0x31a9a0` | `0x361194` | No | Yes | strdup |
| `glGetString` | `<EXTERNAL>` | `0x3202c0` | `0x3611a8` | No | Yes | glGetString |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x3611bc` | No | Yes | strcmp |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x3611e0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361204` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361228` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x36124c` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361260` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361284` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x3612ac` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361308` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361324` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x361340` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x36135c` | No | Yes | strstr |
| `glHint` | `<EXTERNAL>` | `0x324c50` | `0x36136c` | No | Yes | glHint |
| `OS_SystemChip` | `—` | `0x324bb0` | `0x361378` | No | Yes | OS_SystemChip |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x3613a4` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x3613c8` | No | Yes | strstr |
| `glGetIntegerv` | `<EXTERNAL>` | `0x3247b0` | `0x3613ec` | No | Yes | glGetIntegerv |
| `glPolygonOffset` | `<EXTERNAL>` | `0x32c8e0` | `0x361458` | No | Yes | glPolygonOffset |
| `ES2InitTextures` | `—` | `0x3287d0` | `0x36145c` | No | Yes | ES2InitTextures |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951138` | — | — | DATA | No | Yes |
| `0x868320` | — | — | INDIRECTION | No | Yes |
| `0x88d6d8` | — | — | DATA | No | Yes |
| `0x3675c4` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqInit | — | WRITE | Yes | Yes |
