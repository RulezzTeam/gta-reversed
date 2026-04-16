# Function: `BuildPixelSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x363618` |
| **Signature** | `void BuildPixelSource(uint flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 489 |
| **Body Range** | `0x363618` .. `0x363dbb` |

## Function Metadata

**Comment:**

RQES2ShaderBuilder.cpp:50
DWARF DIE: af04a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x363618
 * Signature: void BuildPixelSource(uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_SystemChip @ 0x324bb0 | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: OSDeviceChip | OSDeviceChip
 * TYPE: long | long
 * TYPE: char * | char
 */

/* RQES2ShaderBuilder.cpp:50
   DWARF DIE: af04a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void BuildPixelSource(uint flags)

{
  uint uVar1;
  long lVar2;
  OSDeviceChip OVar3;
  char *pcVar4;
  char acStack_258 [512];
  long local_58;
  
                    /* Unresolved local var: float doAlphaDisacrd@[???]
                       Unresolved local var: bool isTegra2@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  OVar3 = OS_SystemChip();
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"precision mediump float;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
  if ((flags >> 5 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"uniform sampler2D Diffuse;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_2
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying mediump vec2 Out_Tex0;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags & 0x1000040) == 0) {
    if ((flags >> 0x10 & 1) != 0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_258,0x200,"uniform sampler2D EnvMap;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_258,0x200,"uniform float DetailTiling;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      goto LAB_00363790;
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"uniform sampler2D EnvMap;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_4
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"uniform lowp float EnvMapCoefficient;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
    if ((flags >> 6 & 1) == 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "varying mediump vec3 Out_Refl;";
    }
    else {
                    /* Begin: lexical_block_6
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "varying mediump vec2 Out_Tex1;";
    }
    snprintf(acStack_258,0x200,pcVar4);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
LAB_00363790:
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags >> 10 & 1) != 0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying mediump float Out_FogAmt;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_10
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"uniform lowp vec3 FogColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  uVar1 = flags & 0x12;
  if (uVar1 != 0) {
                    /* Begin: lexical_block_11
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying lowp vec4 Out_Color;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if (((flags >> 0xd & 1) != 0) && ((flags & 0x10001c0) != 0)) {
                    /* Begin: lexical_block_12
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying lowp vec3 Out_Spec;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags >> 2 & 1) != 0) {
                    /* Begin: lexical_block_13
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"uniform lowp float AlphaModulate;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags >> 0x13 & 1) != 0) {
                    /* Begin: lexical_block_14
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying mediump vec2 Out_WaterDetail;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_15
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying mediump vec2 Out_WaterDetail2;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_16
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"varying mediump float Out_WaterAlphaBlend;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
                    /* Begin: lexical_block_17
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"void main()");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_18
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"{");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_19
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"lowp vec4 fcolor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
  if ((flags >> 5 & 1) == 0) {
    if (uVar1 == 0) {
                    /* Begin: lexical_block_31
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "fcolor = 0.0;";
    }
    else {
                    /* Begin: lexical_block_30
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "fcolor = Out_Color;";
    }
LAB_00363a6c:
    snprintf(acStack_258,0x200,pcVar4);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  else {
    if ((flags >> 0xb & 1) == 0) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
      if (RQCaps[0xe] == false) {
                    /* Begin: lexical_block_22
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        pcVar4 = "lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0, -0.5);";
      }
      else {
                    /* Begin: lexical_block_21
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        pcVar4 = "lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0);";
      }
    }
    else {
                    /* Begin: lexical_block_23
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "lowp vec4 diffuseColor = texture2D(Diffuse, Out_Tex0, -1.5);";
    }
    snprintf(acStack_258,0x200,pcVar4);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_24
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor = diffuseColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
    if (uVar1 != 0) {
      if ((flags >> 0x10 & 1) == 0) {
                    /* Begin: lexical_block_25
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_258,0x200,"fcolor *= Out_Color;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(pixelSrc.shaderSrc,acStack_258);
        goto LAB_00363a00;
      }
      if ((flags >> 0x13 & 1) == 0) {
                    /* Begin: lexical_block_28
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        pcVar4 = 
        "fcolor *= vec4(Out_Color.xyz * texture2D(EnvMap, Out_Tex0.xy * DetailTiling, -0.5).xyz * 2.0, Out_Color.w);"
        ;
        goto LAB_00363a6c;
      }
                    /* Begin: lexical_block_26
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_258,0x200,
               "float waterDetail = texture2D(EnvMap, Out_WaterDetail, -1.0).x + texture2D(EnvMap, Out_WaterDetail2, -1.0).x;"
              );
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_27
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_258,0x200,"fcolor *= vec4(Out_Color.xyz * waterDetail * 1.1, Out_Color.w);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(pixelSrc.shaderSrc,acStack_258);
LAB_00363a58:
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "fcolor.a += Out_WaterAlphaBlend;";
      goto LAB_00363a6c;
    }
LAB_00363a00:
    if ((flags >> 0x13 & 1) != 0) goto LAB_00363a58;
  }
  if ((flags >> 6 & 1) != 0) {
    snprintf(acStack_258,0x200,
             "fcolor.xyz = mix(fcolor.xyz, texture2D(EnvMap, Out_Tex1).xyz, EnvMapCoefficient);");
                    /* Begin: lexical_block_32
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags >> 0x18 & 1) != 0) {
                    /* Begin: lexical_block_33
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"vec2 ReflPos = normalize(Out_Refl.xy) * (Out_Refl.z * 0.5 + 0.5);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_34
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"ReflPos = (ReflPos * vec2(0.5,0.5)) + vec2(0.5,0.5);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_35
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"lowp vec4 ReflTexture =  texture2D(EnvMap, ReflPos);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_36
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor.xyz = mix(fcolor.xyz,ReflTexture.xyz, EnvMapCoefficient);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_37
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor.w += ReflTexture.b * 0.125;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if ((((flags & 0x10001c0) != 0) && ((flags >> 0xd & 1) != 0)) && (RQCaps[8] == false)) {
                    /* Begin: lexical_block_39
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor.xyz += Out_Spec;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((RQCaps[8] == false) && ((flags >> 10 & 1) != 0)) {
                    /* Begin: lexical_block_40
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor.xyz = mix(fcolor.xyz, FogColor, Out_FogAmt);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
  if ((flags >> 0x1a & 1) != 0) {
                    /* Begin: lexical_block_41
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"fcolor.xyz += fcolor.xyz * 0.5;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
                    /* Begin: lexical_block_42
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"gl_FragColor = fcolor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
  if ((flags & 1) == 0) goto LAB_00363d40;
                    /* Begin: lexical_block_43
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"/*ATBEGIN*/");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
  if ((OVar3 == OSDC_Tegra3) && ((flags >> 5 & 1) != 0)) {
    if ((flags >> 0xb & 1) != 0) {
                    /* Begin: lexical_block_47
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "if (diffuseColor.a < 0.8) { discard; }";
      goto LAB_00363c84;
    }
    if ((flags >> 9 & 1) == 0) {
                    /* Begin: lexical_block_44
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "if (diffuseColor.a < 0.2) { discard; }";
      goto LAB_00363c84;
    }
                    /* Begin: lexical_block_45
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"gl_FragColor.a = Out_Color.a;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_46
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    pcVar4 = "if (diffuseColor.a < 0.5) { discard; }";
LAB_00363d04:
    snprintf(acStack_258,0x200,pcVar4);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  }
  else {
    if ((flags >> 0xb & 1) == 0) {
      if ((flags >> 9 & 1) != 0) {
                    /* Begin: lexical_block_49
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_258,0x200,"if (gl_FragColor.a < 0.5) { discard; }");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_50
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        pcVar4 = "gl_FragColor.a = Out_Color.a;";
        goto LAB_00363d04;
      }
                    /* Begin: lexical_block_48 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "if (gl_FragColor.a < 0.2) { discard; }";
    }
    else {
                    /* Begin: lexical_block_51
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar4 = "if (gl_FragColor.a < 0.8) { discard; }";
    }
LAB_00363c84:
    snprintf(acStack_258,0x200,pcVar4);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  }
  strcat(pixelSrc.shaderSrc,acStack_258);
                    /* Begin: lexical_block_52
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"/*ATEND*/");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
LAB_00363d40:
  if ((flags >> 2 & 1) != 0) {
                    /* Begin: lexical_block_53
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_258,0x200,"gl_FragColor.a *= AlphaModulate;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(pixelSrc.shaderSrc,acStack_258);
  }
                    /* Begin: lexical_block_54
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
  snprintf(acStack_258,0x200,"}");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(pixelSrc.shaderSrc,acStack_258);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x363634` | **CALLOTHER** | `(unique, 0x10000306, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x363638` | **INT_ADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000306, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x363638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x363638` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000087a, 8)` | Type cast without changing bit representation |
| 4 | `0x363644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324bb0, 8)` | Direct function call |
| 5 | `0x363644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x363644` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x363644` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x363654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36365c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 10 | `0x36365c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36365c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36365c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36365c` | **COPY** | `(unique, 0x10000354, 8)` | `(const, 0x810f50, 8)` | Direct copy/assignment of a value |
| 14 | `0x363668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36366c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000882, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x36366c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36366c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36366c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36366c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36366c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x363670` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x363670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x363670` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x363670` | **CBRANCH** | `` | `(ram, 0x3636bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x36367c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x363684` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 27 | `0x363684` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x363684` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x363684` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x363684` | **COPY** | `(unique, 0x1000035c, 8)` | `(const, 0x810f69, 8)` | Direct copy/assignment of a value |
| 31 | `0x363690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x363698` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000088a, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x363698` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x363698` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x363698` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x363698` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x363698` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x3636a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3636ac` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 40 | `0x3636ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3636ac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3636ac` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3636ac` | **COPY** | `(unique, 0x10000364, 8)` | `(const, 0x810f84, 8)` | Direct copy/assignment of a value |
| 44 | `0x3636b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3636b8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000892, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x3636b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3636b8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3636b8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3636b8` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3636b8` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x3636bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3636bc` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3636bc` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3636c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x1000040, 4)` | Bitwise AND |
| 55 | `0x3636c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x3636c8` | **CBRANCH** | `` | `(ram, 0x363724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3636d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3636dc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 59 | `0x3636dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3636dc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3636dc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3636dc` | **COPY** | `(unique, 0x1000036c, 8)` | `(const, 0x810fa3, 8)` | Direct copy/assignment of a value |
| 63 | `0x3636e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3636f0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008a2, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x3636f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3636f0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3636f0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3636f0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3636f0` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x3636fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x363704` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 72 | `0x363704` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x363704` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x363704` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x363704` | **COPY** | `(unique, 0x1000037c, 8)` | `(const, 0x810fbd, 8)` | Direct copy/assignment of a value |
| 76 | `0x363708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x363710` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008aa, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x363710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x363710` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x363710` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x363710` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x363710` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x363714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x363714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 85 | `0x363714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x363714` | **CBRANCH** | `` | `(ram, 0x363770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x36371c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811002, 8)` | Direct copy/assignment of a value |
| 88 | `0x363720` | **BRANCH** | `` | `(ram, 0x363778, 1)` | Unconditional jump to target address |
| 89 | `0x363724` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x363724` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x363724` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x363724` | **CBRANCH** | `` | `(ram, 0x363794, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x363730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x363738` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 95 | `0x363738` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x363738` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x363738` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x363738` | **COPY** | `(unique, 0x10000374, 8)` | `(const, 0x810fa3, 8)` | Direct copy/assignment of a value |
| 99 | `0x363744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36374c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000089a, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x36374c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36374c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36374c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36374c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36374c` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x363758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x363760` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 108 | `0x363760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x363760` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x363760` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x363760` | **COPY** | `(unique, 0x10000384, 8)` | `(const, 0x811021, 8)` | Direct copy/assignment of a value |
| 112 | `0x36376c` | **BRANCH** | `` | `(ram, 0x363790, 1)` | Unconditional jump to target address |
| 113 | `0x363774` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810fe3, 8)` | Direct copy/assignment of a value |
| 114 | `0x363778` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x363778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x363780` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 117 | `0x363780` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x363780` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x363780` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36378c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x363790` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008b2, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x363790` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x363790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x363790` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x363790` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x363790` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x363790` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x363790` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x363790` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x363794` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x363794` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x363794` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x363794` | **CBRANCH** | `` | `(ram, 0x3637e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x363794` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x363794` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x363794` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3637a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3637a8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 139 | `0x3637a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3637a8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3637a8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3637a8` | **COPY** | `(unique, 0x1000038c, 8)` | `(const, 0x81103d, 8)` | Direct copy/assignment of a value |
| 143 | `0x3637b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3637bc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008ba, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x3637bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3637bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3637bc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3637bc` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3637bc` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x3637c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3637d0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 152 | `0x3637d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3637d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3637d0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3637d0` | **COPY** | `(unique, 0x10000394, 8)` | `(const, 0x81105f, 8)` | Direct copy/assignment of a value |
| 156 | `0x3637d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3637dc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008c2, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x3637dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3637dc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3637dc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3637dc` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3637dc` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x3637e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3637e0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3637e0` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3637e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Bitwise AND |
| 167 | `0x3637e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x3637e8` | **CBRANCH** | `` | `(ram, 0x363810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3637f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3637fc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 171 | `0x3637fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3637fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3637fc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3637fc` | **COPY** | `(unique, 0x1000039c, 8)` | `(const, 0x81107b, 8)` | Direct copy/assignment of a value |
| 175 | `0x363808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x36380c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008ca, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x36380c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x36380c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36380c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36380c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x36380c` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x363810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x363810` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x363810` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x363814` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x10001c0, 4)` | Bitwise AND |
| 186 | `0x363818` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x363818` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 188 | `0x363818` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x363818` | **CBRANCH** | `` | `(ram, 0x363844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x36381c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x36381c` | **CBRANCH** | `` | `(ram, 0x363844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x363828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x363830` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 194 | `0x363830` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x363830` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x363830` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x363830` | **COPY** | `(unique, 0x100003a4, 8)` | `(const, 0x811098, 8)` | Direct copy/assignment of a value |
| 198 | `0x36383c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x363840` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008d2, 8), (unique, 0x23700, 8)` | Direct function call |
| 200 | `0x363840` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x363840` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x363840` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x363840` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x363840` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x363844` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x363844` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 207 | `0x363844` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x363844` | **CBRANCH** | `` | `(ram, 0x36386c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x363844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x363844` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x363844` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x363850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x363858` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 214 | `0x363858` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x363858` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x363858` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x363858` | **COPY** | `(unique, 0x100003ac, 8)` | `(const, 0x8110b4, 8)` | Direct copy/assignment of a value |
| 218 | `0x363864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x363868` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008da, 8), (unique, 0x23700, 8)` | Direct function call |
| 220 | `0x363868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x363868` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x363868` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x363868` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x363868` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x36386c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x36386c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 227 | `0x36386c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x36386c` | **CBRANCH** | `` | `(ram, 0x3638d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x36386c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x36386c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x36386c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x363878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x363880` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 234 | `0x363880` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x363880` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x363880` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x363880` | **COPY** | `(unique, 0x100003b4, 8)` | `(const, 0x8110d6, 8)` | Direct copy/assignment of a value |
| 238 | `0x36388c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x363894` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008e2, 8), (unique, 0x23700, 8)` | Direct function call |
| 240 | `0x363894` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x363894` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x363894` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x363894` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x363894` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x3638a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3638a8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 247 | `0x3638a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3638a8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3638a8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3638a8` | **COPY** | `(unique, 0x100003bc, 8)` | `(const, 0x8110fc, 8)` | Direct copy/assignment of a value |
| 251 | `0x3638ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3638b4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008ea, 8), (unique, 0x23700, 8)` | Direct function call |
| 253 | `0x3638b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3638b4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3638b4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3638b4` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3638b4` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x3638c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3638c8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 260 | `0x3638c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3638c8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3638c8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3638c8` | **COPY** | `(unique, 0x100003c4, 8)` | `(const, 0x811123, 8)` | Direct copy/assignment of a value |
| 264 | `0x3638cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3638d4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008f2, 8), (unique, 0x23700, 8)` | Direct function call |
| 266 | `0x3638d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3638d4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3638d4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3638d4` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3638d4` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x3638d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3638d8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3638d8` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3638e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3638e8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 276 | `0x3638e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3638e8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3638e8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3638e8` | **COPY** | `(unique, 0x100003cc, 8)` | `(const, 0x81114e, 8)` | Direct copy/assignment of a value |
| 280 | `0x3638f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3638fc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100008fa, 8), (unique, 0x23700, 8)` | Direct function call |
| 282 | `0x3638fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3638fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3638fc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3638fc` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3638fc` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x363908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x363910` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 289 | `0x363910` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x363910` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x363910` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x363910` | **COPY** | `(unique, 0x1000047c, 8)` | `(const, 0x811a36, 8)` | Direct copy/assignment of a value |
| 293 | `0x363914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x36391c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000902, 8), (unique, 0x23700, 8)` | Direct function call |
| 295 | `0x36391c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x36391c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x36391c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x36391c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x36391c` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x363928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x363930` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 302 | `0x363930` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x363930` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x363930` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x363930` | **COPY** | `(unique, 0x100003d4, 8)` | `(const, 0x81115a, 8)` | Direct copy/assignment of a value |
| 306 | `0x363934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x36393c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000090a, 8), (unique, 0x23700, 8)` | Direct function call |
| 308 | `0x36393c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x36393c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x36393c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x36393c` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x36393c` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x363940` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x363940` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 315 | `0x363940` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x363940` | **CBRANCH** | `` | `(ram, 0x363964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x363944` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x363944` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 319 | `0x363944` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 320 | `0x363944` | **CBRANCH** | `` | `(ram, 0x363974, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x363954` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99613e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 322 | `0x363954` | **CBRANCH** | `` | `(ram, 0x36398c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 323 | `0x36395c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8111a9, 8)` | Direct copy/assignment of a value |
| 324 | `0x363960` | **BRANCH** | `` | `(ram, 0x363994, 1)` | Unconditional jump to target address |
| 325 | `0x363964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 326 | `0x363964` | **CBRANCH** | `` | `(ram, 0x363980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 327 | `0x36396c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8113d6, 8)` | Direct copy/assignment of a value |
| 328 | `0x363970` | **BRANCH** | `` | `(ram, 0x363a6c, 1)` | Unconditional jump to target address |
| 329 | `0x363978` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81116c, 8)` | Direct copy/assignment of a value |
| 330 | `0x36397c` | **BRANCH** | `` | `(ram, 0x363994, 1)` | Unconditional jump to target address |
| 331 | `0x363984` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x8113ea, 8)` | Direct copy/assignment of a value |
| 332 | `0x363988` | **BRANCH** | `` | `(ram, 0x363a6c, 1)` | Unconditional jump to target address |
| 333 | `0x363990` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8111e0, 8)` | Direct copy/assignment of a value |
| 334 | `0x363994` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x363994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x36399c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 337 | `0x36399c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x36399c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x36399c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3639a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3639ac` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000912, 8), (unique, 0x23700, 8)` | Direct function call |
| 342 | `0x3639ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3639ac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3639ac` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3639ac` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3639ac` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x3639b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3639c0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 349 | `0x3639c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3639c0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3639c0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3639c0` | **COPY** | `(unique, 0x100003dc, 8)` | `(const, 0x81121d, 8)` | Direct copy/assignment of a value |
| 353 | `0x3639cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3639d0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000091a, 8), (unique, 0x23700, 8)` | Direct function call |
| 355 | `0x3639d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3639d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3639d0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3639d0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x3639d0` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x3639d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x3639d4` | **CBRANCH** | `` | `(ram, 0x363a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3639d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x3639d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 364 | `0x3639d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x3639d8` | **CBRANCH** | `` | `(ram, 0x363a0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3639e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3639ec` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 368 | `0x3639ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3639ec` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3639ec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3639ec` | **COPY** | `(unique, 0x100003f4, 8)` | `(const, 0x81134e, 8)` | Direct copy/assignment of a value |
| 372 | `0x3639f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3639fc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000922, 8), (unique, 0x23700, 8)` | Direct function call |
| 374 | `0x3639fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3639fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3639fc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3639fc` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3639fc` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x363a00` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 380 | `0x363a00` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 381 | `0x363a00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x363a00` | **CBRANCH** | `` | `(ram, 0x363a58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x363a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x363a00` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x363a00` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x363a0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x363a0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 388 | `0x363a0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x363a0c` | **CBRANCH** | `` | `(ram, 0x363a64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x363a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x363a20` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 392 | `0x363a20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x363a20` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x363a20` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x363a20` | **COPY** | `(unique, 0x100003e4, 8)` | `(const, 0x811234, 8)` | Direct copy/assignment of a value |
| 396 | `0x363a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x363a34` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000092a, 8), (unique, 0x23700, 8)` | Direct function call |
| 398 | `0x363a34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x363a34` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x363a34` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x363a34` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x363a34` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 403 | `0x363a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x363a48` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 405 | `0x363a48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x363a48` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x363a48` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x363a48` | **COPY** | `(unique, 0x100003ec, 8)` | `(const, 0x8112a2, 8)` | Direct copy/assignment of a value |
| 409 | `0x363a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x363a54` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000932, 8), (unique, 0x23700, 8)` | Direct function call |
| 411 | `0x363a54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x363a54` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x363a54` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x363a54` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x363a54` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x363a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x363a58` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x363a58` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x363a5c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811363, 8)` | Direct copy/assignment of a value |
| 420 | `0x363a60` | **BRANCH** | `` | `(ram, 0x363a6c, 1)` | Unconditional jump to target address |
| 421 | `0x363a68` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8112e2, 8)` | Direct copy/assignment of a value |
| 422 | `0x363a6c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x363a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x363a6c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x363a6c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x363a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x363a74` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 428 | `0x363a74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x363a74` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x363a74` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x363a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x363a84` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000093a, 8), (unique, 0x23700, 8)` | Direct function call |
| 433 | `0x363a84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x363a84` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x363a84` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x363a84` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x363a84` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x363a88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x363a88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 440 | `0x363a88` | **INT_NOTEQUAL** | `(unique, 0x1000086c, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 441 | `0x363a88` | **CBRANCH** | `` | `(ram, 0x363ab0, 1), (unique, 0x1000086c, 1)` | Conditional branch based on boolean condition |
| 442 | `0x363a88` | **MULTIEQUAL** | `(unique, 0x1000086d, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x363a88` | **MULTIEQUAL** | `(unique, 0x10000875, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x363a88` | **MULTIEQUAL** | `(unique, 0x10000876, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x363a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x363a9c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 447 | `0x363a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000086d, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x363a9c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(unique, 0x10000875, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x363a9c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(unique, 0x10000876, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x363a9c` | **COPY** | `(unique, 0x100003fc, 8)` | `(const, 0x811384, 8)` | Direct copy/assignment of a value |
| 451 | `0x363aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x363aac` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000942, 8), (unique, 0x23700, 8)` | Direct function call |
| 453 | `0x363aac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x363aac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x363aac` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x363aac` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x363aac` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x363ab0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x363ab0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 460 | `0x363ab0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 461 | `0x363ab0` | **CBRANCH** | `` | `(ram, 0x363b5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 462 | `0x363ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000086d, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x363ab0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(unique, 0x10000875, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x363ab0` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(unique, 0x10000876, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x363abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x363ac4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 467 | `0x363ac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x363ac4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x363ac4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x363ac4` | **COPY** | `(unique, 0x10000404, 8)` | `(const, 0x8113f8, 8)` | Direct copy/assignment of a value |
| 471 | `0x363ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x363ad8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000094a, 8), (unique, 0x23700, 8)` | Direct function call |
| 473 | `0x363ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x363ad8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x363ad8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x363ad8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x363ad8` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x363ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x363aec` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 480 | `0x363aec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x363aec` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x363aec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x363aec` | **COPY** | `(unique, 0x1000040c, 8)` | `(const, 0x81143a, 8)` | Direct copy/assignment of a value |
| 484 | `0x363af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x363af8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000952, 8), (unique, 0x23700, 8)` | Direct function call |
| 486 | `0x363af8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x363af8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x363af8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x363af8` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x363af8` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x363b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x363b0c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 493 | `0x363b0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x363b0c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x363b0c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x363b0c` | **COPY** | `(unique, 0x10000414, 8)` | `(const, 0x81146f, 8)` | Direct copy/assignment of a value |
| 497 | `0x363b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x363b18` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000095a, 8), (unique, 0x23700, 8)` | Direct function call |
| 499 | `0x363b18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x363b18` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x363b18` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x363b18` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x363b18` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x363b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x363b2c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 506 | `0x363b2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x363b2c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x363b2c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x363b2c` | **COPY** | `(unique, 0x1000041c, 8)` | `(const, 0x8114a4, 8)` | Direct copy/assignment of a value |
| 510 | `0x363b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x363b38` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000962, 8), (unique, 0x23700, 8)` | Direct function call |
| 512 | `0x363b38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x363b38` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x363b38` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x363b38` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x363b38` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x363b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x363b4c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 519 | `0x363b4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x363b4c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x363b4c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x363b4c` | **COPY** | `(unique, 0x10000424, 8)` | `(const, 0x8114e5, 8)` | Direct copy/assignment of a value |
| 523 | `0x363b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x363b58` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000096a, 8), (unique, 0x23700, 8)` | Direct function call |
| 525 | `0x363b58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x363b58` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x363b58` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x363b58` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x363b58` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 530 | `0x363b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x363b5c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x363b5c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x363b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x363b68` | **CBRANCH** | `` | `(ram, 0x363b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 535 | `0x363b6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 536 | `0x363b6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 537 | `0x363b6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 538 | `0x363b6c` | **CBRANCH** | `` | `(ram, 0x363b9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x363b70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x996138, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 540 | `0x363b70` | **CBRANCH** | `` | `(ram, 0x363b9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 541 | `0x363b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x363b84` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 543 | `0x363b84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x363b84` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x363b84` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x363b84` | **COPY** | `(unique, 0x1000042c, 8)` | `(const, 0x811508, 8)` | Direct copy/assignment of a value |
| 547 | `0x363b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x363b94` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000972, 8), (unique, 0x23700, 8)` | Direct function call |
| 549 | `0x363b94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x363b94` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x363b94` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x363b94` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x363b94` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x363b9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x996138, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x363b9c` | **CBRANCH** | `` | `(ram, 0x363bc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 556 | `0x363b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x363b9c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x363b9c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x363ba0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 560 | `0x363ba0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 561 | `0x363ba0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x363ba0` | **CBRANCH** | `` | `(ram, 0x363bc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 563 | `0x363bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x363bb4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 565 | `0x363bb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x363bb4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x363bb4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x363bb4` | **COPY** | `(unique, 0x10000434, 8)` | `(const, 0x811520, 8)` | Direct copy/assignment of a value |
| 569 | `0x363bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x363bc4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000097a, 8), (unique, 0x23700, 8)` | Direct function call |
| 571 | `0x363bc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x363bc4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x363bc4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x363bc4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x363bc4` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x363bc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x363bc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 578 | `0x363bc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 579 | `0x363bc8` | **CBRANCH** | `` | `(ram, 0x363bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x363bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x363bc8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x363bc8` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x363bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x363bdc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 585 | `0x363bdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x363bdc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x363bdc` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x363bdc` | **COPY** | `(unique, 0x1000043c, 8)` | `(const, 0x811554, 8)` | Direct copy/assignment of a value |
| 589 | `0x363be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x363bec` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000982, 8), (unique, 0x23700, 8)` | Direct function call |
| 591 | `0x363bec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x363bec` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x363bec` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x363bec` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x363bec` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x363bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x363bf0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x363bf0` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x363bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x363c00` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 601 | `0x363c00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x363c00` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x363c00` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x363c00` | **COPY** | `(unique, 0x10000444, 8)` | `(const, 0x811574, 8)` | Direct copy/assignment of a value |
| 605 | `0x363c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x363c10` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000098a, 8), (unique, 0x23700, 8)` | Direct function call |
| 607 | `0x363c10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x363c10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x363c10` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x363c10` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x363c10` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x363c14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 613 | `0x363c14` | **CBRANCH** | `` | `(ram, 0x363d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x363c14` | **INT_AND** | `(unique, 0x1000032a, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 615 | `0x363c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x363c28` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 617 | `0x363c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x363c28` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x363c28` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x363c28` | **COPY** | `(unique, 0x10000344, 8)` | `(const, 0x810f24, 8)` | Direct copy/assignment of a value |
| 621 | `0x363c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x363c38` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000992, 8), (unique, 0x23700, 8)` | Direct function call |
| 623 | `0x363c38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x363c38` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x363c38` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x363c38` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x363c38` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x363c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 629 | `0x363c40` | **CBRANCH** | `` | `(ram, 0x363c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 630 | `0x363c44` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 631 | `0x363c44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 632 | `0x363c44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 633 | `0x363c44` | **CBRANCH** | `` | `(ram, 0x363c5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x363c48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 635 | `0x363c48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 636 | `0x363c48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 637 | `0x363c48` | **CBRANCH** | `` | `(ram, 0x363c7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x363c4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x363c4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 640 | `0x363c4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 641 | `0x363c4c` | **CBRANCH** | `` | `(ram, 0x363cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 642 | `0x363c54` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8115f7, 8)` | Direct copy/assignment of a value |
| 643 | `0x363c58` | **BRANCH** | `` | `(ram, 0x363c84, 1)` | Unconditional jump to target address |
| 644 | `0x363c5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 645 | `0x363c5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 646 | `0x363c5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 647 | `0x363c5c` | **CBRANCH** | `` | `(ram, 0x363c70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 648 | `0x363c60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 649 | `0x363c60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 650 | `0x363c60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 651 | `0x363c60` | **CBRANCH** | `` | `(ram, 0x363ca0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 652 | `0x363c68` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81166c, 8)` | Direct copy/assignment of a value |
| 653 | `0x363c6c` | **BRANCH** | `` | `(ram, 0x363c84, 1)` | Unconditional jump to target address |
| 654 | `0x363c74` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81161e, 8)` | Direct copy/assignment of a value |
| 655 | `0x363c78` | **BRANCH** | `` | `(ram, 0x363c84, 1)` | Unconditional jump to target address |
| 656 | `0x363c80` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81158b, 8)` | Direct copy/assignment of a value |
| 657 | `0x363c84` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x363c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x363c8c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 660 | `0x363c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x363c8c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x363c8c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x363c98` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x363c9c` | **BRANCH** | `` | `(ram, 0x363d18, 1)` | Unconditional jump to target address |
| 665 | `0x363ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x363cb0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 667 | `0x363cb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x363cb0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x363cb0` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x363cb0` | **COPY** | `(unique, 0x10000464, 8)` | `(const, 0x811645, 8)` | Direct copy/assignment of a value |
| 671 | `0x363cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x363cc4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000099a, 8), (unique, 0x23700, 8)` | Direct function call |
| 673 | `0x363cc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x363cc4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x363cc4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x363cc4` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x363cc4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 678 | `0x363ccc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8115b2, 8)` | Direct copy/assignment of a value |
| 679 | `0x363cd0` | **BRANCH** | `` | `(ram, 0x363d04, 1)` | Unconditional jump to target address |
| 680 | `0x363cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x363ce4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 682 | `0x363ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x363ce4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x363ce4` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x363ce4` | **COPY** | `(unique, 0x1000044c, 8)` | `(const, 0x8115b2, 8)` | Direct copy/assignment of a value |
| 686 | `0x363cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x363cf8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100009a2, 8), (unique, 0x23700, 8)` | Direct function call |
| 688 | `0x363cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x363cf8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x363cf8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x363cf8` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x363cf8` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x363d00` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8115d0, 8)` | Direct copy/assignment of a value |
| 694 | `0x363d04` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x363d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x363d04` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x363d04` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x363d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x363d0c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 700 | `0x363d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x363d0c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x363d0c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x363d18` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100009aa, 8), (register, 0x4008, 8)` | Direct function call |
| 704 | `0x363d18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x363d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x363d18` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x363d18` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x363d18` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x363d18` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x363d18` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x363d18` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x363d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x363d2c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 714 | `0x363d2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x363d2c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x363d2c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x363d2c` | **COPY** | `(unique, 0x1000034c, 8)` | `(const, 0x810f3c, 8)` | Direct copy/assignment of a value |
| 718 | `0x363d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x363d3c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100009b2, 8), (unique, 0x23700, 8)` | Direct function call |
| 720 | `0x363d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x363d3c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x363d3c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x363d3c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x363d3c` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 725 | `0x363d40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 726 | `0x363d40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 727 | `0x363d40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 728 | `0x363d40` | **CBRANCH** | `` | `(ram, 0x363d68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 729 | `0x363d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x363d40` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x363d40` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x363d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x363d54` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 734 | `0x363d54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x363d54` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x363d54` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x363d54` | **COPY** | `(unique, 0x1000046c, 8)` | `(const, 0x811693, 8)` | Direct copy/assignment of a value |
| 738 | `0x363d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x363d64` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100009ba, 8), (unique, 0x23700, 8)` | Direct function call |
| 740 | `0x363d64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x363d64` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x363d64` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x363d64` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x363d64` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 745 | `0x363d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x363d68` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x363d68` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x363d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x363d78` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 750 | `0x363d78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x363d78` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x363d78` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x363d78` | **COPY** | `(unique, 0x1000045c, 8)` | `(const, 0x81161c, 8)` | Direct copy/assignment of a value |
| 754 | `0x363d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x363d88` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100009c2, 8), (unique, 0x23700, 8)` | Direct function call |
| 756 | `0x363d88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x363d88` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x363d88` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x363d88` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(const, 0x0, 8), (const, 0x996198, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x363d88` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x363d8c` | **INT_ADD** | `(unique, 0x100009ca, 8)` | `(unique, 0x10000306, 8), (const, 0x28, 8)` | Integer addition |
| 762 | `0x363d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 763 | `0x363d8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009ca, 8)` | Type cast without changing bit representation |
| 764 | `0x363d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 765 | `0x363d98` | **CBRANCH** | `` | `(ram, 0x363db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 766 | `0x363db4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 767 | `0x363db4` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 768 | `0x363db4` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 769 | `0x363db8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 770 | `0x363db8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 771 | `0x363db8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x363db8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x363db8` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 774 | `0x363db8` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x363db8` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 80 | 3845 | 3765 |
| OVar3 | (register, 0x4000, 4) | ? | — | 43 | 1196 | 1153 |
| local_58 | (unique, 0x1000086d, 8) | ? | — | 3896 | 5326 | 1430 |
| local_58 | (register, 0x4040, 8) | ? | — | 37 | 3846 | 3809 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3846 | 3847 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3847 | 3848 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3848 | 3952 | 104 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3849 | 3850 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3850 | 3851 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3851 | 3852 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3852 | 3952 | 100 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3853 | 3952 | 99 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3856 | 3857 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3857 | 3858 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3858 | 3859 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3859 | 3860 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3853 | 3854 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3854 | 3855 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3855 | 3950 | 95 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3860 | 3950 | 90 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3861 | 3951 | 90 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3861 | 3950 | 89 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3862 | 3951 | 89 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3862 | 3863 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3863 | 3864 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3864 | 3865 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3865 | 3949 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3866 | 3949 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3866 | 3867 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3867 | 3948 | 81 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3868 | 3948 | 80 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3868 | 3869 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3869 | 3947 | 78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3870 | 3947 | 77 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3870 | 3871 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3871 | 3946 | 75 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3872 | 3946 | 74 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3872 | 3873 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3873 | 3874 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3874 | 3875 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3875 | 3876 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3876 | 3877 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3877 | 3945 | 68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3878 | 3945 | 67 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3878 | 3879 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3879 | 3880 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3880 | 3881 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3881 | 3882 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3882 | 3883 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3883 | 3943 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3884 | 3885 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3885 | 3886 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3886 | 3887 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3887 | 3943 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3892 | 3893 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3893 | 3940 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3939 | 5326 | 1387 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3888 | 3889 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3889 | 3890 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3890 | 3891 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3891 | 3939 | 48 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3939 | 3943 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3894 | 3943 | 49 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3894 | 3895 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3895 | 5326 | 1431 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3896 | 3897 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3897 | 3941 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3898 | 3944 | 46 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3898 | 3899 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3899 | 3900 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3900 | 3901 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3901 | 3902 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3902 | 3903 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3903 | 3904 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3904 | 3905 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3905 | 3906 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3906 | 3907 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3907 | 3944 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3908 | 3944 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3908 | 3909 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3909 | 3938 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3910 | 3938 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3910 | 3911 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3911 | 3937 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3912 | 3937 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3912 | 3913 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3913 | 3936 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3914 | 3936 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3914 | 3915 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3915 | 3934 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3916 | 3917 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3917 | 3923 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3923 | 3935 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3918 | 3919 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3919 | 3932 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3920 | 3921 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3921 | 3932 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3922 | 3932 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3922 | 3935 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3924 | 3925 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3924 | 3935 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3925 | 3926 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3926 | 3934 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3927 | 3934 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3927 | 3928 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3928 | 3933 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3929 | 3933 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3929 | 3930 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1373 | 3931 | 2558 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 3931 | 3931 | 0 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 230 | 3529 | 3299 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1722 | 3529 | 1807 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1567 | 3516 | 1949 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1677 | 3516 | 1839 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 673 | 3521 | 2848 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1685 | 3521 | 1836 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1222 | 3509 | 2287 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1486 | 3509 | 2023 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1460 | 3508 | 2048 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 1549 | 3508 | 1959 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 244 | 3529 | 3285 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1581 | 3516 | 1935 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1707 | 3516 | 1809 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1716 | 3516 | 1800 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 687 | 3521 | 2834 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1696 | 3521 | 1825 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1236 | 3509 | 2273 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1507 | 3509 | 2002 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1561 | 3509 | 1948 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 1473 | 3508 | 2035 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 332 | 1698 | 1366 |
| lVar2 | (unique, 0x10000306, 8) | ? | — | 36 | 2011 | 1975 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (unique, 0x1000086d, 8) | 0x363a88 | INDIRECT@0x363a9c, MULTIEQUAL@0x363ab0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3636bc | INDIRECT@0x363738, INDIRECT@0x3636dc, MULTIEQUAL@0x363794 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363790 | INDIRECT@0x363790 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363794 | INDIRECT@0x3637a8, MULTIEQUAL@0x3637e0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3637e0 | INDIRECT@0x3637fc, MULTIEQUAL@0x363810 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363810 | INDIRECT@0x363830, MULTIEQUAL@0x363844, MULTIEQUAL@0x363844 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363844 | INDIRECT@0x363858, MULTIEQUAL@0x36386c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x36386c | INDIRECT@0x363880, MULTIEQUAL@0x3638d8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3638d8 | INDIRECT@0x3638e8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363a00 | MULTIEQUAL@0x363a58, MULTIEQUAL@0x363a88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363a58 | MULTIEQUAL@0x363a6c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363a6c | INDIRECT@0x363a74 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363ab0 | INDIRECT@0x363ac4, MULTIEQUAL@0x363b5c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363b5c | INDIRECT@0x363b84, MULTIEQUAL@0x363b9c, MULTIEQUAL@0x363b9c, MULTIEQUAL@0x363b9c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363b9c | INDIRECT@0x363bb4, MULTIEQUAL@0x363bc8, MULTIEQUAL@0x363bc8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363bc8 | INDIRECT@0x363bdc, MULTIEQUAL@0x363bf0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363bf0 | INDIRECT@0x363c00 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363d04 | INDIRECT@0x363d0c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363d18 | INDIRECT@0x363d18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363d40 | INDIRECT@0x363d54, MULTIEQUAL@0x363d68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x363d68 | INDIRECT@0x363d78 |
| pcVar4 | (register, 0x4010, 8) | 0x363778 | CALL@0x363780 |
| pcVar4 | (register, 0x4010, 8) | 0x363a6c | CALL@0x363a74 |
| pcVar4 | (register, 0x4010, 8) | 0x363994 | CALL@0x36399c |
| pcVar4 | (register, 0x4010, 8) | 0x363c84 | CALL@0x363c8c |
| pcVar4 | (register, 0x4010, 8) | 0x363d04 | CALL@0x363d0c |

### SSA Def-Use Graph

Nodes: 132 | Edges: 319

## Decompiler AST

Nodes: 1626 | Edges: 1625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x363618 | — |
| block_1 | BlockNode | B1 | 0x363674 | — |
| block_2 | BlockNode | B2 | 0x3636bc | — |
| block_3 | BlockNode | B3 | 0x363724 | — |
| block_4 | BlockNode | B4 | 0x363728 | — |
| block_5 | BlockNode | B5 | 0x3636cc | — |
| block_6 | BlockNode | B6 | 0x363770 | — |
| block_7 | BlockNode | B7 | 0x363718 | — |
| block_8 | BlockNode | B8 | 0x363778 | — |
| block_9 | BlockNode | B9 | 0x363790 | — |
| block_10 | BlockNode | B10 | 0x363794 | — |
| block_11 | BlockNode | B11 | 0x363798 | — |
| block_12 | BlockNode | B12 | 0x3637e0 | — |
| block_13 | BlockNode | B13 | 0x3637ec | — |
| block_14 | BlockNode | B14 | 0x363810 | — |
| block_15 | BlockNode | B15 | 0x36381c | — |
| block_16 | BlockNode | B16 | 0x363820 | — |
| block_17 | BlockNode | B17 | 0x363844 | — |
| block_18 | BlockNode | B18 | 0x363848 | — |
| block_19 | BlockNode | B19 | 0x36386c | — |
| block_20 | BlockNode | B20 | 0x363870 | — |
| block_21 | BlockNode | B21 | 0x3638d8 | — |
| block_22 | BlockNode | B22 | 0x363964 | — |
| block_23 | BlockNode | B23 | 0x363980 | — |
| block_24 | BlockNode | B24 | 0x363968 | — |
| block_25 | BlockNode | B25 | 0x363944 | — |
| block_26 | BlockNode | B26 | 0x363974 | — |
| block_27 | BlockNode | B27 | 0x363948 | — |
| block_28 | BlockNode | B28 | 0x36398c | — |
| block_29 | BlockNode | B29 | 0x363958 | — |
| block_30 | BlockNode | B30 | 0x363994 | — |
| block_31 | BlockNode | B31 | 0x3639d8 | — |
| block_32 | BlockNode | B32 | 0x3639dc | — |
| block_33 | BlockNode | B33 | 0x363a0c | — |
| block_34 | BlockNode | B34 | 0x363a64 | — |
| block_35 | BlockNode | B35 | 0x363a10 | — |
| block_36 | BlockNode | B36 | 0x363a00 | — |
| block_37 | BlockNode | B37 | 0x363a58 | — |
| block_38 | BlockNode | B38 | 0x363a6c | — |
| block_39 | BlockNode | B39 | 0x363a88 | — |
| block_40 | BlockNode | B40 | 0x363a8c | — |
| block_41 | BlockNode | B41 | 0x363ab0 | — |
| block_42 | BlockNode | B42 | 0x363ab4 | — |
| block_43 | BlockNode | B43 | 0x363b5c | — |
| block_44 | BlockNode | B44 | 0x363b6c | — |
| block_45 | BlockNode | B45 | 0x363b70 | — |
| block_46 | BlockNode | B46 | 0x363b74 | — |
| block_47 | BlockNode | B47 | 0x363b9c | — |
| block_48 | BlockNode | B48 | 0x363ba0 | — |
| block_49 | BlockNode | B49 | 0x363ba4 | — |
| block_50 | BlockNode | B50 | 0x363bc8 | — |
| block_51 | BlockNode | B51 | 0x363bcc | — |
| block_52 | BlockNode | B52 | 0x363bf0 | — |
| block_53 | BlockNode | B53 | 0x363c18 | — |
| block_54 | BlockNode | B54 | 0x363c44 | — |
| block_55 | BlockNode | B55 | 0x363c5c | — |
| block_56 | BlockNode | B56 | 0x363c70 | — |
| block_57 | BlockNode | B57 | 0x363c60 | — |
| block_58 | BlockNode | B58 | 0x363ca0 | — |
| block_59 | BlockNode | B59 | 0x363c64 | — |
| block_60 | BlockNode | B60 | 0x363c48 | — |
| block_61 | BlockNode | B61 | 0x363c7c | — |
| block_62 | BlockNode | B62 | 0x363c4c | — |
| block_63 | BlockNode | B63 | 0x363c50 | — |
| block_64 | BlockNode | B64 | 0x363c84 | — |
| block_65 | BlockNode | B65 | 0x363cd4 | — |
| block_66 | BlockNode | B66 | 0x363d04 | — |
| block_67 | BlockNode | B67 | 0x363d18 | — |
| block_68 | BlockNode | B68 | 0x363d40 | — |
| block_69 | BlockNode | B69 | 0x363d44 | — |
| block_70 | BlockNode | B70 | 0x363d68 | — |
| block_71 | BlockNode | B71 | 0x363d9c | — |
| block_72 | BlockNode | B72 | 0x363db8 | — |
| stmt_0 | StmtNode | call | 0x363634 | 0 |
| expr_1 | ExprNode | (unique, 0x10000306, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x363638 | 1 |
| expr_3 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x10000306, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x363638 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x363638 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000087a, 8) | — | — |
| stmt_8 | StmtNode | call | 0x363644 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x324bb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x363644 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x363644 | 6 |
| expr_13 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x363644 | 7 |
| expr_15 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x363654 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36365c | 9 |
| expr_19 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x36365c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36365c | 11 |
| expr_23 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36365c | 12 |
| expr_25 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36365c | 13 |
| expr_27 | ExprNode | (unique, 0x10000354, 8) (const, 0x810f50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x363668 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x36366c | 15 |
| expr_31 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10000882, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36366c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36366c | 17 |
| expr_35 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36366c | 18 |
| expr_37 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36366c | 19 |
| expr_39 | ExprNode | (unique, 0x10000484, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36366c | 20 |
| expr_41 | ExprNode | (unique, 0x10000882, 8) (unique, 0x10000484, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x363670 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x363670 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x363670 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x363670 | 24 |
| expr_49 | ExprNode | None (ram, 0x3636bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x36367c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x363684 | 26 |
| expr_53 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x363684 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x363684 | 28 |
| expr_57 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x66, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x363684 | 29 |
| expr_59 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x363684 | 30 |
| expr_61 | ExprNode | (unique, 0x1000035c, 8) (const, 0x810f69, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x363690 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x363698 | 32 |
| expr_65 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000088a, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x363698 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x363698 | 34 |
| expr_69 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x363698 | 35 |
| expr_71 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x363698 | 36 |
| expr_73 | ExprNode | (unique, 0x1000048c, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x363698 | 37 |
| expr_75 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x1000048c, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3636a4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3636ac | 39 |
| expr_79 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x3636ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3636ac | 41 |
| expr_83 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3636ac | 42 |
| expr_85 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3636ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000364, 8) (const, 0x810f84, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3636b0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3636b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10000892, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3636b8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3636b8 | 47 |
| expr_95 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x94, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3636b8 | 48 |
| expr_97 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x94, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3636b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000494, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3636b8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000892, 8) (unique, 0x10000494, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3636bc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x3636bc | 52 |
| expr_105 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3636bc | 53 |
| expr_107 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3636c4 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (const, 0x1000040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3636c8 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3636c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x363724, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3636d4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3636dc | 58 |
| expr_117 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x3636dc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3636dc | 60 |
| expr_121 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xae, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3636dc | 61 |
| expr_123 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3636dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000036c, 8) (const, 0x810fa3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3636e8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3636f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008a2, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3636f0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3636f0 | 66 |
| expr_133 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3636f0 | 67 |
| expr_135 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3636f0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000049c, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3636f0 | 69 |
| expr_139 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x1000049c, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3636fc | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x363704 | 71 |
| expr_143 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x363704 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x363704 | 73 |
| expr_147 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xd2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x363704 | 74 |
| expr_149 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xd2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x363704 | 75 |
| expr_151 | ExprNode | (unique, 0x1000037c, 8) (const, 0x810fbd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x363708 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x363710 | 77 |
| expr_155 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008aa, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x363710 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x363710 | 79 |
| expr_159 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xdc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x363710 | 80 |
| expr_161 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xdc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x363710 | 81 |
| expr_163 | ExprNode | (unique, 0x100004a4, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x363710 | 82 |
| expr_165 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x100004a4, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x363714 | 83 |
| expr_167 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x363714 | 84 |
| expr_169 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x363714 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x363714 | 86 |
| expr_173 | ExprNode | None (ram, 0x363770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x36371c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (const, 0x811002, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x363720 | 88 |
| expr_177 | ExprNode | None (ram, 0x363778, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x363724 | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x363724 | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x363724 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x363724 | 92 |
| expr_185 | ExprNode | None (ram, 0x363794, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x363730 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x363738 | 94 |
| expr_189 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x363738 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6d4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x363738 | 96 |
| expr_193 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x6d4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x363738 | 97 |
| expr_195 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x6d4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x363738 | 98 |
| expr_197 | ExprNode | (unique, 0x10000374, 8) (const, 0x810fa3, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x363744 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x36374c | 100 |
| expr_201 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000089a, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x36374c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6e6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36374c | 102 |
| expr_205 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x6e6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36374c | 103 |
| expr_207 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x6e6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36374c | 104 |
| expr_209 | ExprNode | (unique, 0x100004ac, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36374c | 105 |
| expr_211 | ExprNode | (unique, 0x1000089a, 8) (unique, 0x100004ac, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x363758 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x363760 | 107 |
| expr_215 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x363760 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6f8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x363760 | 109 |
| expr_219 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x6f8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x363760 | 110 |
| expr_221 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x6f8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x363760 | 111 |
| expr_223 | ExprNode | (unique, 0x10000384, 8) (const, 0x811021, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x36376c | 112 |
| expr_225 | ExprNode | None (ram, 0x363790, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x363774 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (const, 0x810fe3, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x363778 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x363778 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x363780 | 116 |
| expr_233 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (register, ... | — | — |
| stmt_234 | StmtNode | assignment | 0x363780 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x363780 | 118 |
| expr_237 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xf4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x363780 | 119 |
| expr_239 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xf4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36378c | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x363790 | 121 |
| expr_243 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008b2, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x363790 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x363790 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x363790 | 124 |
| expr_249 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x105, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x363790 | 125 |
| expr_251 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x363790 | 126 |
| expr_253 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x105, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x363790 | 127 |
| expr_255 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x363790 | 128 |
| expr_257 | ExprNode | (unique, 0x100005bc, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x363790 | 129 |
| expr_259 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100005bc, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x363794 | 130 |
| expr_261 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x363794 | 131 |
| expr_263 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x363794 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x363794 | 133 |
| expr_267 | ExprNode | None (ram, 0x3637e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x363794 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x363794 | 135 |
| expr_271 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x363794 | 136 |
| expr_273 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3637a0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x3637a8 | 138 |
| expr_277 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x3637a8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3637a8 | 140 |
| expr_281 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x11c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3637a8 | 141 |
| expr_283 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x11c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3637a8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000038c, 8) (const, 0x81103d, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3637b4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x3637bc | 144 |
| expr_289 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008ba, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3637bc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3637bc | 146 |
| expr_293 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3637bc | 147 |
| expr_295 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x12e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3637bc | 148 |
| expr_297 | ExprNode | (unique, 0x100004b4, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3637bc | 149 |
| expr_299 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x100004b4, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3637c8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x3637d0 | 151 |
| expr_303 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x3637d0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3637d0 | 153 |
| expr_307 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x140, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3637d0 | 154 |
| expr_309 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3637d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000394, 8) (const, 0x81105f, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3637d4 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3637dc | 157 |
| expr_315 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008c2, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3637dc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3637dc | 159 |
| expr_319 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x14a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3637dc | 160 |
| expr_321 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x14a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3637dc | 161 |
| expr_323 | ExprNode | (unique, 0x100004bc, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3637dc | 162 |
| expr_325 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100004bc, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3637e0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3637e0 | 164 |
| expr_329 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3637e0 | 165 |
| expr_331 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3637e4 | 166 |
| expr_333 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (const, 0x12, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3637e8 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3637e8 | 168 |
| expr_337 | ExprNode | None (ram, 0x363810, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3637f4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x3637fc | 170 |
| expr_341 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x3637fc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x161, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3637fc | 172 |
| expr_345 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x161, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3637fc | 173 |
| expr_347 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x161, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3637fc | 174 |
| expr_349 | ExprNode | (unique, 0x1000039c, 8) (const, 0x81107b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x363808 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x36380c | 176 |
| expr_353 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008ca, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36380c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x172, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36380c | 178 |
| expr_357 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x172, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36380c | 179 |
| expr_359 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x172, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36380c | 180 |
| expr_361 | ExprNode | (unique, 0x100004c4, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36380c | 181 |
| expr_363 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x100004c4, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x363810 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x363810 | 183 |
| expr_367 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x363810 | 184 |
| expr_369 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x363814 | 185 |
| expr_371 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (const, 0x10001c0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x363818 | 186 |
| expr_373 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x363818 | 187 |
| expr_375 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x363818 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x363818 | 189 |
| expr_379 | ExprNode | None (ram, 0x363844, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x36381c | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x36381c | 191 |
| expr_383 | ExprNode | None (ram, 0x363844, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x363828 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x363830 | 193 |
| expr_387 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x363830 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x194, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x363830 | 195 |
| expr_391 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x194, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x363830 | 196 |
| expr_393 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x194, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x363830 | 197 |
| expr_395 | ExprNode | (unique, 0x100003a4, 8) (const, 0x811098, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36383c | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x363840 | 199 |
| expr_399 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100008d2, 8), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x363840 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1a5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x363840 | 201 |
| expr_403 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x1a5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x363840 | 202 |
| expr_405 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x1a5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x363840 | 203 |
| expr_407 | ExprNode | (unique, 0x100004cc, 8) (const, 0x0, 8), (const, 0x996198, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x363840 | 204 |
| expr_409 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x100004cc, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x363844 | 205 |
| expr_411 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x363844 | 206 |
| expr_413 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x363844 | 207 |
| expr_415 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x363844 | 208 |
| expr_417 | ExprNode | None (ram, 0x36386c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x363844 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x363844 | 210 |
| expr_421 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x363844 | 211 |
| expr_423 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x363850 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x363634 | (unique, 0x10000306, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000306, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x363638 | (unique, 0x1000087a, 8) = (unique, 0x10000306, 8) + (const, 0x28, 8) | (unique, 0x1000087a, 8) | (unique, 0x10000306, 8), (const, 0x28, 8) | exact |
| 2 | 0x363638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x363638 | (unique, 0xc200, 8) = cast((unique, 0x1000087a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000087a, 8) | inferred |
| 4 | 0x363644 | (register, 0x4000, 4) = (ram, 0x324bb0, 8)() | (register, 0x4000, 4) | (ram, 0x324bb0, 8) | inferred |
| 5 | 0x363644 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2b, 4) | inferred |
| 6 | 0x363644 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x363644 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2b, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x363654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 9 | 0x36365c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000354, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 10 | 0x36365c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x36365c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x3e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x3e, 4) | inferred |
| 12 | 0x36365c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x3e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x3e, 4) | inferred |
| 13 | 0x36365c | (unique, 0x10000354, 8) = copy((const, 0x810f50, 8)) | (unique, 0x10000354, 8) | (const, 0x810f50, 8) | inferred |
| 14 | 0x363668 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 15 | 0x36366c | (ram, 0x319af0, 8)((unique, 0x10000882, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000882, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x36366c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4) | inferred |
| 17 | 0x36366c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x4f, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x4f, 4) | inferred |
| 18 | 0x36366c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x4f, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x4f, 4) | inferred |
| 19 | 0x36366c | (unique, 0x10000484, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000484, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 20 | 0x36366c | (unique, 0x10000882, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 4)) | (unique, 0x10000882, 8) | (unique, 0x10000484, 8), (const, 0x0, 4) | inferred |
| 21 | 0x363670 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 22 | 0x363670 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x363670 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x363670 | if ((unique, 0x30c00, 1)) goto (ram, 0x3636bc, 1) |  | (ram, 0x3636bc, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x36367c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 26 | 0x363684 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000035c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 27 | 0x363684 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x66, 4) | inferred |
| 28 | 0x363684 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x66, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x66, 4) | inferred |
| 29 | 0x363684 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x66, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x66, 4) | inferred |
| 30 | 0x363684 | (unique, 0x1000035c, 8) = copy((const, 0x810f69, 8)) | (unique, 0x1000035c, 8) | (const, 0x810f69, 8) | inferred |
| 31 | 0x363690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 32 | 0x363698 | (ram, 0x319af0, 8)((unique, 0x1000088a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000088a, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x363698 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x78, 4) | inferred |
| 34 | 0x363698 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x78, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x78, 4) | inferred |
| 35 | 0x363698 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x78, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x78, 4) | inferred |
| 36 | 0x363698 | (unique, 0x1000048c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000048c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 37 | 0x363698 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 4)) | (unique, 0x1000088a, 8) | (unique, 0x1000048c, 8), (const, 0x0, 4) | inferred |
| 38 | 0x3636a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 39 | 0x3636ac | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000364, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 40 | 0x3636ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | inferred |
| 41 | 0x3636ac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x8a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x8a, 4) | inferred |
| 42 | 0x3636ac | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x8a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x8a, 4) | inferred |
| 43 | 0x3636ac | (unique, 0x10000364, 8) = copy((const, 0x810f84, 8)) | (unique, 0x10000364, 8) | (const, 0x810f84, 8) | inferred |
| 44 | 0x3636b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 45 | 0x3636b8 | (ram, 0x319af0, 8)((unique, 0x10000892, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000892, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x3636b8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | inferred |
| 47 | 0x3636b8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x94, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x94, 4) | inferred |
| 48 | 0x3636b8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x94, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x94, 4) | inferred |
| 49 | 0x3636b8 | (unique, 0x10000494, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000494, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 50 | 0x3636b8 | (unique, 0x10000892, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 4)) | (unique, 0x10000892, 8) | (unique, 0x10000494, 8), (const, 0x0, 4) | inferred |
| 51 | 0x3636bc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 52 | 0x3636bc | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 53 | 0x3636bc | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 54 | 0x3636c4 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (const, 0x1000040, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (const, 0x1000040, 4) | inferred |
| 55 | 0x3636c8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3636c8 | if ((unique, 0x31500, 1)) goto (ram, 0x363724, 1) |  | (ram, 0x363724, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x3636d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 58 | 0x3636dc | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000036c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 59 | 0x3636dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | inferred |
| 60 | 0x3636dc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xae, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xae, 4) | inferred |
| 61 | 0x3636dc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xae, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xae, 4) | inferred |
| 62 | 0x3636dc | (unique, 0x1000036c, 8) = copy((const, 0x810fa3, 8)) | (unique, 0x1000036c, 8) | (const, 0x810fa3, 8) | inferred |
| 63 | 0x3636e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 64 | 0x3636f0 | (ram, 0x319af0, 8)((unique, 0x100008a2, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008a2, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x3636f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc0, 4) | inferred |
| 66 | 0x3636f0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xc0, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xc0, 4) | inferred |
| 67 | 0x3636f0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xc0, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xc0, 4) | inferred |
| 68 | 0x3636f0 | (unique, 0x1000049c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000049c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 69 | 0x3636f0 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 4)) | (unique, 0x100008a2, 8) | (unique, 0x1000049c, 8), (const, 0x0, 4) | inferred |
| 70 | 0x3636fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 71 | 0x363704 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000037c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 72 | 0x363704 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd2, 4) | inferred |
| 73 | 0x363704 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xd2, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xd2, 4) | inferred |
| 74 | 0x363704 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xd2, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xd2, 4) | inferred |
| 75 | 0x363704 | (unique, 0x1000037c, 8) = copy((const, 0x810fbd, 8)) | (unique, 0x1000037c, 8) | (const, 0x810fbd, 8) | inferred |
| 76 | 0x363708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 77 | 0x363710 | (ram, 0x319af0, 8)((unique, 0x100008aa, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008aa, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x363710 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdc, 4) | inferred |
| 79 | 0x363710 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xdc, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xdc, 4) | inferred |
| 80 | 0x363710 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xdc, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xdc, 4) | inferred |
| 81 | 0x363710 | (unique, 0x100004a4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004a4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 82 | 0x363710 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 4)) | (unique, 0x100008aa, 8) | (unique, 0x100004a4, 8), (const, 0x0, 4) | inferred |
| 83 | 0x363714 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 84 | 0x363714 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 85 | 0x363714 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x363714 | if ((unique, 0x30c00, 1)) goto (ram, 0x363770, 1) |  | (ram, 0x363770, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x36371c | (unique, 0x23700, 8) = copy((const, 0x811002, 8)) | (unique, 0x23700, 8) | (const, 0x811002, 8) | inferred |
| 88 | 0x363720 | branch((ram, 0x363778, 1)) |  | (ram, 0x363778, 1) | inferred |
| 89 | 0x363724 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 90 | 0x363724 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x363724 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x363724 | if ((unique, 0x30c00, 1)) goto (ram, 0x363794, 1) |  | (ram, 0x363794, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x363730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 94 | 0x363738 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000374, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 95 | 0x363738 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6d4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6d4, 4) | inferred |
| 96 | 0x363738 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x6d4, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x6d4, 4) | inferred |
| 97 | 0x363738 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x6d4, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x6d4, 4) | inferred |
| 98 | 0x363738 | (unique, 0x10000374, 8) = copy((const, 0x810fa3, 8)) | (unique, 0x10000374, 8) | (const, 0x810fa3, 8) | inferred |
| 99 | 0x363744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 100 | 0x36374c | (ram, 0x319af0, 8)((unique, 0x1000089a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000089a, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x36374c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6e6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6e6, 4) | inferred |
| 102 | 0x36374c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x6e6, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x6e6, 4) | inferred |
| 103 | 0x36374c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x6e6, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x6e6, 4) | inferred |
| 104 | 0x36374c | (unique, 0x100004ac, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004ac, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 105 | 0x36374c | (unique, 0x1000089a, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 4)) | (unique, 0x1000089a, 8) | (unique, 0x100004ac, 8), (const, 0x0, 4) | inferred |
| 106 | 0x363758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 107 | 0x363760 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000384, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 108 | 0x363760 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6f8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6f8, 4) | inferred |
| 109 | 0x363760 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x6f8, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x6f8, 4) | inferred |
| 110 | 0x363760 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x6f8, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x6f8, 4) | inferred |
| 111 | 0x363760 | (unique, 0x10000384, 8) = copy((const, 0x811021, 8)) | (unique, 0x10000384, 8) | (const, 0x811021, 8) | inferred |
| 112 | 0x36376c | branch((ram, 0x363790, 1)) |  | (ram, 0x363790, 1) | inferred |
| 113 | 0x363774 | (unique, 0x23700, 8) = copy((const, 0x810fe3, 8)) | (unique, 0x23700, 8) | (const, 0x810fe3, 8) | inferred |
| 114 | 0x363778 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x363778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 116 | 0x363780 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (register, 0x4010, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (regis... | inferred |
| 117 | 0x363780 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf4, 4) | inferred |
| 118 | 0x363780 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xf4, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xf4, 4) | inferred |
| 119 | 0x363780 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xf4, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xf4, 4) | inferred |
| 120 | 0x36378c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 121 | 0x363790 | (ram, 0x319af0, 8)((unique, 0x100008b2, 8), (register, 0x4008, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008b2, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x363790 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x105, 4) | inferred |
| 123 | 0x363790 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 124 | 0x363790 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x105, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x105, 4) | inferred |
| 125 | 0x363790 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 126 | 0x363790 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x105, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x105, 4) | inferred |
| 127 | 0x363790 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 128 | 0x363790 | (unique, 0x100005bc, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100005bc, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 129 | 0x363790 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 4)) | (unique, 0x100008b2, 8) | (unique, 0x100005bc, 8), (const, 0x0, 4) | inferred |
| 130 | 0x363794 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 131 | 0x363794 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 132 | 0x363794 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x363794 | if ((unique, 0x30c00, 1)) goto (ram, 0x3637e0, 1) |  | (ram, 0x3637e0, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x363794 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 135 | 0x363794 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 136 | 0x363794 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 137 | 0x3637a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 138 | 0x3637a8 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000038c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 139 | 0x3637a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4) | inferred |
| 140 | 0x3637a8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x11c, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x11c, 4) | inferred |
| 141 | 0x3637a8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x11c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x11c, 4) | inferred |
| 142 | 0x3637a8 | (unique, 0x1000038c, 8) = copy((const, 0x81103d, 8)) | (unique, 0x1000038c, 8) | (const, 0x81103d, 8) | inferred |
| 143 | 0x3637b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 144 | 0x3637bc | (ram, 0x319af0, 8)((unique, 0x100008ba, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008ba, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x3637bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12e, 4) | inferred |
| 146 | 0x3637bc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x12e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x12e, 4) | inferred |
| 147 | 0x3637bc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x12e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x12e, 4) | inferred |
| 148 | 0x3637bc | (unique, 0x100004b4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004b4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 149 | 0x3637bc | (unique, 0x100008ba, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 4)) | (unique, 0x100008ba, 8) | (unique, 0x100004b4, 8), (const, 0x0, 4) | inferred |
| 150 | 0x3637c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 151 | 0x3637d0 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000394, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 152 | 0x3637d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | inferred |
| 153 | 0x3637d0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x140, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x140, 4) | inferred |
| 154 | 0x3637d0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x140, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x140, 4) | inferred |
| 155 | 0x3637d0 | (unique, 0x10000394, 8) = copy((const, 0x81105f, 8)) | (unique, 0x10000394, 8) | (const, 0x81105f, 8) | inferred |
| 156 | 0x3637d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 157 | 0x3637dc | (ram, 0x319af0, 8)((unique, 0x100008c2, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008c2, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x3637dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4) | inferred |
| 159 | 0x3637dc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x14a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x14a, 4) | inferred |
| 160 | 0x3637dc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x14a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x14a, 4) | inferred |
| 161 | 0x3637dc | (unique, 0x100004bc, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004bc, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 162 | 0x3637dc | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 4)) | (unique, 0x100008c2, 8) | (unique, 0x100004bc, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3637e0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 164 | 0x3637e0 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 165 | 0x3637e0 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 166 | 0x3637e4 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (const, 0x12, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (const, 0x12, 4) | inferred |
| 167 | 0x3637e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3637e8 | if ((unique, 0x31500, 1)) goto (ram, 0x363810, 1) |  | (ram, 0x363810, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x3637f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 170 | 0x3637fc | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000039c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 171 | 0x3637fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x161, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x161, 4) | inferred |
| 172 | 0x3637fc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x161, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x161, 4) | inferred |
| 173 | 0x3637fc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x161, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x161, 4) | inferred |
| 174 | 0x3637fc | (unique, 0x1000039c, 8) = copy((const, 0x81107b, 8)) | (unique, 0x1000039c, 8) | (const, 0x81107b, 8) | inferred |
| 175 | 0x363808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 176 | 0x36380c | (ram, 0x319af0, 8)((unique, 0x100008ca, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008ca, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x36380c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x172, 4) | inferred |
| 178 | 0x36380c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x172, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x172, 4) | inferred |
| 179 | 0x36380c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x172, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x172, 4) | inferred |
| 180 | 0x36380c | (unique, 0x100004c4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004c4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 181 | 0x36380c | (unique, 0x100008ca, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 4)) | (unique, 0x100008ca, 8) | (unique, 0x100004c4, 8), (const, 0x0, 4) | inferred |
| 182 | 0x363810 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 183 | 0x363810 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 184 | 0x363810 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 185 | 0x363814 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (const, 0x10001c0, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (const, 0x10001c0, 4) | inferred |
| 186 | 0x363818 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 187 | 0x363818 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 188 | 0x363818 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x363818 | if ((unique, 0x30c00, 1)) goto (ram, 0x363844, 1) |  | (ram, 0x363844, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x36381c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 191 | 0x36381c | if ((unique, 0x31500, 1)) goto (ram, 0x363844, 1) |  | (ram, 0x363844, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x363828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 193 | 0x363830 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003a4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 194 | 0x363830 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x194, 4) | inferred |
| 195 | 0x363830 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x194, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x194, 4) | inferred |
| 196 | 0x363830 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x194, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x194, 4) | inferred |
| 197 | 0x363830 | (unique, 0x100003a4, 8) = copy((const, 0x811098, 8)) | (unique, 0x100003a4, 8) | (const, 0x811098, 8) | inferred |
| 198 | 0x36383c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 199 | 0x363840 | (ram, 0x319af0, 8)((unique, 0x100008d2, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008d2, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x363840 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a5, 4) | inferred |
| 201 | 0x363840 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1a5, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1a5, 4) | inferred |
| 202 | 0x363840 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1a5, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1a5, 4) | inferred |
| 203 | 0x363840 | (unique, 0x100004cc, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004cc, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 204 | 0x363840 | (unique, 0x100008d2, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 4)) | (unique, 0x100008d2, 8) | (unique, 0x100004cc, 8), (const, 0x0, 4) | inferred |
| 205 | 0x363844 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 206 | 0x363844 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 207 | 0x363844 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x363844 | if ((unique, 0x30c00, 1)) goto (ram, 0x36386c, 1) |  | (ram, 0x36386c, 1), (unique, 0x30c00, 1) | inferred |
| 209 | 0x363844 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 210 | 0x363844 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 211 | 0x363844 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 212 | 0x363850 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 213 | 0x363858 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003ac, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 214 | 0x363858 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4) | inferred |
| 215 | 0x363858 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1bc, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1bc, 4) | inferred |
| 216 | 0x363858 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1bc, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1bc, 4) | inferred |
| 217 | 0x363858 | (unique, 0x100003ac, 8) = copy((const, 0x8110b4, 8)) | (unique, 0x100003ac, 8) | (const, 0x8110b4, 8) | inferred |
| 218 | 0x363864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 219 | 0x363868 | (ram, 0x319af0, 8)((unique, 0x100008da, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008da, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x363868 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4) | inferred |
| 221 | 0x363868 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1cd, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1cd, 4) | inferred |
| 222 | 0x363868 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1cd, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1cd, 4) | inferred |
| 223 | 0x363868 | (unique, 0x100004d4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004d4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 224 | 0x363868 | (unique, 0x100008da, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 4)) | (unique, 0x100008da, 8) | (unique, 0x100004d4, 8), (const, 0x0, 4) | inferred |
| 225 | 0x36386c | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x13, 4) | inferred |
| 226 | 0x36386c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 227 | 0x36386c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x36386c | if ((unique, 0x30c00, 1)) goto (ram, 0x3638d8, 1) |  | (ram, 0x3638d8, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x36386c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 230 | 0x36386c | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 231 | 0x36386c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 232 | 0x363878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 233 | 0x363880 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003b4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 234 | 0x363880 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e4, 4) | inferred |
| 235 | 0x363880 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1e4, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1e4, 4) | inferred |
| 236 | 0x363880 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1e4, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1e4, 4) | inferred |
| 237 | 0x363880 | (unique, 0x100003b4, 8) = copy((const, 0x8110d6, 8)) | (unique, 0x100003b4, 8) | (const, 0x8110d6, 8) | inferred |
| 238 | 0x36388c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 239 | 0x363894 | (ram, 0x319af0, 8)((unique, 0x100008e2, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008e2, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x363894 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f6, 4) | inferred |
| 241 | 0x363894 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1f6, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1f6, 4) | inferred |
| 242 | 0x363894 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1f6, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1f6, 4) | inferred |
| 243 | 0x363894 | (unique, 0x100004dc, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004dc, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 244 | 0x363894 | (unique, 0x100008e2, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 4)) | (unique, 0x100008e2, 8) | (unique, 0x100004dc, 8), (const, 0x0, 4) | inferred |
| 245 | 0x3638a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 246 | 0x3638a8 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003bc, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 247 | 0x3638a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x208, 4) | inferred |
| 248 | 0x3638a8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x208, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x208, 4) | inferred |
| 249 | 0x3638a8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x208, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x208, 4) | inferred |
| 250 | 0x3638a8 | (unique, 0x100003bc, 8) = copy((const, 0x8110fc, 8)) | (unique, 0x100003bc, 8) | (const, 0x8110fc, 8) | inferred |
| 251 | 0x3638ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 252 | 0x3638b4 | (ram, 0x319af0, 8)((unique, 0x100008ea, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008ea, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x3638b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x212, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x212, 4) | inferred |
| 254 | 0x3638b4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x212, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x212, 4) | inferred |
| 255 | 0x3638b4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x212, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x212, 4) | inferred |
| 256 | 0x3638b4 | (unique, 0x100004e4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004e4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 257 | 0x3638b4 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 4)) | (unique, 0x100008ea, 8) | (unique, 0x100004e4, 8), (const, 0x0, 4) | inferred |
| 258 | 0x3638c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 259 | 0x3638c8 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003c4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 260 | 0x3638c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x224, 4) | inferred |
| 261 | 0x3638c8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x224, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x224, 4) | inferred |
| 262 | 0x3638c8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x224, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x224, 4) | inferred |
| 263 | 0x3638c8 | (unique, 0x100003c4, 8) = copy((const, 0x811123, 8)) | (unique, 0x100003c4, 8) | (const, 0x811123, 8) | inferred |
| 264 | 0x3638cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 265 | 0x3638d4 | (ram, 0x319af0, 8)((unique, 0x100008f2, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008f2, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x3638d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x22e, 4) | inferred |
| 267 | 0x3638d4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x22e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x22e, 4) | inferred |
| 268 | 0x3638d4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x22e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x22e, 4) | inferred |
| 269 | 0x3638d4 | (unique, 0x100004ec, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004ec, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 270 | 0x3638d4 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 4)) | (unique, 0x100008f2, 8) | (unique, 0x100004ec, 8), (const, 0x0, 4) | inferred |
| 271 | 0x3638d8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 272 | 0x3638d8 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 273 | 0x3638d8 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 274 | 0x3638e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 275 | 0x3638e8 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003cc, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 276 | 0x3638e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x240, 4) | inferred |
| 277 | 0x3638e8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x240, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x240, 4) | inferred |
| 278 | 0x3638e8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x240, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x240, 4) | inferred |
| 279 | 0x3638e8 | (unique, 0x100003cc, 8) = copy((const, 0x81114e, 8)) | (unique, 0x100003cc, 8) | (const, 0x81114e, 8) | inferred |
| 280 | 0x3638f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 281 | 0x3638fc | (ram, 0x319af0, 8)((unique, 0x100008fa, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100008fa, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x3638fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x252, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x252, 4) | inferred |
| 283 | 0x3638fc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x252, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x252, 4) | inferred |
| 284 | 0x3638fc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x252, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x252, 4) | inferred |
| 285 | 0x3638fc | (unique, 0x100004f4, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004f4, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 286 | 0x3638fc | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 4)) | (unique, 0x100008fa, 8) | (unique, 0x100004f4, 8), (const, 0x0, 4) | inferred |
| 287 | 0x363908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 288 | 0x363910 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000047c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 289 | 0x363910 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x264, 4) | inferred |
| 290 | 0x363910 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x264, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x264, 4) | inferred |
| 291 | 0x363910 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x264, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x264, 4) | inferred |
| 292 | 0x363910 | (unique, 0x1000047c, 8) = copy((const, 0x811a36, 8)) | (unique, 0x1000047c, 8) | (const, 0x811a36, 8) | inferred |
| 293 | 0x363914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 294 | 0x36391c | (ram, 0x319af0, 8)((unique, 0x10000902, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000902, 8), (unique, 0x23700, 8) | inferred |
| 295 | 0x36391c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4) | inferred |
| 296 | 0x36391c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x26e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x26e, 4) | inferred |
| 297 | 0x36391c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x26e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x26e, 4) | inferred |
| 298 | 0x36391c | (unique, 0x100004fc, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x100004fc, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 299 | 0x36391c | (unique, 0x10000902, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 4)) | (unique, 0x10000902, 8) | (unique, 0x100004fc, 8), (const, 0x0, 4) | inferred |
| 300 | 0x363928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 301 | 0x363930 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003d4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 302 | 0x363930 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x280, 4) | inferred |
| 303 | 0x363930 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x280, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x280, 4) | inferred |
| 304 | 0x363930 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x280, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x280, 4) | inferred |
| 305 | 0x363930 | (unique, 0x100003d4, 8) = copy((const, 0x81115a, 8)) | (unique, 0x100003d4, 8) | (const, 0x81115a, 8) | inferred |
| 306 | 0x363934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 307 | 0x36393c | (ram, 0x319af0, 8)((unique, 0x1000090a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000090a, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x36393c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x28a, 4) | inferred |
| 309 | 0x36393c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x28a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x28a, 4) | inferred |
| 310 | 0x36393c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x28a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x28a, 4) | inferred |
| 311 | 0x36393c | (unique, 0x10000504, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000504, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 312 | 0x36393c | (unique, 0x1000090a, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 4)) | (unique, 0x1000090a, 8) | (unique, 0x10000504, 8), (const, 0x0, 4) | inferred |
| 313 | 0x363940 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 314 | 0x363940 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 315 | 0x363940 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x363940 | if ((unique, 0x30c00, 1)) goto (ram, 0x363964, 1) |  | (ram, 0x363964, 1), (unique, 0x30c00, 1) | inferred |
| 317 | 0x363944 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 318 | 0x363944 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 319 | 0x363944 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 320 | 0x363944 | if ((unique, 0x30c00, 1)) goto (ram, 0x363974, 1) |  | (ram, 0x363974, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x363954 | (unique, 0x31500, 1) = int_equal((ram, 0x99613e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99613e, 1), (const, 0x0, 1) | inferred |
| 322 | 0x363954 | if ((unique, 0x31500, 1)) goto (ram, 0x36398c, 1) |  | (ram, 0x36398c, 1), (unique, 0x31500, 1) | inferred |
| 323 | 0x36395c | (unique, 0x23700, 8) = copy((const, 0x8111a9, 8)) | (unique, 0x23700, 8) | (const, 0x8111a9, 8) | inferred |
| 324 | 0x363960 | branch((ram, 0x363994, 1)) |  | (ram, 0x363994, 1) | inferred |
| 325 | 0x363964 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 326 | 0x363964 | if ((unique, 0x31500, 1)) goto (ram, 0x363980, 1) |  | (ram, 0x363980, 1), (unique, 0x31500, 1) | inferred |
| 327 | 0x36396c | (register, 0x4010, 8) = copy((const, 0x8113d6, 8)) | (register, 0x4010, 8) | (const, 0x8113d6, 8) | inferred |
| 328 | 0x363970 | branch((ram, 0x363a6c, 1)) |  | (ram, 0x363a6c, 1) | inferred |
| 329 | 0x363978 | (register, 0x4010, 8) = copy((const, 0x81116c, 8)) | (register, 0x4010, 8) | (const, 0x81116c, 8) | inferred |
| 330 | 0x36397c | branch((ram, 0x363994, 1)) |  | (ram, 0x363994, 1) | inferred |
| 331 | 0x363984 | (register, 0x4010, 8) = copy((const, 0x8113ea, 8)) | (register, 0x4010, 8) | (const, 0x8113ea, 8) | inferred |
| 332 | 0x363988 | branch((ram, 0x363a6c, 1)) |  | (ram, 0x363a6c, 1) | inferred |
| 333 | 0x363990 | (unique, 0x23700, 8) = copy((const, 0x8111e0, 8)) | (unique, 0x23700, 8) | (const, 0x8111e0, 8) | inferred |
| 334 | 0x363994 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 335 | 0x363994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 336 | 0x36399c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (register, 0x4010, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (regis... | inferred |
| 337 | 0x36399c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2af, 4) | inferred |
| 338 | 0x36399c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2af, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2af, 4) | inferred |
| 339 | 0x36399c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2af, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2af, 4) | inferred |
| 340 | 0x3639a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 341 | 0x3639ac | (ram, 0x319af0, 8)((unique, 0x10000912, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000912, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x3639ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2c0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2c0, 4) | inferred |
| 343 | 0x3639ac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2c0, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2c0, 4) | inferred |
| 344 | 0x3639ac | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2c0, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2c0, 4) | inferred |
| 345 | 0x3639ac | (unique, 0x1000050c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000050c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 346 | 0x3639ac | (unique, 0x10000912, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 4)) | (unique, 0x10000912, 8) | (unique, 0x1000050c, 8), (const, 0x0, 4) | inferred |
| 347 | 0x3639b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 348 | 0x3639c0 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003dc, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 349 | 0x3639c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2d2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2d2, 4) | inferred |
| 350 | 0x3639c0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2d2, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2d2, 4) | inferred |
| 351 | 0x3639c0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2d2, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2d2, 4) | inferred |
| 352 | 0x3639c0 | (unique, 0x100003dc, 8) = copy((const, 0x81121d, 8)) | (unique, 0x100003dc, 8) | (const, 0x81121d, 8) | inferred |
| 353 | 0x3639cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 354 | 0x3639d0 | (ram, 0x319af0, 8)((unique, 0x1000091a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000091a, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x3639d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2e3, 4) | inferred |
| 356 | 0x3639d0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2e3, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2e3, 4) | inferred |
| 357 | 0x3639d0 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2e3, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2e3, 4) | inferred |
| 358 | 0x3639d0 | (unique, 0x10000514, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000514, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 359 | 0x3639d0 | (unique, 0x1000091a, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 4)) | (unique, 0x1000091a, 8) | (unique, 0x10000514, 8), (const, 0x0, 4) | inferred |
| 360 | 0x3639d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 361 | 0x3639d4 | if ((unique, 0x31500, 1)) goto (ram, 0x363a00, 1) |  | (ram, 0x363a00, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x3639d8 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 363 | 0x3639d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 364 | 0x3639d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 365 | 0x3639d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x363a0c, 1) |  | (ram, 0x363a0c, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x3639e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 367 | 0x3639ec | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003f4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 368 | 0x3639ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2fc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2fc, 4) | inferred |
| 369 | 0x3639ec | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2fc, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2fc, 4) | inferred |
| 370 | 0x3639ec | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x2fc, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x2fc, 4) | inferred |
| 371 | 0x3639ec | (unique, 0x100003f4, 8) = copy((const, 0x81134e, 8)) | (unique, 0x100003f4, 8) | (const, 0x81134e, 8) | inferred |
| 372 | 0x3639f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 373 | 0x3639fc | (ram, 0x319af0, 8)((unique, 0x10000922, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000922, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x3639fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x30d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x30d, 4) | inferred |
| 375 | 0x3639fc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x30d, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x30d, 4) | inferred |
| 376 | 0x3639fc | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x30d, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x30d, 4) | inferred |
| 377 | 0x3639fc | (unique, 0x1000051c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000051c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 378 | 0x3639fc | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 4)) | (unique, 0x10000922, 8) | (unique, 0x1000051c, 8), (const, 0x0, 4) | inferred |
| 379 | 0x363a00 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x13, 4) | inferred |
| 380 | 0x363a00 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 381 | 0x363a00 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x363a00 | if ((unique, 0x30c00, 1)) goto (ram, 0x363a58, 1) |  | (ram, 0x363a58, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x363a00 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 384 | 0x363a00 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 385 | 0x363a00 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 386 | 0x363a0c | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x13, 4) | inferred |
| 387 | 0x363a0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 388 | 0x363a0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x363a0c | if ((unique, 0x30c00, 1)) goto (ram, 0x363a64, 1) |  | (ram, 0x363a64, 1), (unique, 0x30c00, 1) | inferred |
| 390 | 0x363a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 391 | 0x363a20 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003e4, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 392 | 0x363a20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x65a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x65a, 4) | inferred |
| 393 | 0x363a20 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x65a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x65a, 4) | inferred |
| 394 | 0x363a20 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x65a, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x65a, 4) | inferred |
| 395 | 0x363a20 | (unique, 0x100003e4, 8) = copy((const, 0x811234, 8)) | (unique, 0x100003e4, 8) | (const, 0x811234, 8) | inferred |
| 396 | 0x363a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 397 | 0x363a34 | (ram, 0x319af0, 8)((unique, 0x1000092a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000092a, 8), (unique, 0x23700, 8) | inferred |
| 398 | 0x363a34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x66c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x66c, 4) | inferred |
| 399 | 0x363a34 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x66c, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x66c, 4) | inferred |
| 400 | 0x363a34 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x66c, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x66c, 4) | inferred |
| 401 | 0x363a34 | (unique, 0x10000524, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000524, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 402 | 0x363a34 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 4)) | (unique, 0x1000092a, 8) | (unique, 0x10000524, 8), (const, 0x0, 4) | inferred |
| 403 | 0x363a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 404 | 0x363a48 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003ec, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 405 | 0x363a48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x67e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x67e, 4) | inferred |
| 406 | 0x363a48 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x67e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x67e, 4) | inferred |
| 407 | 0x363a48 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x67e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x67e, 4) | inferred |
| 408 | 0x363a48 | (unique, 0x100003ec, 8) = copy((const, 0x8112a2, 8)) | (unique, 0x100003ec, 8) | (const, 0x8112a2, 8) | inferred |
| 409 | 0x363a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 410 | 0x363a54 | (ram, 0x319af0, 8)((unique, 0x10000932, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000932, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x363a54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x688, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x688, 4) | inferred |
| 412 | 0x363a54 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x688, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x688, 4) | inferred |
| 413 | 0x363a54 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x688, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x688, 4) | inferred |
| 414 | 0x363a54 | (unique, 0x1000052c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000052c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 415 | 0x363a54 | (unique, 0x10000932, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 4)) | (unique, 0x10000932, 8) | (unique, 0x1000052c, 8), (const, 0x0, 4) | inferred |
| 416 | 0x363a58 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 417 | 0x363a58 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 418 | 0x363a58 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 419 | 0x363a5c | (unique, 0x23700, 8) = copy((const, 0x811363, 8)) | (unique, 0x23700, 8) | (const, 0x811363, 8) | inferred |
| 420 | 0x363a60 | branch((ram, 0x363a6c, 1)) |  | (ram, 0x363a6c, 1) | inferred |
| 421 | 0x363a68 | (unique, 0x23700, 8) = copy((const, 0x8112e2, 8)) | (unique, 0x23700, 8) | (const, 0x8112e2, 8) | inferred |
| 422 | 0x363a6c | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), ... | inferred |
| 423 | 0x363a6c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 424 | 0x363a6c | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0... | inferred |
| 425 | 0x363a6c | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0... | inferred |
| 426 | 0x363a6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 427 | 0x363a74 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (register, 0x4010, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (regis... | inferred |
| 428 | 0x363a74 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x62d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x62d, 4) | inferred |
| 429 | 0x363a74 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x62d, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x62d, 4) | inferred |
| 430 | 0x363a74 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x62d, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x62d, 4) | inferred |
| 431 | 0x363a80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 432 | 0x363a84 | (ram, 0x319af0, 8)((unique, 0x1000093a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000093a, 8), (unique, 0x23700, 8) | inferred |
| 433 | 0x363a84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x63e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x63e, 4) | inferred |
| 434 | 0x363a84 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x63e, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x63e, 4) | inferred |
| 435 | 0x363a84 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x63e, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x63e, 4) | inferred |
| 436 | 0x363a84 | (unique, 0x10000534, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000534, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 437 | 0x363a84 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 4)) | (unique, 0x1000093a, 8) | (unique, 0x10000534, 8), (const, 0x0, 4) | inferred |
| 438 | 0x363a88 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 439 | 0x363a88 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 440 | 0x363a88 | (unique, 0x1000086c, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000086c, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 441 | 0x363a88 | if ((unique, 0x1000086c, 1)) goto (ram, 0x363ab0, 1) |  | (ram, 0x363ab0, 1), (unique, 0x1000086c, 1) | inferred |
| 442 | 0x363a88 | (unique, 0x1000086d, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000086d, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 443 | 0x363a88 | (unique, 0x10000875, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (unique, 0x10000875, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 444 | 0x363a88 | (unique, 0x10000876, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (unique, 0x10000876, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 445 | 0x363a94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 446 | 0x363a9c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x100003fc, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 447 | 0x363a9c | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000086d, 8), (const, 0x32a, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000086d, 8), (const, 0x32a, 4) | inferred |
| 448 | 0x363a9c | (ram, 0x996138, 1) = indirect((unique, 0x10000875, 1), (const, 0x32a, 4)) | (ram, 0x996138, 1) | (unique, 0x10000875, 1), (const, 0x32a, 4) | inferred |
| 449 | 0x363a9c | (ram, 0x99613e, 1) = indirect((unique, 0x10000876, 1), (const, 0x32a, 4)) | (ram, 0x99613e, 1) | (unique, 0x10000876, 1), (const, 0x32a, 4) | inferred |
| 450 | 0x363a9c | (unique, 0x100003fc, 8) = copy((const, 0x811384, 8)) | (unique, 0x100003fc, 8) | (const, 0x811384, 8) | inferred |
| 451 | 0x363aa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 452 | 0x363aac | (ram, 0x319af0, 8)((unique, 0x10000942, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000942, 8), (unique, 0x23700, 8) | inferred |
| 453 | 0x363aac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33b, 4) | inferred |
| 454 | 0x363aac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x33b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x33b, 4) | inferred |
| 455 | 0x363aac | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x33b, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x33b, 4) | inferred |
| 456 | 0x363aac | (unique, 0x1000053c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000053c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 457 | 0x363aac | (unique, 0x10000942, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 4)) | (unique, 0x10000942, 8) | (unique, 0x1000053c, 8), (const, 0x0, 4) | inferred |
| 458 | 0x363ab0 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 459 | 0x363ab0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 460 | 0x363ab0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 461 | 0x363ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x363b5c, 1) |  | (ram, 0x363b5c, 1), (unique, 0x30c00, 1) | inferred |
| 462 | 0x363ab0 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x1000086d, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000086d, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 463 | 0x363ab0 | (ram, 0x996138, 1) = phi((unique, 0x10000875, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (unique, 0x10000875, 1), (ram, 0x996138, 1) | inferred |
| 464 | 0x363ab0 | (ram, 0x99613e, 1) = phi((unique, 0x10000876, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (unique, 0x10000876, 1), (ram, 0x99613e, 1) | inferred |
| 465 | 0x363abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 466 | 0x363ac4 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000404, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 467 | 0x363ac4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x352, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x352, 4) | inferred |
| 468 | 0x363ac4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x352, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x352, 4) | inferred |
| 469 | 0x363ac4 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x352, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x352, 4) | inferred |
| 470 | 0x363ac4 | (unique, 0x10000404, 8) = copy((const, 0x8113f8, 8)) | (unique, 0x10000404, 8) | (const, 0x8113f8, 8) | inferred |
| 471 | 0x363ad0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 472 | 0x363ad8 | (ram, 0x319af0, 8)((unique, 0x1000094a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000094a, 8), (unique, 0x23700, 8) | inferred |
| 473 | 0x363ad8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x364, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x364, 4) | inferred |
| 474 | 0x363ad8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x364, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x364, 4) | inferred |
| 475 | 0x363ad8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x364, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x364, 4) | inferred |
| 476 | 0x363ad8 | (unique, 0x10000544, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x10000544, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 477 | 0x363ad8 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 4)) | (unique, 0x1000094a, 8) | (unique, 0x10000544, 8), (const, 0x0, 4) | inferred |
| 478 | 0x363ae4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 479 | 0x363aec | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000040c, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 480 | 0x363aec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x376, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x376, 4) | inferred |
| 481 | 0x363aec | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x376, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x376, 4) | inferred |
| 482 | 0x363aec | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x376, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x376, 4) | inferred |
| 483 | 0x363aec | (unique, 0x1000040c, 8) = copy((const, 0x81143a, 8)) | (unique, 0x1000040c, 8) | (const, 0x81143a, 8) | inferred |
| 484 | 0x363af0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 485 | 0x363af8 | (ram, 0x319af0, 8)((unique, 0x10000952, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000952, 8), (unique, 0x23700, 8) | inferred |
| 486 | 0x363af8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x380, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x380, 4) | inferred |
| 487 | 0x363af8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x380, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x380, 4) | inferred |
| 488 | 0x363af8 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x380, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x380, 4) | inferred |
| 489 | 0x363af8 | (unique, 0x1000054c, 8) = ptrsub((const, 0x0, 8), (const, 0x996198, 8)) | (unique, 0x1000054c, 8) | (const, 0x0, 8), (const, 0x996198, 8) | inferred |
| 490 | 0x363af8 | (unique, 0x10000952, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 4)) | (unique, 0x10000952, 8) | (unique, 0x1000054c, 8), (const, 0x0, 4) | inferred |
| 491 | 0x363b04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 492 | 0x363b0c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x10000414, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 493 | 0x363b0c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x392, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x392, 4) | inferred |
| 494 | 0x363b0c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x392, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x392, 4) | inferred |
| 495 | 0x363b0c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x392, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x392, 4) | inferred |
| 496 | 0x363b0c | (unique, 0x10000414, 8) = copy((const, 0x81146f, 8)) | (unique, 0x10000414, 8) | (const, 0x81146f, 8) | inferred |
| 497 | 0x363b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 498 | 0x363b18 | (ram, 0x319af0, 8)((unique, 0x1000095a, 8), (unique, 0x23700, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000095a, 8), (unique, 0x23700, 8) | inferred |
| 499 | 0x363b18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x39c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x39c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x363618\n0x363670"]
    BB1["Block 1\n0x363674\n0x3636b8"]
    BB2["Block 2\n0x3636bc\n0x3636c8"]
    BB3["Block 3\n0x363724\n0x363724"]
    BB4["Block 4\n0x363728\n0x36376c"]
    BB5["Block 5\n0x3636cc\n0x363714"]
    BB6["Block 6\n0x363770\n0x363774"]
    BB7["Block 7\n0x363718\n0x363720"]
    BB8["Block 8\n0x363778\n0x36378c"]
    BB9["Block 9\n0x363790\n0x363790"]
    BB10["Block 10\n0x363794\n0x363794"]
    BB11["Block 11\n0x363798\n0x3637dc"]
    BB12["Block 12\n0x3637e0\n0x3637e8"]
    BB13["Block 13\n0x3637ec\n0x36380c"]
    BB14["Block 14\n0x363810\n0x363818"]
    BB15["Block 15\n0x36381c\n0x36381c"]
    BB16["Block 16\n0x363820\n0x363840"]
    BB17["Block 17\n0x363844\n0x363844"]
    BB18["Block 18\n0x363848\n0x363868"]
    BB19["Block 19\n0x36386c\n0x36386c"]
    BB20["Block 20\n0x363870\n0x3638d4"]
    BB21["Block 21\n0x3638d8\n0x363940"]
    BB22["Block 22\n0x363964\n0x363964"]
    BB23["Block 23\n0x363980\n0x363988"]
    BB24["Block 24\n0x363968\n0x363970"]
    BB25["Block 25\n0x363944\n0x363944"]
    BB26["Block 26\n0x363974\n0x36397c"]
    BB27["Block 27\n0x363948\n0x363954"]
    BB28["Block 28\n0x36398c\n0x363990"]
    BB29["Block 29\n0x363958\n0x363960"]
    BB30["Block 30\n0x363994\n0x3639d4"]
    BB31["Block 31\n0x3639d8\n0x3639d8"]
    BB32["Block 32\n0x3639dc\n0x3639fc"]
    BB33["Block 33\n0x363a0c\n0x363a0c"]
    BB34["Block 34\n0x363a64\n0x363a68"]
    BB35["Block 35\n0x363a10\n0x363a54"]
    BB36["Block 36\n0x363a00\n0x363a00"]
    BB37["Block 37\n0x363a58\n0x363a60"]
    BB38["Block 38\n0x363a6c\n0x363a88"]
    BB39["Block 39\n0x363a88\n0x363a88"]
    BB40["Block 40\n0x363a8c\n0x363aac"]
    BB41["Block 41\n0x363ab0\n0x363ab0"]
    BB42["Block 42\n0x363ab4\n0x363b58"]
    BB43["Block 43\n0x363b5c\n0x363b68"]
    BB44["Block 44\n0x363b6c\n0x363b6c"]
    BB45["Block 45\n0x363b70\n0x363b70"]
    BB46["Block 46\n0x363b74\n0x363b98"]
    BB47["Block 47\n0x363b9c\n0x363b9c"]
    BB48["Block 48\n0x363ba0\n0x363ba0"]
    BB49["Block 49\n0x363ba4\n0x363bc4"]
    BB50["Block 50\n0x363bc8\n0x363bc8"]
    BB51["Block 51\n0x363bcc\n0x363bec"]
    BB52["Block 52\n0x363bf0\n0x363c14"]
    BB53["Block 53\n0x363c18\n0x363c40"]
    BB54["Block 54\n0x363c44\n0x363c44"]
    BB55["Block 55\n0x363c5c\n0x363c5c"]
    BB56["Block 56\n0x363c70\n0x363c78"]
    BB57["Block 57\n0x363c60\n0x363c60"]
    BB58["Block 58\n0x363ca0\n0x363cd0"]
    BB59["Block 59\n0x363c64\n0x363c6c"]
    BB60["Block 60\n0x363c48\n0x363c48"]
    BB61["Block 61\n0x363c7c\n0x363c80"]
    BB62["Block 62\n0x363c4c\n0x363c4c"]
    BB63["Block 63\n0x363c50\n0x363c58"]
    BB64["Block 64\n0x363c84\n0x363c9c"]
    BB65["Block 65\n0x363cd4\n0x363d00"]
    BB66["Block 66\n0x363d04\n0x363d14"]
    BB67["Block 67\n0x363d18\n0x363d3c"]
    BB68["Block 68\n0x363d40\n0x363d40"]
    BB69["Block 69\n0x363d44\n0x363d64"]
    BB70["Block 70\n0x363d68\n0x363d98"]
    BB71["Block 71\n0x363d9c\n0x363db4"]
    BB72["Block 72\n0x363db8\n0x363db8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB38
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB68
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB60
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB64
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB66
    BB59 -->|"fallthrough"| BB64
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB64
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x363618 | 0x363670 | 0 | 2 |
| 1 | 0x363674 | 0x3636b8 | 1 | 1 |
| 2 | 0x3636bc | 0x3636c8 | 2 | 2 |
| 3 | 0x363724 | 0x363724 | 1 | 2 |
| 4 | 0x363728 | 0x36376c | 1 | 1 |
| 5 | 0x3636cc | 0x363714 | 1 | 2 |
| 6 | 0x363770 | 0x363774 | 1 | 1 |
| 7 | 0x363718 | 0x363720 | 1 | 1 |
| 8 | 0x363778 | 0x36378c | 2 | 1 |
| 9 | 0x363790 | 0x363790 | 2 | 1 |
| 10 | 0x363794 | 0x363794 | 2 | 2 |
| 11 | 0x363798 | 0x3637dc | 1 | 1 |
| 12 | 0x3637e0 | 0x3637e8 | 2 | 2 |
| 13 | 0x3637ec | 0x36380c | 1 | 1 |
| 14 | 0x363810 | 0x363818 | 2 | 2 |
| 15 | 0x36381c | 0x36381c | 1 | 2 |
| 16 | 0x363820 | 0x363840 | 1 | 1 |
| 17 | 0x363844 | 0x363844 | 3 | 2 |
| 18 | 0x363848 | 0x363868 | 1 | 1 |
| 19 | 0x36386c | 0x36386c | 2 | 2 |
| 20 | 0x363870 | 0x3638d4 | 1 | 1 |
| 21 | 0x3638d8 | 0x363940 | 2 | 2 |
| 22 | 0x363964 | 0x363964 | 1 | 2 |
| 23 | 0x363980 | 0x363988 | 1 | 1 |
| 24 | 0x363968 | 0x363970 | 1 | 1 |
| 25 | 0x363944 | 0x363944 | 1 | 2 |
| 26 | 0x363974 | 0x36397c | 1 | 1 |
| 27 | 0x363948 | 0x363954 | 1 | 2 |
| 28 | 0x36398c | 0x363990 | 1 | 1 |
| 29 | 0x363958 | 0x363960 | 1 | 1 |
| 30 | 0x363994 | 0x3639d4 | 3 | 2 |
| 31 | 0x3639d8 | 0x3639d8 | 1 | 2 |
| 32 | 0x3639dc | 0x3639fc | 1 | 1 |
| 33 | 0x363a0c | 0x363a0c | 1 | 2 |
| 34 | 0x363a64 | 0x363a68 | 1 | 1 |
| 35 | 0x363a10 | 0x363a54 | 1 | 1 |
| 36 | 0x363a00 | 0x363a00 | 2 | 2 |
| 37 | 0x363a58 | 0x363a60 | 2 | 1 |
| 38 | 0x363a6c | 0x363a88 | 4 | 1 |
| 39 | 0x363a88 | 0x363a88 | 2 | 2 |
| 40 | 0x363a8c | 0x363aac | 1 | 1 |
| 41 | 0x363ab0 | 0x363ab0 | 2 | 2 |
| 42 | 0x363ab4 | 0x363b58 | 1 | 1 |
| 43 | 0x363b5c | 0x363b68 | 2 | 2 |
| 44 | 0x363b6c | 0x363b6c | 1 | 2 |
| 45 | 0x363b70 | 0x363b70 | 1 | 2 |
| 46 | 0x363b74 | 0x363b98 | 1 | 1 |
| 47 | 0x363b9c | 0x363b9c | 4 | 2 |
| 48 | 0x363ba0 | 0x363ba0 | 1 | 2 |
| 49 | 0x363ba4 | 0x363bc4 | 1 | 1 |
| 50 | 0x363bc8 | 0x363bc8 | 3 | 2 |
| 51 | 0x363bcc | 0x363bec | 1 | 1 |
| 52 | 0x363bf0 | 0x363c14 | 2 | 2 |
| 53 | 0x363c18 | 0x363c40 | 1 | 2 |
| 54 | 0x363c44 | 0x363c44 | 1 | 2 |
| 55 | 0x363c5c | 0x363c5c | 2 | 2 |
| 56 | 0x363c70 | 0x363c78 | 1 | 1 |
| 57 | 0x363c60 | 0x363c60 | 1 | 2 |
| 58 | 0x363ca0 | 0x363cd0 | 1 | 1 |
| 59 | 0x363c64 | 0x363c6c | 1 | 1 |
| 60 | 0x363c48 | 0x363c48 | 1 | 2 |
| 61 | 0x363c7c | 0x363c80 | 1 | 1 |
| 62 | 0x363c4c | 0x363c4c | 1 | 2 |
| 63 | 0x363c50 | 0x363c58 | 1 | 1 |
| 64 | 0x363c84 | 0x363c9c | 4 | 1 |
| 65 | 0x363cd4 | 0x363d00 | 1 | 1 |
| 66 | 0x363d04 | 0x363d14 | 2 | 1 |
| 67 | 0x363d18 | 0x363d3c | 2 | 1 |
| 68 | 0x363d40 | 0x363d40 | 2 | 2 |
| 69 | 0x363d44 | 0x363d64 | 1 | 1 |
| 70 | 0x363d68 | 0x363d98 | 2 | 2 |
| 71 | 0x363d9c | 0x363db4 | 1 | 0 |
| 72 | 0x363db8 | 0x363db8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x363618\n0x363673"]
    BB1["Block 1\n0x363674\n0x3636bb"]
    BB2["Block 2\n0x3636bc\n0x3636cb"]
    BB3["Block 3\n0x3636cc\n0x363717"]
    BB4["Block 4\n0x363718\n0x363723"]
    BB5["Block 5\n0x363724\n0x363727"]
    BB6["Block 6\n0x363728\n0x36376f"]
    BB7["Block 7\n0x363770\n0x363777"]
    BB8["Block 8\n0x363778\n0x36378f"]
    BB9["Block 9\n0x363790\n0x363793"]
    BB10["Block 10\n0x363794\n0x363797"]
    BB11["Block 11\n0x363798\n0x3637df"]
    BB12["Block 12\n0x3637e0\n0x3637eb"]
    BB13["Block 13\n0x3637ec\n0x36380f"]
    BB14["Block 14\n0x363810\n0x36381b"]
    BB15["Block 15\n0x36381c\n0x36381f"]
    BB16["Block 16\n0x363820\n0x363843"]
    BB17["Block 17\n0x363844\n0x363847"]
    BB18["Block 18\n0x363848\n0x36386b"]
    BB19["Block 19\n0x36386c\n0x36386f"]
    BB20["Block 20\n0x363870\n0x3638d7"]
    BB21["Block 21\n0x3638d8\n0x363943"]
    BB22["Block 22\n0x363944\n0x363947"]
    BB23["Block 23\n0x363948\n0x363957"]
    BB24["Block 24\n0x363958\n0x363963"]
    BB25["Block 25\n0x363964\n0x363967"]
    BB26["Block 26\n0x363968\n0x363973"]
    BB27["Block 27\n0x363974\n0x36397f"]
    BB28["Block 28\n0x363980\n0x36398b"]
    BB29["Block 29\n0x36398c\n0x363993"]
    BB30["Block 30\n0x363994\n0x3639d7"]
    BB31["Block 31\n0x3639d8\n0x3639db"]
    BB32["Block 32\n0x3639dc\n0x3639ff"]
    BB33["Block 33\n0x363a00\n0x363a03"]
    BB34["Block 34\n0x363a04\n0x363a07"]
    BB35["Block 35\n0x363a08\n0x363a0b"]
    BB36["Block 36\n0x363a0c\n0x363a0f"]
    BB37["Block 37\n0x363a10\n0x363a57"]
    BB38["Block 38\n0x363a58\n0x363a63"]
    BB39["Block 39\n0x363a64\n0x363a6b"]
    BB40["Block 40\n0x363a6c\n0x363a8b"]
    BB41["Block 41\n0x363a8c\n0x363aaf"]
    BB42["Block 42\n0x363ab0\n0x363ab3"]
    BB43["Block 43\n0x363ab4\n0x363b5b"]
    BB44["Block 44\n0x363b5c\n0x363b6b"]
    BB45["Block 45\n0x363b6c\n0x363b6f"]
    BB46["Block 46\n0x363b70\n0x363b73"]
    BB47["Block 47\n0x363b74\n0x363b9b"]
    BB48["Block 48\n0x363b9c\n0x363b9f"]
    BB49["Block 49\n0x363ba0\n0x363ba3"]
    BB50["Block 50\n0x363ba4\n0x363bc7"]
    BB51["Block 51\n0x363bc8\n0x363bcb"]
    BB52["Block 52\n0x363bcc\n0x363bef"]
    BB53["Block 53\n0x363bf0\n0x363c17"]
    BB54["Block 54\n0x363c18\n0x363c43"]
    BB55["Block 55\n0x363c44\n0x363c47"]
    BB56["Block 56\n0x363c48\n0x363c4b"]
    BB57["Block 57\n0x363c4c\n0x363c4f"]
    BB58["Block 58\n0x363c50\n0x363c5b"]
    BB59["Block 59\n0x363c5c\n0x363c5f"]
    BB60["Block 60\n0x363c60\n0x363c63"]
    BB61["Block 61\n0x363c64\n0x363c6f"]
    BB62["Block 62\n0x363c70\n0x363c7b"]
    BB63["Block 63\n0x363c7c\n0x363c83"]
    BB64["Block 64\n0x363c84\n0x363c9f"]
    BB65["Block 65\n0x363ca0\n0x363cd3"]
    BB66["Block 66\n0x363cd4\n0x363d03"]
    BB67["Block 67\n0x363d04\n0x363d17"]
    BB68["Block 68\n0x363d18\n0x363d3f"]
    BB69["Block 69\n0x363d40\n0x363d43"]
    BB70["Block 70\n0x363d44\n0x363d67"]
    BB71["Block 71\n0x363d68\n0x363d9b"]
    BB72["Block 72\n0x363d9c\n0x363db7"]
    BB73["Block 73\n0x363db8\n0x363dbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB40
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB69
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB64
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB68
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x363618 | 0x363673 | 23 |
| 1 | 0x363674 | 0x3636bb | 18 |
| 2 | 0x3636bc | 0x3636cb | 4 |
| 3 | 0x3636cc | 0x363717 | 19 |
| 4 | 0x363718 | 0x363723 | 3 |
| 5 | 0x363724 | 0x363727 | 1 |
| 6 | 0x363728 | 0x36376f | 18 |
| 7 | 0x363770 | 0x363777 | 2 |
| 8 | 0x363778 | 0x36378f | 6 |
| 9 | 0x363790 | 0x363793 | 1 |
| 10 | 0x363794 | 0x363797 | 1 |
| 11 | 0x363798 | 0x3637df | 18 |
| 12 | 0x3637e0 | 0x3637eb | 3 |
| 13 | 0x3637ec | 0x36380f | 9 |
| 14 | 0x363810 | 0x36381b | 3 |
| 15 | 0x36381c | 0x36381f | 1 |
| 16 | 0x363820 | 0x363843 | 9 |
| 17 | 0x363844 | 0x363847 | 1 |
| 18 | 0x363848 | 0x36386b | 9 |
| 19 | 0x36386c | 0x36386f | 1 |
| 20 | 0x363870 | 0x3638d7 | 26 |
| 21 | 0x3638d8 | 0x363943 | 27 |
| 22 | 0x363944 | 0x363947 | 1 |
| 23 | 0x363948 | 0x363957 | 4 |
| 24 | 0x363958 | 0x363963 | 3 |
| 25 | 0x363964 | 0x363967 | 1 |
| 26 | 0x363968 | 0x363973 | 3 |
| 27 | 0x363974 | 0x36397f | 3 |
| 28 | 0x363980 | 0x36398b | 3 |
| 29 | 0x36398c | 0x363993 | 2 |
| 30 | 0x363994 | 0x3639d7 | 17 |
| 31 | 0x3639d8 | 0x3639db | 1 |
| 32 | 0x3639dc | 0x3639ff | 9 |
| 33 | 0x363a00 | 0x363a03 | 1 |
| 34 | 0x363a04 | 0x363a07 | 1 |
| 35 | 0x363a08 | 0x363a0b | 1 |
| 36 | 0x363a0c | 0x363a0f | 1 |
| 37 | 0x363a10 | 0x363a57 | 18 |
| 38 | 0x363a58 | 0x363a63 | 3 |
| 39 | 0x363a64 | 0x363a6b | 2 |
| 40 | 0x363a6c | 0x363a8b | 8 |
| 41 | 0x363a8c | 0x363aaf | 9 |
| 42 | 0x363ab0 | 0x363ab3 | 1 |
| 43 | 0x363ab4 | 0x363b5b | 42 |
| 44 | 0x363b5c | 0x363b6b | 4 |
| 45 | 0x363b6c | 0x363b6f | 1 |
| 46 | 0x363b70 | 0x363b73 | 1 |
| 47 | 0x363b74 | 0x363b9b | 10 |
| 48 | 0x363b9c | 0x363b9f | 1 |
| 49 | 0x363ba0 | 0x363ba3 | 1 |
| 50 | 0x363ba4 | 0x363bc7 | 9 |
| 51 | 0x363bc8 | 0x363bcb | 1 |
| 52 | 0x363bcc | 0x363bef | 9 |
| 53 | 0x363bf0 | 0x363c17 | 10 |
| 54 | 0x363c18 | 0x363c43 | 11 |
| 55 | 0x363c44 | 0x363c47 | 1 |
| 56 | 0x363c48 | 0x363c4b | 1 |
| 57 | 0x363c4c | 0x363c4f | 1 |
| 58 | 0x363c50 | 0x363c5b | 3 |
| 59 | 0x363c5c | 0x363c5f | 1 |
| 60 | 0x363c60 | 0x363c63 | 1 |
| 61 | 0x363c64 | 0x363c6f | 3 |
| 62 | 0x363c70 | 0x363c7b | 3 |
| 63 | 0x363c7c | 0x363c83 | 2 |
| 64 | 0x363c84 | 0x363c9f | 7 |
| 65 | 0x363ca0 | 0x363cd3 | 13 |
| 66 | 0x363cd4 | 0x363d03 | 12 |
| 67 | 0x363d04 | 0x363d17 | 5 |
| 68 | 0x363d18 | 0x363d3f | 10 |
| 69 | 0x363d40 | 0x363d43 | 1 |
| 70 | 0x363d44 | 0x363d67 | 9 |
| 71 | 0x363d68 | 0x363d9b | 13 |
| 72 | 0x363d9c | 0x363db7 | 7 |
| 73 | 0x363db8 | 0x363dbb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 2 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 30 | 36 |
| 30 | 37 |
| 21 | 38 |
| 21 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 54 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 53 | 64 |
| 62 | 65 |
| 53 | 66 |
| 53 | 67 |
| 52 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324bb0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildPixelSource["BuildPixelSource"]
    BuildSource_caller["BuildSource"]
    BuildSource_caller --> BuildPixelSource
    None_callee[""]
    BuildPixelSource -->|"call"| None_callee
    OS_SystemChip_callee["OS_SystemChip"]
    BuildPixelSource -->|"call"| OS_SystemChip_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildPixelSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildPixelSource -->|"call"| strcat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildSource` | `RQShader` | `0x364c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x363634` | No | No |  |
| `OS_SystemChip` | `—` | `0x324bb0` | `0x363644` | No | Yes | OS_SystemChip |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36365c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36366c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363684` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363698` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3636ac` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3636b8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3636dc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3636f0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363704` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363710` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363738` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36374c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363760` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363780` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363790` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3637a8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3637bc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3637d0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3637dc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3637fc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36380c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363830` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363840` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363858` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363868` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363880` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363894` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3638a8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3638b4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3638c8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3638d4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3638e8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3638fc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363910` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36391c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363930` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36393c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36399c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3639ac` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3639c0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3639d0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3639ec` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3639fc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363a20` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363a34` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363a48` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363a54` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363a74` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363a84` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363a9c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363aac` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363ac4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363ad8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363aec` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363af8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363b0c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363b18` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363b2c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363b38` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363b4c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363b58` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363b84` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363b94` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363bb4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363bc4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363bdc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363bec` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363c00` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363c10` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363c28` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363c38` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363c8c` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363cb0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363cc4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363ce4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363cf8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363d0c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363d18` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363d2c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363d3c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363d54` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363d64` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363d78` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363d88` | No | Yes | strcat |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x363db8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868410` | — | — | INDIRECTION | No | Yes |
| `0x88dad0` | — | — | DATA | No | Yes |
| `0x364c84` | RQShader::BuildSource | RQShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | BuildPixelSource | — | WRITE | Yes | Yes |
