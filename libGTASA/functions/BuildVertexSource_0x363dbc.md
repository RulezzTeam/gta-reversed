# Function: `BuildVertexSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x363dbc` |
| **Signature** | `void BuildVertexSource(uint flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 932 |
| **Body Range** | `0x363dbc` .. `0x364c4b` |

## Function Metadata

**Comment:**

RQES2ShaderBuilder.cpp:252
DWARF DIE: afcbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x363dbc
 * Signature: void BuildVertexSource(uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: GetMobileEffectSetting @ 0x32d9e0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

/* RQES2ShaderBuilder.cpp:252
   DWARF DIE: afcbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void BuildVertexSource(uint flags)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  double dVar7;
  char acStack_468 [512];
  ulonglong local_268;
  uint local_260;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"#version 100\n");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_1
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"precision highp float;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_2
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"uniform mat4 ProjMatrix;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_3
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"uniform mat4 ViewMatrix;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_4
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"uniform mat4 ObjMatrix;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  if ((flags >> 1 & 1) != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp vec3 AmbientLightColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_6
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp vec4 MaterialEmissive;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_7
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp vec4 MaterialAmbient;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_8
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp vec4 MaterialDiffuse;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
    if ((flags >> 0xd & 1) != 0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform lowp vec3 DirLightDiffuseColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_10
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform vec3 DirLightDirection;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
      iVar5 = GetMobileEffectSetting();
      if (((flags & 0x1180) != 0) && (iVar5 == 3)) {
                    /* Begin: lexical_block_11
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
        snprintf((char *)&local_268,0x200,"uniform vec3 DirBackLightDirection;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(vertexSrc.shaderSrc,(char *)&local_268);
      }
    }
    if ((flags >> 0xe & 1) != 0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform lowp vec3 DirLight2DiffuseColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_13
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform vec3 DirLight2Direction;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
    }
    if ((flags >> 0xf & 1) != 0) {
                    /* Begin: lexical_block_14
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform lowp vec3 DirLight3DiffuseColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_15
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,"uniform vec3 DirLight3Direction;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
    }
  }
                    /* Begin: lexical_block_16
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"attribute vec3 Position;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_17
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"attribute vec3 Normal;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  if ((flags >> 5 & 1) != 0) {
    if ((flags >> 0x12 & 1) == 0) {
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "attribute vec2 TexCoord0;";
    }
    else {
                    /* Begin: lexical_block_19
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "attribute vec4 TexCoord0;";
    }
    snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
                    /* Begin: lexical_block_20
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"attribute vec4 GlobalColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  uVar1 = flags & 0x180;
  if (uVar1 != 0) {
                    /* Begin: lexical_block_21
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"attribute vec4 BoneWeight;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_22
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"attribute vec4 BoneIndices;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_23
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform highp vec4 Bones[%d];",RQMaxBones * 3);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 5 & 1) != 0) {
                    /* Begin: lexical_block_24
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying mediump vec2 Out_Tex0;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 0x19 & 1) != 0) {
                    /* Begin: lexical_block_25
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform mat3 NormalMatrix;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  uVar2 = flags & 0x1000040;
  if (uVar2 != 0) {
    if ((flags >> 6 & 1) == 0) {
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "varying mediump vec3 Out_Refl;";
    }
    else {
                    /* Begin: lexical_block_27
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "varying mediump vec2 Out_Tex1;";
    }
    snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_28
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp float EnvMapCoefficient;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags & 0x18807c0) != 0) {
                    /* Begin: lexical_block_29
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform vec3 CameraPosition;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 10 & 1) != 0) {
                    /* Begin: lexical_block_36
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying mediump float Out_FogAmt;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_37
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform vec3 FogDistances;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 0x13 & 1) != 0) {
                    /* Begin: lexical_block_38
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform vec3 WaterSpecs;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_39
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying mediump vec2 Out_WaterDetail;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_40
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying mediump vec2 Out_WaterDetail2;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_41
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying mediump float Out_WaterAlphaBlend;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 0x14 & 1) != 0) {
                    /* Begin: lexical_block_30
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"attribute vec4 Color2;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_31
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"uniform lowp float ColorInterp;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags & 0x12) != 0) {
                    /* Begin: lexical_block_32
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying lowp vec4 Out_Color;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  bVar4 = (flags & 0x2000) != 0;
  if (((flags & 0x10001c0) != 0) && (bVar4)) {
                    /* Begin: lexical_block_33
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"varying lowp vec3 Out_Spec;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
                    /* Begin: lexical_block_34
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"void main() {");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35 - Disjoint
                       Unresolved local var: char[512] colorSource@[DW_OP_breg31(sp): +520] */
  if (uVar1 == 0) {
                    /* Begin: lexical_block_35_16
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    pcVar6 = "\tvec4 WorldPos = ObjMatrix * vec4(Position,1.0);";
  }
  else {
                    /* Begin: lexical_block_35_0
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"\tivec4 BlendIndexArray = ivec4(BoneIndices);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_1
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"\tmat4 BoneToLocal;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_2
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[0] = Bones[BlendIndexArray.x*3] * BoneWeight.x;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_3
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[1] = Bones[BlendIndexArray.x*3+1] * BoneWeight.x;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_4
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[2] = Bones[BlendIndexArray.x*3+2] * BoneWeight.x;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_5
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"\tBoneToLocal[3] = vec4(0.0,0.0,0.0,1.0);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_6
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[0] += Bones[BlendIndexArray.y*3] * BoneWeight.y;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_7
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[1] += Bones[BlendIndexArray.y*3+1] * BoneWeight.y;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_8
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[2] += Bones[BlendIndexArray.y*3+2] * BoneWeight.y;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_9
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[0] += Bones[BlendIndexArray.z*3] * BoneWeight.z;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_10
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[1] += Bones[BlendIndexArray.z*3+1] * BoneWeight.z;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_11
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "\tBoneToLocal[2] += Bones[BlendIndexArray.z*3+2] * BoneWeight.z;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
    if ((flags >> 8 & 1) != 0) {
                    /* Begin: lexical_block_35_12
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,
               "\tBoneToLocal[0] += Bones[BlendIndexArray.w*3] * BoneWeight.w;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_13
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,
               "\tBoneToLocal[1] += Bones[BlendIndexArray.w*3+1] * BoneWeight.w;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_14
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      snprintf((char *)&local_268,0x200,
               "\tBoneToLocal[2] += Bones[BlendIndexArray.w*3+2] * BoneWeight.w;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,(char *)&local_268);
    }
                    /* Begin: lexical_block_35_15
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    pcVar6 = "\tvec4 WorldPos = ObjMatrix * (vec4(Position,1.0) * BoneToLocal);";
  }
  snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  if ((flags >> 0x17 & 1) == 0) {
                    /* Begin: lexical_block_35_17
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"\tvec4 ViewPos = ViewMatrix * WorldPos;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_18 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    pcVar6 = "\tgl_Position = ProjMatrix * ViewPos;";
  }
  else {
                    /* Begin: lexical_block_35_19
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"    vec3 ReflVector = WorldPos.xyz - CameraPosition.xyz;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_20
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,"\tvec3 ReflPos = normalize(ReflVector);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_21
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "    ReflPos.xy = normalize(ReflPos.xy) * (ReflPos.z * 0.5 + 0.5);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_22
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    pcVar6 = "\tgl_Position = vec4(ReflPos.xy, length(ReflVector) * 0.002, 1.0);";
  }
  snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  if ((flags >> 1 & 1) == 0) {
    if (uVar2 != 0) {
                    /* Begin: lexical_block_35_26 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "vec3 WorldNormal = vec3(0.0, 0.0, 0.0);";
      goto LAB_00364748;
    }
  }
  else {
    if (((flags & 0x201) == 0x201) && ((flags & 0xe000) != 0)) {
                    /* Begin: lexical_block_35_23
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "vec3 WorldNormal = normalize(vec3(WorldPos.xy - CameraPosition.xy, 0.0001)) * 0.85;"
      ;
    }
    else if (uVar1 == 0) {
                    /* Begin: lexical_block_35_25
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "vec3 WorldNormal = (ObjMatrix * vec4(Normal,0.0)).xyz;";
    }
    else {
                    /* Begin: lexical_block_35_24
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "vec3 WorldNormal = mat3(ObjMatrix) * (Normal * mat3(BoneToLocal));";
    }
LAB_00364748:
    snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if ((RQCaps[8] == false) && ((flags >> 10 & 1) != 0)) {
                    /* Begin: lexical_block_35_28
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);"
            );
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 5 & 1) != 0) {
                    /* Begin: lexical_block_35_29
                       Unresolved local var: char[256] texSrcBuffer@[DW_OP_breg31(sp): +8] */
    if ((flags >> 0x12 & 1) == 0) {
      if ((flags >> 0x11 & 1) == 0) {
        pcVar6 = "TexCoord0";
      }
      else {
        pcVar6 = "TexCoord0 / 512.0";
      }
    }
    else {
      pcVar6 = "TexCoord0.xy / TexCoord0.w";
    }
    snprintf(acStack_468,0x100,pcVar6);
    if ((flags >> 0x19 & 1) == 0) {
                    /* Begin: lexical_block_35_29_1
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "Out_Tex0 = %s;";
    }
    else {
                    /* Begin: lexical_block_35_29_0
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "Out_Tex0 = (NormalMatrix * vec3(%s, 1.0)).xy;";
    }
    snprintf((char *)&local_268,0x200,pcVar6,acStack_468);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if (uVar2 != 0) {
                    /* Begin: lexical_block_35_30
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
                    /* Begin: lexical_block_35_31
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
    if ((flags >> 0x18 & 1) == 0) {
                    /* Begin: lexical_block_35_32 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "Out_Tex1 = vec2(length(reflVector.xy), (reflVector.z * 0.5) + 0.25);";
    }
    else {
                    /* Begin: lexical_block_35_33
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
      pcVar6 = "Out_Refl = reflVector;";
    }
    snprintf((char *)&local_268,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
  }
  if ((flags >> 0x14 & 1) == 0) {
    pcVar6 = "GlobalColor";
  }
  else {
                    /* Begin: lexical_block_35_34
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
    snprintf((char *)&local_268,0x200,
             "lowp vec4 InterpColor = mix(GlobalColor, Color2, ColorInterp);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,(char *)&local_268);
    pcVar6 = "InterpColor";
  }
  local_268 = *(undefined8 *)pcVar6;
  local_260 = 0x726f6c;
  if ((flags >> 1 & 1) != 0) {
                    /* Begin: lexical_block_35_35
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_468,0x200,"vec3 Out_LightingColor;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
    if ((flags >> 3 & 1) == 0) {
                    /* Begin: lexical_block_35_36 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      pcVar6 = "Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + MaterialEmissive.xyz;"
      ;
LAB_0036493c:
      snprintf(acStack_468,0x200,pcVar6);
    }
    else {
      if ((flags >> 9 & 1) != 0) {
                    /* Begin: lexical_block_35_38
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        pcVar6 = "Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz * 1.5;";
        goto LAB_0036493c;
      }
                    /* Begin: lexical_block_35_37
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_468,0x200,
               "Out_LightingColor = AmbientLightColor * MaterialAmbient.xyz + %s.xyz;",
               (char *)&local_268);
    }
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
    if ((flags & 0xe000) != 0) {
      if ((flags >> 0xd & 1) != 0) {
        iVar5 = GetMobileEffectSetting();
        if (((flags & 0x1180) == 0) || (iVar5 != 3)) {
                    /* Begin: lexical_block_35_41
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
          pcVar6 = 
          "Out_LightingColor += max(dot(DirLightDirection, WorldNormal), 0.0) * DirLightDiffuseColor;"
          ;
        }
        else {
                    /* Begin: lexical_block_35_40
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
          pcVar6 = 
          "Out_LightingColor += (max(dot(DirLightDirection, WorldNormal), 0.0) + max(dot(DirBackLightDirection, WorldNormal), 0.0)) * DirLightDiffuseColor;"
          ;
        }
        snprintf(acStack_468,0x200,pcVar6);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(vertexSrc.shaderSrc,acStack_468);
      }
      if ((flags >> 0xe & 1) != 0) {
                    /* Begin: lexical_block_35_42
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_468,0x200,
                 "Out_LightingColor += max(dot(DirLight2Direction, WorldNormal), 0.0) * DirLight2DiffuseColor;"
                );
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(vertexSrc.shaderSrc,acStack_468);
      }
      if ((flags >> 0xf & 1) != 0) {
                    /* Begin: lexical_block_35_39
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_468,0x200,
                 "Out_LightingColor += max(dot(DirLight3Direction, WorldNormal), 0.0) * DirLight3DiffuseColor;"
                );
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
        strcat(vertexSrc.shaderSrc,acStack_468);
      }
    }
  }
  if ((flags & 0x12) != 0) {
    if ((flags >> 1 & 1) == 0) {
                    /* Begin: lexical_block_35_46 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_468,0x200,"Out_Color = %s;",(char *)&local_268);
    }
    else {
      if ((flags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_35_43 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_468,0x200,
                 "Out_Color = vec4(Out_LightingColor * MaterialDiffuse.xyz, MaterialAmbient.w * %s.w);"
                 ,(char *)&local_268);
      }
      else {
                    /* Begin: lexical_block_35_44
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
        snprintf(acStack_468,0x200,
                 "Out_Color = vec4((Out_LightingColor.xyz + %s.xyz * 1.5) * MaterialDiffuse.xyz, (MaterialAmbient.w) * %s.w);"
                 ,(char *)&local_268,(char *)&local_268);
      }
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,acStack_468);
                    /* Begin: lexical_block_35_45
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_468,0x200,"Out_Color = clamp(Out_Color, 0.0, 1.0);");
    }
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
  }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[8] == false && bVar4) {
    if (uVar2 == 0) {
      if (uVar1 == 0) goto LAB_00364b34;
                    /* Begin: lexical_block_35_49
                       Unresolved local var: float specPow@[???]
                       Begin: lexical_block_35_49_0
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_468,0x200,"vec3 reflVector = normalize(WorldPos.xyz - CameraPosition.xyz);");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,acStack_468);
                    /* Begin: lexical_block_35_49_1
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_468,0x200,
               "reflVector = reflVector - 2.0 * dot(reflVector, WorldNormal) * WorldNormal;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
      strcat(vertexSrc.shaderSrc,acStack_468);
                    /* Begin: lexical_block_35_49_3 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      dVar7 = 5.0;
      if (RQCaps[0xd] == false) {
        dVar7 = 4.0;
      }
      snprintf(acStack_468,0x200,
               "float specAmt = max(pow(dot(reflVector, DirLightDirection), %.1f), 0.0) * 0.125;",
               dVar7);
    }
    else {
                    /* Begin: lexical_block_35_48
                       Unresolved local var: float specPow@[???] */
                    /* Begin: lexical_block_35_48_1 - Disjoint
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
      dVar7 = 9.0;
      if (RQCaps[0xd] == false) {
        dVar7 = 10.0;
      }
      snprintf(acStack_468,0x200,
               "float specAmt = max(pow(dot(reflVector, DirLightDirection), %.1f), 0.0) * EnvMapCoefficient * 2.0;"
               ,dVar7);
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    }
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
    snprintf(acStack_468,0x200,"Out_Spec = specAmt * DirLightDiffuseColor;");
                    /* Begin: lexical_block_35_49_4
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
  }
LAB_00364b34:
  if ((flags >> 0x13 & 1) != 0) {
                    /* Begin: lexical_block_35_50
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_468,0x200,
             "Out_WaterDetail = (Out_Tex0 * 4.0) + vec2(WaterSpecs.x * -0.3, WaterSpecs.x * 0.21);")
    ;
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
                    /* Begin: lexical_block_35_51
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_468,0x200,
             "Out_WaterDetail2 = (Out_Tex0 * -8.0) + vec2(WaterSpecs.x * 0.12, WaterSpecs.x * -0.05);"
            );
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
                    /* Begin: lexical_block_35_52
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8] */
    snprintf(acStack_468,0x200,
             "Out_WaterAlphaBlend = distance(WorldPos.xy, CameraPosition.xy) * WaterSpecs.y;");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
    strcat(vertexSrc.shaderSrc,acStack_468);
  }
                    /* Begin: lexical_block_42
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +520] */
  snprintf((char *)&local_268,0x200,"}");
                    /* Begin: inline void AppendLine(ShaderCreator * this, char * line) */
  strcat(vertexSrc.shaderSrc,(char *)&local_268);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x363ddc` | **CALLOTHER** | `(unique, 0x1000060c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x363de0` | **INT_ADD** | `(unique, 0x10001152, 8)` | `(unique, 0x1000060c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x363de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x363de0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001152, 8)` | Type cast without changing bit representation |
| 4 | `0x363df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x363dfc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000115a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 6 | `0x363dfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x363dfc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x363dfc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x363dfc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x363dfc` | **COPY** | `(unique, 0x100006c6, 8)` | `(const, 0x8116b4, 8)` | Direct copy/assignment of a value |
| 11 | `0x363dfc` | **CAST** | `(unique, 0x1000115a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x363e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x363e10` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001162, 8), (unique, 0x1000116a, 8)` | Direct function call |
| 14 | `0x363e10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x363e10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x363e10` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x363e10` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x363e10` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x363e10` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(unique, 0x100008e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x363e10` | **CAST** | `(unique, 0x1000116a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x363e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x363e24` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001172, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 23 | `0x363e24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x363e24` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x363e24` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x363e24` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x363e24` | **COPY** | `(unique, 0x100006ce, 8)` | `(const, 0x8116c2, 8)` | Direct copy/assignment of a value |
| 28 | `0x363e24` | **CAST** | `(unique, 0x10001172, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x363e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x363e30` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000117a, 8), (unique, 0x10001182, 8)` | Direct function call |
| 31 | `0x363e30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x363e30` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x363e30` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x363e30` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x363e30` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x363e30` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x363e30` | **CAST** | `(unique, 0x10001182, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x363e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x363e44` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000118a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 40 | `0x363e44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x363e44` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x363e44` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x363e44` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x363e44` | **COPY** | `(unique, 0x100006d6, 8)` | `(const, 0x8116d9, 8)` | Direct copy/assignment of a value |
| 45 | `0x363e44` | **CAST** | `(unique, 0x1000118a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x363e48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x363e50` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001192, 8), (unique, 0x1000119a, 8)` | Direct function call |
| 48 | `0x363e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x363e50` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x363e50` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x363e50` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x363e50` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x363e50` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(unique, 0x100008f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x363e50` | **CAST** | `(unique, 0x1000119a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x363e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x363e64` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100011a2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 57 | `0x363e64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x363e64` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x363e64` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x363e64` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x363e64` | **COPY** | `(unique, 0x100006de, 8)` | `(const, 0x8116f2, 8)` | Direct copy/assignment of a value |
| 62 | `0x363e64` | **CAST** | `(unique, 0x100011a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x363e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x363e70` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100011aa, 8), (unique, 0x100011b2, 8)` | Direct function call |
| 65 | `0x363e70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x363e70` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x363e70` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x363e70` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x363e70` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x363e70` | **PTRSUB** | `(unique, 0x100011aa, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x363e70` | **CAST** | `(unique, 0x100011b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x363e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x363e84` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100011ba, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 74 | `0x363e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x363e84` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x363e84` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x363e84` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x363e84` | **COPY** | `(unique, 0x100006e6, 8)` | `(const, 0x81170b, 8)` | Direct copy/assignment of a value |
| 79 | `0x363e84` | **CAST** | `(unique, 0x100011ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x363e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x363e90` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100011c2, 8), (unique, 0x100011ca, 8)` | Direct function call |
| 82 | `0x363e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x363e90` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x363e90` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x363e90` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x363e90` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x363e90` | **PTRSUB** | `(unique, 0x100011c2, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x363e90` | **CAST** | `(unique, 0x100011ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x363e94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x363e94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x363e94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x363e94` | **CBRANCH** | `` | `(ram, 0x364040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x363ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x363ea8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100011d2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 95 | `0x363ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x363ea8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x363ea8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x363ea8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x363ea8` | **COPY** | `(unique, 0x100006ee, 8)` | `(const, 0x811723, 8)` | Direct copy/assignment of a value |
| 100 | `0x363ea8` | **CAST** | `(unique, 0x100011d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x363eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x363ebc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100011da, 8), (unique, 0x100011e2, 8)` | Direct function call |
| 103 | `0x363ebc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x363ebc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x363ebc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x363ebc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x363ebc` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x363ebc` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x363ebc` | **CAST** | `(unique, 0x100011e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x363ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x363ed0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100011ea, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 112 | `0x363ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x363ed0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x363ed0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x363ed0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x363ed0` | **COPY** | `(unique, 0x100006f6, 8)` | `(const, 0x811748, 8)` | Direct copy/assignment of a value |
| 117 | `0x363ed0` | **CAST** | `(unique, 0x100011ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x363ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x363edc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100011f2, 8), (unique, 0x100011fa, 8)` | Direct function call |
| 120 | `0x363edc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x363edc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x363edc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x363edc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x363edc` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x363edc` | **PTRSUB** | `(unique, 0x100011f2, 8)` | `(unique, 0x10000916, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x363edc` | **CAST** | `(unique, 0x100011fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x363ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x363ef0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001202, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 129 | `0x363ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x363ef0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x363ef0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x363ef0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x363ef0` | **COPY** | `(unique, 0x100006fe, 8)` | `(const, 0x81176c, 8)` | Direct copy/assignment of a value |
| 134 | `0x363ef0` | **CAST** | `(unique, 0x10001202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x363ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x363efc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000120a, 8), (unique, 0x10001212, 8)` | Direct function call |
| 137 | `0x363efc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x363efc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x363efc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x363efc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x363efc` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x363efc` | **PTRSUB** | `(unique, 0x1000120a, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x363efc` | **CAST** | `(unique, 0x10001212, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x363f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x363f10` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000121a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 146 | `0x363f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x363f10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x363f10` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x363f10` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x363f10` | **COPY** | `(unique, 0x10000706, 8)` | `(const, 0x81178f, 8)` | Direct copy/assignment of a value |
| 151 | `0x363f10` | **CAST** | `(unique, 0x1000121a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x363f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x363f1c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001222, 8), (unique, 0x1000122a, 8)` | Direct function call |
| 154 | `0x363f1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x363f1c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x363f1c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x363f1c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x363f1c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x363f1c` | **PTRSUB** | `(unique, 0x10001222, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x363f1c` | **CAST** | `(unique, 0x1000122a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x363f20` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x363f20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0x363f20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x363f20` | **CBRANCH** | `` | `(ram, 0x363fa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x363f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x363f34` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001232, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 167 | `0x363f34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x363f34` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x363f34` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x363f34` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x363f34` | **COPY** | `(unique, 0x1000070e, 8)` | `(const, 0x8117b2, 8)` | Direct copy/assignment of a value |
| 172 | `0x363f34` | **CAST** | `(unique, 0x10001232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x363f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x363f48` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000123a, 8), (unique, 0x10001242, 8)` | Direct function call |
| 175 | `0x363f48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x363f48` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x363f48` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x363f48` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x363f48` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x363f48` | **PTRSUB** | `(unique, 0x1000123a, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x363f48` | **CAST** | `(unique, 0x10001242, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x363f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x363f5c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000124a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 184 | `0x363f5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x363f5c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x363f5c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x363f5c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x363f5c` | **COPY** | `(unique, 0x10000716, 8)` | `(const, 0x8117da, 8)` | Direct copy/assignment of a value |
| 189 | `0x363f5c` | **CAST** | `(unique, 0x1000124a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x363f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x363f68` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001252, 8), (unique, 0x1000125a, 8)` | Direct function call |
| 192 | `0x363f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x363f68` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x363f68` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x363f68` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x363f68` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x363f68` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x363f68` | **CAST** | `(unique, 0x1000125a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x363f6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 200 | `0x363f6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x363f6c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x363f6c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x363f6c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x363f74` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x1180, 4)` | Bitwise AND |
| 205 | `0x363f78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x363f78` | **CBRANCH** | `` | `(ram, 0x363fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x363f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 208 | `0x363f80` | **CBRANCH** | `` | `(ram, 0x363fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x363f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x363f94` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001262, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 211 | `0x363f94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x363f94` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x363f94` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x363f94` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x363f94` | **COPY** | `(unique, 0x1000071e, 8)` | `(const, 0x8117fa, 8)` | Direct copy/assignment of a value |
| 216 | `0x363f94` | **CAST** | `(unique, 0x10001262, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x363fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x363fa4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000126a, 8), (unique, 0x10001272, 8)` | Direct function call |
| 219 | `0x363fa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x363fa4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x363fa4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x363fa4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x363fa4` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x363fa4` | **PTRSUB** | `(unique, 0x1000126a, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x363fa4` | **CAST** | `(unique, 0x10001272, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x363fa8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x363fa8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 228 | `0x363fa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x363fa8` | **CBRANCH** | `` | `(ram, 0x363ff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x363fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x363fa8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x363fa8` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x363fa8` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x363fb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x363fbc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000127a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 236 | `0x363fbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x363fbc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x363fbc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x363fbc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x363fbc` | **COPY** | `(unique, 0x10000726, 8)` | `(const, 0x81181e, 8)` | Direct copy/assignment of a value |
| 241 | `0x363fbc` | **CAST** | `(unique, 0x1000127a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 242 | `0x363fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x363fd0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001282, 8), (unique, 0x1000128a, 8)` | Direct function call |
| 244 | `0x363fd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x363fd0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x363fd0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x363fd0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x363fd0` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x363fd0` | **PTRSUB** | `(unique, 0x10001282, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x363fd0` | **CAST** | `(unique, 0x1000128a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x363fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x363fe4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001292, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 253 | `0x363fe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x363fe4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x363fe4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x363fe4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x363fe4` | **COPY** | `(unique, 0x1000072e, 8)` | `(const, 0x811847, 8)` | Direct copy/assignment of a value |
| 258 | `0x363fe4` | **CAST** | `(unique, 0x10001292, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x363fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x363ff0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000129a, 8), (unique, 0x100012a2, 8)` | Direct function call |
| 261 | `0x363ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x363ff0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x363ff0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x363ff0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x363ff0` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x363ff0` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x363ff0` | **CAST** | `(unique, 0x100012a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x363ff4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x363ff4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 270 | `0x363ff4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x363ff4` | **CBRANCH** | `` | `(ram, 0x364040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x363ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x363ff4` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x363ff4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x363ff4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x364000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x364008` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100012aa, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 278 | `0x364008` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x364008` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x364008` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x364008` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x364008` | **COPY** | `(unique, 0x10000736, 8)` | `(const, 0x811868, 8)` | Direct copy/assignment of a value |
| 283 | `0x364008` | **CAST** | `(unique, 0x100012aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x364014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x36401c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100012b2, 8), (unique, 0x100012ba, 8)` | Direct function call |
| 286 | `0x36401c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x36401c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x36401c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x36401c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x36401c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x36401c` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x36401c` | **CAST** | `(unique, 0x100012ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 293 | `0x364028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x364030` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100012c2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 295 | `0x364030` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x364030` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x364030` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x364030` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x364030` | **COPY** | `(unique, 0x1000073e, 8)` | `(const, 0x811891, 8)` | Direct copy/assignment of a value |
| 300 | `0x364030` | **CAST** | `(unique, 0x100012c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x364034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x36403c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100012ca, 8), (unique, 0x100012d2, 8)` | Direct function call |
| 303 | `0x36403c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x36403c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x36403c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x36403c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x36403c` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x36403c` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x36403c` | **CAST** | `(unique, 0x100012d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x364040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x364040` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x364040` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x364040` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x364048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x364050` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100012da, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 316 | `0x364050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x364050` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x364050` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x364050` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x364050` | **COPY** | `(unique, 0x10000746, 8)` | `(const, 0x8118b2, 8)` | Direct copy/assignment of a value |
| 321 | `0x364050` | **CAST** | `(unique, 0x100012da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x36405c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x364064` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100012e2, 8), (unique, 0x100012ea, 8)` | Direct function call |
| 324 | `0x364064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x364064` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x364064` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x364064` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x364064` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x364064` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x364064` | **CAST** | `(unique, 0x100012ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x364070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x364078` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100012f2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 333 | `0x364078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x364078` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x364078` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x364078` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x364078` | **COPY** | `(unique, 0x1000074e, 8)` | `(const, 0x8118cb, 8)` | Direct copy/assignment of a value |
| 338 | `0x364078` | **CAST** | `(unique, 0x100012f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 339 | `0x36407c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x364084` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100012fa, 8), (unique, 0x10001302, 8)` | Direct function call |
| 341 | `0x364084` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x364084` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x364084` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x364084` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x364084` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x364084` | **PTRSUB** | `(unique, 0x100012fa, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x364084` | **CAST** | `(unique, 0x10001302, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x364088` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x364088` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 350 | `0x364088` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x364088` | **CBRANCH** | `` | `(ram, 0x3640c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x36408c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 353 | `0x36408c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 354 | `0x36408c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x36408c` | **CBRANCH** | `` | `(ram, 0x36409c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x364094` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8118fc, 8)` | Direct copy/assignment of a value |
| 357 | `0x364098` | **BRANCH** | `` | `(ram, 0x3640a4, 1)` | Unconditional jump to target address |
| 358 | `0x3640a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8118e2, 8)` | Direct copy/assignment of a value |
| 359 | `0x3640a4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3640a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3640ac` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000130a, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 362 | `0x3640ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3640ac` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3640ac` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3640ac` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3640ac` | **CAST** | `(unique, 0x1000130a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 367 | `0x3640b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3640bc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001312, 8), (unique, 0x1000131a, 8)` | Direct function call |
| 369 | `0x3640bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3640bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3640bc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3640bc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3640bc` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3640bc` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x3640bc` | **CAST** | `(unique, 0x1000131a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 376 | `0x3640c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3640c0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3640c0` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3640c0` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3640c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3640d0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001322, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 382 | `0x3640d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3640d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3640d0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3640d0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3640d0` | **COPY** | `(unique, 0x10000756, 8)` | `(const, 0x811916, 8)` | Direct copy/assignment of a value |
| 387 | `0x3640d0` | **CAST** | `(unique, 0x10001322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 388 | `0x3640dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3640e0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000132a, 8), (unique, 0x10001332, 8)` | Direct function call |
| 390 | `0x3640e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3640e0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3640e0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3640e0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3640e0` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3640e0` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 396 | `0x3640e0` | **CAST** | `(unique, 0x10001332, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x3640e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x180, 4)` | Bitwise AND |
| 398 | `0x3640e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x3640e8` | **CBRANCH** | `` | `(ram, 0x364164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 400 | `0x3640f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3640fc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000133a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 402 | `0x3640fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3640fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3640fc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3640fc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3640fc` | **COPY** | `(unique, 0x1000075e, 8)` | `(const, 0x811932, 8)` | Direct copy/assignment of a value |
| 407 | `0x3640fc` | **CAST** | `(unique, 0x1000133a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x364108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x364110` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001342, 8), (unique, 0x1000134a, 8)` | Direct function call |
| 410 | `0x364110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x364110` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x364110` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x364110` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x364110` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x364110` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x364110` | **CAST** | `(unique, 0x1000134a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 417 | `0x36411c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x364124` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001352, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 419 | `0x364124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x364124` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x364124` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x364124` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x364124` | **COPY** | `(unique, 0x10000766, 8)` | `(const, 0x81194d, 8)` | Direct copy/assignment of a value |
| 424 | `0x364124` | **CAST** | `(unique, 0x10001352, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 425 | `0x364128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x364130` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000135a, 8), (unique, 0x10001362, 8)` | Direct function call |
| 427 | `0x364130` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x364130` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x364130` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x364130` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x364130` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x364130` | **PTRSUB** | `(unique, 0x1000135a, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x364130` | **CAST** | `(unique, 0x10001362, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 434 | `0x364144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x364150` | **INT_MULT** | `(unique, 0x1000064d, 4)` | `(ram, 0x996140, 4), (const, 0x3, 4)` | Integer multiplication |
| 436 | `0x364154` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000136a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 437 | `0x364154` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x364154` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x364154` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x364154` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x364154` | **COPY** | `(unique, 0x1000076e, 8)` | `(const, 0x811969, 8)` | Direct copy/assignment of a value |
| 442 | `0x364154` | **CAST** | `(unique, 0x1000136a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x364158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x364160` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001372, 8), (unique, 0x1000137a, 8)` | Direct function call |
| 445 | `0x364160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x364160` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x364160` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x364160` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x364160` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x364160` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x364160` | **CAST** | `(unique, 0x1000137a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 452 | `0x364164` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x364164` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 454 | `0x364164` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x364164` | **CBRANCH** | `` | `(ram, 0x36418c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x364164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x364164` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x364164` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x364164` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x364170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x364178` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001382, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 462 | `0x364178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x364178` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x364178` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x364178` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x364178` | **COPY** | `(unique, 0x10000676, 8)` | `(const, 0x810f84, 8)` | Direct copy/assignment of a value |
| 467 | `0x364178` | **CAST** | `(unique, 0x10001382, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 468 | `0x364184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x364188` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000138a, 8), (unique, 0x10001392, 8)` | Direct function call |
| 470 | `0x364188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x364188` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x364188` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x364188` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x364188` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x364188` | **PTRSUB** | `(unique, 0x1000138a, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x364188` | **CAST** | `(unique, 0x10001392, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 477 | `0x36418c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 478 | `0x36418c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 479 | `0x36418c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 480 | `0x36418c` | **CBRANCH** | `` | `(ram, 0x3641b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x36418c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x36418c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x36418c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x36418c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x364198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x3641a0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000139a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 487 | `0x3641a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3641a0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3641a0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3641a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3641a0` | **COPY** | `(unique, 0x10000776, 8)` | `(const, 0x811987, 8)` | Direct copy/assignment of a value |
| 492 | `0x3641a0` | **CAST** | `(unique, 0x1000139a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 493 | `0x3641ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3641b0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100013a2, 8), (unique, 0x100013aa, 8)` | Direct function call |
| 495 | `0x3641b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3641b0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3641b0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3641b0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3641b0` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3641b0` | **PTRSUB** | `(unique, 0x100013a2, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x3641b0` | **CAST** | `(unique, 0x100013aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 502 | `0x3641b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3641b4` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3641b4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3641b4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3641bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x1000040, 4)` | Bitwise AND |
| 507 | `0x3641c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x3641c0` | **CBRANCH** | `` | `(ram, 0x36421c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x3641c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 510 | `0x3641c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 511 | `0x3641c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x3641c4` | **CBRANCH** | `` | `(ram, 0x3641d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 513 | `0x3641cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811002, 8)` | Direct copy/assignment of a value |
| 514 | `0x3641d0` | **BRANCH** | `` | `(ram, 0x3641dc, 1)` | Unconditional jump to target address |
| 515 | `0x3641d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810fe3, 8)` | Direct copy/assignment of a value |
| 516 | `0x3641dc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3641dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x3641e4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100013b2, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 519 | `0x3641e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3641e4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3641e4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3641e4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3641e4` | **CAST** | `(unique, 0x100013b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 524 | `0x3641f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x3641f4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100013ba, 8), (unique, 0x100013c2, 8)` | Direct function call |
| 526 | `0x3641f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3641f4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3641f4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3641f4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3641f4` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x3641f4` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x3641f4` | **CAST** | `(unique, 0x100013c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 533 | `0x364200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x364208` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100013ca, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 535 | `0x364208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x364208` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x364208` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x364208` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x364208` | **COPY** | `(unique, 0x1000067e, 8)` | `(const, 0x810fbd, 8)` | Direct copy/assignment of a value |
| 540 | `0x364208` | **CAST** | `(unique, 0x100013ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 541 | `0x364214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x364218` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100013d2, 8), (unique, 0x100013da, 8)` | Direct function call |
| 543 | `0x364218` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x364218` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x364218` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x364218` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x364218` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x364218` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x100009b6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x364218` | **CAST** | `(unique, 0x100013da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 550 | `0x36421c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x36421c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x36421c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x36421c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x364224` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x18807c0, 4)` | Bitwise AND |
| 555 | `0x364228` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 556 | `0x364228` | **CBRANCH** | `` | `(ram, 0x364250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 557 | `0x364234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x36423c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100013e2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 559 | `0x36423c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x36423c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x36423c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x36423c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x36423c` | **COPY** | `(unique, 0x1000077e, 8)` | `(const, 0x8119a2, 8)` | Direct copy/assignment of a value |
| 564 | `0x36423c` | **CAST** | `(unique, 0x100013e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 565 | `0x364248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x36424c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100013ea, 8), (unique, 0x100013f2, 8)` | Direct function call |
| 567 | `0x36424c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x36424c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x36424c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x36424c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x36424c` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x36424c` | **PTRSUB** | `(unique, 0x100013ea, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x36424c` | **CAST** | `(unique, 0x100013f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 574 | `0x364250` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 575 | `0x364250` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 576 | `0x364250` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 577 | `0x364250` | **CBRANCH** | `` | `(ram, 0x364538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 578 | `0x364250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x364250` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x364250` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x364250` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x364258` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 583 | `0x364258` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 584 | `0x364258` | **INT_NOTEQUAL** | `(unique, 0x100010ee, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 585 | `0x364258` | **CBRANCH** | `` | `(ram, 0x3642a4, 1), (unique, 0x100010ee, 1)` | Conditional branch based on boolean condition |
| 586 | `0x364258` | **MULTIEQUAL** | `(unique, 0x100010ef, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10001127, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x364258` | **MULTIEQUAL** | `(unique, 0x100010f7, 1)` | `(ram, 0x996138, 1), (unique, 0x1000112f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x364258` | **MULTIEQUAL** | `(unique, 0x100010f8, 1)` | `(ram, 0x99613d, 1), (unique, 0x10001130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x364258` | **MULTIEQUAL** | `(unique, 0x100010f9, 4)` | `(ram, 0x996140, 4), (unique, 0x10001131, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x364264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x36426c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000148a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 592 | `0x36426c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100010ef, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x36426c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(unique, 0x100010f7, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x36426c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x100010f8, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x36426c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x100010f9, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x36426c` | **COPY** | `(unique, 0x10000796, 8)` | `(const, 0x8119f3, 8)` | Direct copy/assignment of a value |
| 597 | `0x36426c` | **CAST** | `(unique, 0x1000148a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 598 | `0x364278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x364280` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001492, 8), (unique, 0x1000149a, 8)` | Direct function call |
| 600 | `0x364280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x364280` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x364280` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x364280` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x364280` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x364280` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x364280` | **CAST** | `(unique, 0x1000149a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 607 | `0x36428c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x364294` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100014a2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 609 | `0x364294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x364294` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x364294` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x364294` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x364294` | **COPY** | `(unique, 0x1000079e, 8)` | `(const, 0x811a0a, 8)` | Direct copy/assignment of a value |
| 614 | `0x364294` | **CAST** | `(unique, 0x100014a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 615 | `0x364298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3642a0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100014aa, 8), (unique, 0x100014b2, 8)` | Direct function call |
| 617 | `0x3642a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3642a0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3642a0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3642a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3642a0` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3642a0` | **PTRSUB** | `(unique, 0x100014aa, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x3642a0` | **CAST** | `(unique, 0x100014b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 624 | `0x3642a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100010ef, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3642a4` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(unique, 0x100010f7, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3642a4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(unique, 0x100010f8, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x3642a4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(unique, 0x100010f9, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3642a8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Bitwise AND |
| 629 | `0x3642ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 630 | `0x3642ac` | **CBRANCH** | `` | `(ram, 0x3642d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 631 | `0x3642b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x3642c0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100014ba, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 633 | `0x3642c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3642c0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3642c0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3642c0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3642c0` | **COPY** | `(unique, 0x1000068e, 8)` | `(const, 0x81107b, 8)` | Direct copy/assignment of a value |
| 638 | `0x3642c0` | **CAST** | `(unique, 0x100014ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 639 | `0x3642cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x3642d0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100014c2, 8), (unique, 0x100014ca, 8)` | Direct function call |
| 641 | `0x3642d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3642d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3642d0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3642d0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3642d0` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x3642d0` | **PTRSUB** | `(unique, 0x100014c2, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x3642d0` | **CAST** | `(unique, 0x100014ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 648 | `0x3642d4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x2000, 4)` | Bitwise AND |
| 649 | `0x3642d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 650 | `0x3642d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3642d4` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3642d4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3642d4` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3642dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x10001c0, 4)` | Bitwise AND |
| 655 | `0x3642e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 656 | `0x3642e4` | **CBRANCH** | `` | `(ram, 0x364310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 657 | `0x3642e8` | **CBRANCH** | `` | `(ram, 0x364310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 658 | `0x3642f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x3642fc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100014d2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 660 | `0x3642fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3642fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3642fc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3642fc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3642fc` | **COPY** | `(unique, 0x10000696, 8)` | `(const, 0x811098, 8)` | Direct copy/assignment of a value |
| 665 | `0x3642fc` | **CAST** | `(unique, 0x100014d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 666 | `0x364308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x36430c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100014da, 8), (unique, 0x100014e2, 8)` | Direct function call |
| 668 | `0x36430c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x36430c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x36430c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x36430c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x36430c` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x36430c` | **PTRSUB** | `(unique, 0x100014da, 8)` | `(unique, 0x100009de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x36430c` | **CAST** | `(unique, 0x100014e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 675 | `0x364310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x364310` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x364310` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x364310` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x364318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x364320` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100014ea, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 681 | `0x364320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x364320` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x364320` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x364320` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x364320` | **COPY** | `(unique, 0x100007a6, 8)` | `(const, 0x811a2a, 8)` | Direct copy/assignment of a value |
| 686 | `0x364320` | **CAST** | `(unique, 0x100014ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 687 | `0x36432c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x364330` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100014f2, 8), (unique, 0x100014fa, 8)` | Direct function call |
| 689 | `0x364330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x364330` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x364330` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x364330` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x364330` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x364330` | **PTRSUB** | `(unique, 0x100014f2, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x364330` | **CAST** | `(unique, 0x100014fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 696 | `0x364334` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 697 | `0x364334` | **CBRANCH** | `` | `(ram, 0x364614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 698 | `0x364340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x364348` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001502, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 700 | `0x364348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x364348` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x364348` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x364348` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x364348` | **COPY** | `(unique, 0x100007ae, 8)` | `(const, 0x811a38, 8)` | Direct copy/assignment of a value |
| 705 | `0x364348` | **CAST** | `(unique, 0x10001502, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 706 | `0x364354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x36435c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000150a, 8), (unique, 0x10001512, 8)` | Direct function call |
| 708 | `0x36435c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x36435c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x36435c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x36435c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x36435c` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x36435c` | **PTRSUB** | `(unique, 0x1000150a, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x36435c` | **CAST** | `(unique, 0x10001512, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 715 | `0x364368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x364370` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000151a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 717 | `0x364370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x364370` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x364370` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x364370` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x364370` | **COPY** | `(unique, 0x100007b6, 8)` | `(const, 0x811a65, 8)` | Direct copy/assignment of a value |
| 722 | `0x364370` | **CAST** | `(unique, 0x1000151a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 723 | `0x364374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x36437c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001522, 8), (unique, 0x1000152a, 8)` | Direct function call |
| 725 | `0x36437c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x36437c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x36437c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x36437c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x36437c` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x36437c` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x36437c` | **CAST** | `(unique, 0x1000152a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 732 | `0x364388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x364390` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001532, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 734 | `0x364390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x364390` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x364390` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x364390` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x364390` | **COPY** | `(unique, 0x100007be, 8)` | `(const, 0x811a78, 8)` | Direct copy/assignment of a value |
| 739 | `0x364390` | **CAST** | `(unique, 0x10001532, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 740 | `0x364394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x36439c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000153a, 8), (unique, 0x10001542, 8)` | Direct function call |
| 742 | `0x36439c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x36439c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x36439c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x36439c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x36439c` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x36439c` | **PTRSUB** | `(unique, 0x1000153a, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x36439c` | **CAST** | `(unique, 0x10001542, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 749 | `0x3643a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x3643b0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000154a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 751 | `0x3643b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3643b0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3643b0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3643b0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x3643b0` | **COPY** | `(unique, 0x100007c6, 8)` | `(const, 0x811ab5, 8)` | Direct copy/assignment of a value |
| 756 | `0x3643b0` | **CAST** | `(unique, 0x1000154a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 757 | `0x3643b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x3643bc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001552, 8), (unique, 0x1000155a, 8)` | Direct function call |
| 759 | `0x3643bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3643bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3643bc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3643bc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3643bc` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x3643bc` | **PTRSUB** | `(unique, 0x10001552, 8)` | `(unique, 0x10000a06, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 765 | `0x3643bc` | **CAST** | `(unique, 0x1000155a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 766 | `0x3643c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x3643d0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001562, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 768 | `0x3643d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3643d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3643d0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3643d0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3643d0` | **COPY** | `(unique, 0x100007ce, 8)` | `(const, 0x811af4, 8)` | Direct copy/assignment of a value |
| 773 | `0x3643d0` | **CAST** | `(unique, 0x10001562, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 774 | `0x3643d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x3643dc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000156a, 8), (unique, 0x10001572, 8)` | Direct function call |
| 776 | `0x3643dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3643dc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3643dc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x3643dc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x3643dc` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x3643dc` | **PTRSUB** | `(unique, 0x1000156a, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 782 | `0x3643dc` | **CAST** | `(unique, 0x10001572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 783 | `0x3643e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x3643f0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000157a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 785 | `0x3643f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3643f0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3643f0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3643f0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3643f0` | **COPY** | `(unique, 0x100007d6, 8)` | `(const, 0x811b33, 8)` | Direct copy/assignment of a value |
| 790 | `0x3643f0` | **CAST** | `(unique, 0x1000157a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 791 | `0x3643f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x3643fc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001582, 8), (unique, 0x1000158a, 8)` | Direct function call |
| 793 | `0x3643fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3643fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3643fc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3643fc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3643fc` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x3643fc` | **PTRSUB** | `(unique, 0x10001582, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 799 | `0x3643fc` | **CAST** | `(unique, 0x1000158a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 800 | `0x364408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x364410` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001592, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 802 | `0x364410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x364410` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x364410` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x364410` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x364410` | **COPY** | `(unique, 0x100007de, 8)` | `(const, 0x811b5c, 8)` | Direct copy/assignment of a value |
| 807 | `0x364410` | **CAST** | `(unique, 0x10001592, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 808 | `0x364414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x36441c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000159a, 8), (unique, 0x100015a2, 8)` | Direct function call |
| 810 | `0x36441c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x36441c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x36441c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x36441c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x36441c` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x36441c` | **PTRSUB** | `(unique, 0x1000159a, 8)` | `(unique, 0x10000a1e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 816 | `0x36441c` | **CAST** | `(unique, 0x100015a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 817 | `0x364428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x364430` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100015aa, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 819 | `0x364430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x364430` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x364430` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x364430` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x364430` | **COPY** | `(unique, 0x100007e6, 8)` | `(const, 0x811b9a, 8)` | Direct copy/assignment of a value |
| 824 | `0x364430` | **CAST** | `(unique, 0x100015aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 825 | `0x364434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x36443c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100015b2, 8), (unique, 0x100015ba, 8)` | Direct function call |
| 827 | `0x36443c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x36443c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x36443c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x36443c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x36443c` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x36443c` | **PTRSUB** | `(unique, 0x100015b2, 8)` | `(unique, 0x10000a26, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x36443c` | **CAST** | `(unique, 0x100015ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 834 | `0x364448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x364450` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100015c2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 836 | `0x364450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x364450` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x364450` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x364450` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x364450` | **COPY** | `(unique, 0x100007ee, 8)` | `(const, 0x811bda, 8)` | Direct copy/assignment of a value |
| 841 | `0x364450` | **CAST** | `(unique, 0x100015c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 842 | `0x364454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x36445c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100015ca, 8), (unique, 0x100015d2, 8)` | Direct function call |
| 844 | `0x36445c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x36445c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x36445c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x36445c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x36445c` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x36445c` | **PTRSUB** | `(unique, 0x100015ca, 8)` | `(unique, 0x10000a2e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 850 | `0x36445c` | **CAST** | `(unique, 0x100015d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 851 | `0x364468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x364470` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100015da, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 853 | `0x364470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x364470` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x364470` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x364470` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x364470` | **COPY** | `(unique, 0x100007f6, 8)` | `(const, 0x811c1a, 8)` | Direct copy/assignment of a value |
| 858 | `0x364470` | **CAST** | `(unique, 0x100015da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 859 | `0x364474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x36447c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100015e2, 8), (unique, 0x100015ea, 8)` | Direct function call |
| 861 | `0x36447c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x36447c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x36447c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x36447c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x36447c` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x36447c` | **PTRSUB** | `(unique, 0x100015e2, 8)` | `(unique, 0x10000a36, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 867 | `0x36447c` | **CAST** | `(unique, 0x100015ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 868 | `0x364488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x364490` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100015f2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 870 | `0x364490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x364490` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x364490` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x364490` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x364490` | **COPY** | `(unique, 0x100007fe, 8)` | `(const, 0x811c58, 8)` | Direct copy/assignment of a value |
| 875 | `0x364490` | **CAST** | `(unique, 0x100015f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 876 | `0x364494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x36449c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100015fa, 8), (unique, 0x10001602, 8)` | Direct function call |
| 878 | `0x36449c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x36449c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x36449c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x36449c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x36449c` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x36449c` | **PTRSUB** | `(unique, 0x100015fa, 8)` | `(unique, 0x10000a3e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 884 | `0x36449c` | **CAST** | `(unique, 0x10001602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 885 | `0x3644a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x3644b0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000160a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 887 | `0x3644b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3644b0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3644b0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3644b0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3644b0` | **COPY** | `(unique, 0x10000806, 8)` | `(const, 0x811c98, 8)` | Direct copy/assignment of a value |
| 892 | `0x3644b0` | **CAST** | `(unique, 0x1000160a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 893 | `0x3644b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x3644bc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001612, 8), (unique, 0x1000161a, 8)` | Direct function call |
| 895 | `0x3644bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3644bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3644bc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3644bc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3644bc` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x3644bc` | **PTRSUB** | `(unique, 0x10001612, 8)` | `(unique, 0x10000a46, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x3644bc` | **CAST** | `(unique, 0x1000161a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 902 | `0x3644c0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 903 | `0x3644c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 904 | `0x3644c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 905 | `0x3644c0` | **CBRANCH** | `` | `(ram, 0x36452c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 906 | `0x3644cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x3644d4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001622, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 908 | `0x3644d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3644d4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3644d4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3644d4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3644d4` | **COPY** | `(unique, 0x1000080e, 8)` | `(const, 0x811cd8, 8)` | Direct copy/assignment of a value |
| 913 | `0x3644d4` | **CAST** | `(unique, 0x10001622, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 914 | `0x3644e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x3644e8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000162a, 8), (unique, 0x10001632, 8)` | Direct function call |
| 916 | `0x3644e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3644e8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3644e8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3644e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3644e8` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x3644e8` | **PTRSUB** | `(unique, 0x1000162a, 8)` | `(unique, 0x10000a4e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 922 | `0x3644e8` | **CAST** | `(unique, 0x10001632, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 923 | `0x3644f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x3644fc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000163a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 925 | `0x3644fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3644fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3644fc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3644fc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3644fc` | **COPY** | `(unique, 0x10000816, 8)` | `(const, 0x811d16, 8)` | Direct copy/assignment of a value |
| 930 | `0x3644fc` | **CAST** | `(unique, 0x1000163a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 931 | `0x364500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x364508` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001642, 8), (unique, 0x1000164a, 8)` | Direct function call |
| 933 | `0x364508` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x364508` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x364508` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x364508` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x364508` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x364508` | **PTRSUB** | `(unique, 0x10001642, 8)` | `(unique, 0x10000a56, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 939 | `0x364508` | **CAST** | `(unique, 0x1000164a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 940 | `0x364514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x36451c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001652, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 942 | `0x36451c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x36451c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x36451c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x36451c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x36451c` | **COPY** | `(unique, 0x1000081e, 8)` | `(const, 0x811d56, 8)` | Direct copy/assignment of a value |
| 947 | `0x36451c` | **CAST** | `(unique, 0x10001652, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 948 | `0x364520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x364528` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000165a, 8), (unique, 0x10001662, 8)` | Direct function call |
| 950 | `0x364528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x364528` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x364528` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x364528` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x364528` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x364528` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(unique, 0x10000a5e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 956 | `0x364528` | **CAST** | `(unique, 0x10001662, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 957 | `0x36452c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x36452c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x36452c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x36452c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x364530` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811d96, 8)` | Direct copy/assignment of a value |
| 962 | `0x364534` | **BRANCH** | `` | `(ram, 0x36461c, 1)` | Unconditional jump to target address |
| 963 | `0x364540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x364548` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100013fa, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 965 | `0x364548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x364548` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x364548` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x364548` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xd11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x364548` | **COPY** | `(unique, 0x10000686, 8)` | `(const, 0x81103d, 8)` | Direct copy/assignment of a value |
| 970 | `0x364548` | **CAST** | `(unique, 0x100013fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 971 | `0x364554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x36455c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001402, 8), (unique, 0x1000140a, 8)` | Direct function call |
| 973 | `0x36455c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x36455c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x36455c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x36455c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xd23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x36455c` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x36455c` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x10000a66, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 979 | `0x36455c` | **CAST** | `(unique, 0x1000140a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 980 | `0x364568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x364570` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001412, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 982 | `0x364570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x364570` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x364570` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x364570` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x364570` | **COPY** | `(unique, 0x10000786, 8)` | `(const, 0x8119bf, 8)` | Direct copy/assignment of a value |
| 987 | `0x364570` | **CAST** | `(unique, 0x10001412, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 988 | `0x364574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x36457c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000141a, 8), (unique, 0x10001422, 8)` | Direct function call |
| 990 | `0x36457c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x36457c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x36457c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x36457c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x36457c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x36457c` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0x10000a6e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 996 | `0x36457c` | **CAST** | `(unique, 0x10001422, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 997 | `0x364580` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 998 | `0x364580` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 999 | `0x364580` | **INT_NOTEQUAL** | `(unique, 0x10001126, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1000 | `0x364580` | **CBRANCH** | `` | `(ram, 0x364258, 1), (unique, 0x10001126, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x364580` | **MULTIEQUAL** | `(unique, 0x10001127, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x364580` | **MULTIEQUAL** | `(unique, 0x1000112f, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x364580` | **MULTIEQUAL** | `(unique, 0x10001130, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x364580` | **MULTIEQUAL** | `(unique, 0x10001131, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x36458c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x364594` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000142a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1007 | `0x364594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001127, 8), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x364594` | **INDIRECT** | `(ram, 0x996138, 1)` | `(unique, 0x1000112f, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x364594` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x10001130, 1), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x364594` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x10001131, 4), (const, 0xc93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x364594` | **COPY** | `(unique, 0x1000078e, 8)` | `(const, 0x8119da, 8)` | Direct copy/assignment of a value |
| 1012 | `0x364594` | **CAST** | `(unique, 0x1000142a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1013 | `0x3645a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x3645a8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001432, 8), (unique, 0x1000143a, 8)` | Direct function call |
| 1015 | `0x3645a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3645a8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3645a8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3645a8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xca5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3645a8` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x3645a8` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0x10000a76, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1021 | `0x3645a8` | **CAST** | `(unique, 0x1000143a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1022 | `0x3645b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x3645bc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001442, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1024 | `0x3645bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3645bc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3645bc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3645bc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3645bc` | **COPY** | `(unique, 0x1000069e, 8)` | `(const, 0x8110d6, 8)` | Direct copy/assignment of a value |
| 1029 | `0x3645bc` | **CAST** | `(unique, 0x10001442, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1030 | `0x3645c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x3645c8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000144a, 8), (unique, 0x10001452, 8)` | Direct function call |
| 1032 | `0x3645c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3645c8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3645c8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3645c8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3645c8` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x3645c8` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10000a7e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3645c8` | **CAST** | `(unique, 0x10001452, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1039 | `0x3645d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x3645dc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000145a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1041 | `0x3645dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3645dc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3645dc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x3645dc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x3645dc` | **COPY** | `(unique, 0x100006a6, 8)` | `(const, 0x8110fc, 8)` | Direct copy/assignment of a value |
| 1046 | `0x3645dc` | **CAST** | `(unique, 0x1000145a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1047 | `0x3645e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x3645e8` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001462, 8), (unique, 0x1000146a, 8)` | Direct function call |
| 1049 | `0x3645e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3645e8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3645e8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x3645e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3645e8` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x3645e8` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(unique, 0x10000a86, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1055 | `0x3645e8` | **CAST** | `(unique, 0x1000146a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1056 | `0x3645f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x3645fc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001472, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1058 | `0x3645fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3645fc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3645fc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x3645fc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x3645fc` | **COPY** | `(unique, 0x100006ae, 8)` | `(const, 0x811123, 8)` | Direct copy/assignment of a value |
| 1063 | `0x3645fc` | **CAST** | `(unique, 0x10001472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1064 | `0x364600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x364608` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000147a, 8), (unique, 0x10001482, 8)` | Direct function call |
| 1066 | `0x364608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x364608` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xcf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x364608` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x364608` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xcf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x364608` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x364608` | **PTRSUB** | `(unique, 0x1000147a, 8)` | `(unique, 0x10000a8e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1072 | `0x364608` | **CAST** | `(unique, 0x10001482, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1073 | `0x364618` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811dd7, 8)` | Direct copy/assignment of a value |
| 1074 | `0x36461c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x36461c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x36461c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x36461c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x36461c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x36461c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x364624` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000166a, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 1081 | `0x364624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x364624` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x364624` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x364624` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x364624` | **CAST** | `(unique, 0x1000166a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1086 | `0x364630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x364634` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001672, 8), (unique, 0x1000167a, 8)` | Direct function call |
| 1088 | `0x364634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x364634` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x364634` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x364634` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x364634` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x364634` | **PTRSUB** | `(unique, 0x10001672, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1094 | `0x364634` | **CAST** | `(unique, 0x1000167a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1095 | `0x364638` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 1096 | `0x364638` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1097 | `0x364638` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1098 | `0x364638` | **CBRANCH** | `` | `(ram, 0x364670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x364644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x36464c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100016ca, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1101 | `0x36464c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x36464c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x36464c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x36464c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x36464c` | **COPY** | `(unique, 0x1000083e, 8)` | `(const, 0x811eec, 8)` | Direct copy/assignment of a value |
| 1106 | `0x36464c` | **CAST** | `(unique, 0x100016ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1107 | `0x364658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x364660` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100016d2, 8), (unique, 0x100016da, 8)` | Direct function call |
| 1109 | `0x364660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x364660` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x364660` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x364660` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x364660` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x364660` | **PTRSUB** | `(unique, 0x100016d2, 8)` | `(unique, 0x10000a9e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1115 | `0x364660` | **CAST** | `(unique, 0x100016da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1116 | `0x364668` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811f13, 8)` | Direct copy/assignment of a value |
| 1117 | `0x36466c` | **BRANCH** | `` | `(ram, 0x3646e0, 1)` | Unconditional jump to target address |
| 1118 | `0x364678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x364680` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001682, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1120 | `0x364680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x364680` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x364680` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x364680` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x364680` | **COPY** | `(unique, 0x10000826, 8)` | `(const, 0x811e08, 8)` | Direct copy/assignment of a value |
| 1125 | `0x364680` | **CAST** | `(unique, 0x10001682, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1126 | `0x36468c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x364694` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000168a, 8), (unique, 0x10001692, 8)` | Direct function call |
| 1128 | `0x364694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x364694` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x364694` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x364694` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x364694` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x364694` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x10000aa6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1134 | `0x364694` | **CAST** | `(unique, 0x10001692, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1135 | `0x3646a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x3646a8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000169a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1137 | `0x3646a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3646a8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3646a8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3646a8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3646a8` | **COPY** | `(unique, 0x1000082e, 8)` | `(const, 0x811e41, 8)` | Direct copy/assignment of a value |
| 1142 | `0x3646a8` | **CAST** | `(unique, 0x1000169a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1143 | `0x3646ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3646b4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100016a2, 8), (unique, 0x100016aa, 8)` | Direct function call |
| 1145 | `0x3646b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3646b4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3646b4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3646b4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3646b4` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x3646b4` | **PTRSUB** | `(unique, 0x100016a2, 8)` | `(unique, 0x10000aae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1151 | `0x3646b4` | **CAST** | `(unique, 0x100016aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1152 | `0x3646c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x3646c8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100016b2, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1154 | `0x3646c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3646c8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x3646c8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3646c8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3646c8` | **COPY** | `(unique, 0x10000836, 8)` | `(const, 0x811e68, 8)` | Direct copy/assignment of a value |
| 1159 | `0x3646c8` | **CAST** | `(unique, 0x100016b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1160 | `0x3646cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x3646d4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100016ba, 8), (unique, 0x100016c2, 8)` | Direct function call |
| 1162 | `0x3646d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3646d4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3646d4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3646d4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3646d4` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x3646d4` | **PTRSUB** | `(unique, 0x100016ba, 8)` | `(unique, 0x10000ab6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1168 | `0x3646d4` | **CAST** | `(unique, 0x100016c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1169 | `0x3646dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811eaa, 8)` | Direct copy/assignment of a value |
| 1170 | `0x3646e0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x3646e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x3646e0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3646e0` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x3646e0` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x3646e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x3646e8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100016e2, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 1177 | `0x3646e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3646e8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3646e8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3646e8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3646e8` | **CAST** | `(unique, 0x100016e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1182 | `0x3646ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x3646f4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100016ea, 8), (unique, 0x100016f2, 8)` | Direct function call |
| 1184 | `0x3646f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3646f4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3646f4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3646f4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3646f4` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x3646f4` | **PTRSUB** | `(unique, 0x100016ea, 8)` | `(unique, 0x10000abe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1190 | `0x3646f4` | **CAST** | `(unique, 0x100016f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1191 | `0x3646f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1192 | `0x3646f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1193 | `0x3646f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1194 | `0x3646f8` | **CBRANCH** | `` | `(ram, 0x364720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x364700` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Bitwise AND |
| 1196 | `0x364704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x201, 4)` | Integer equality comparison (==) |
| 1197 | `0x364708` | **CBRANCH** | `` | `(ram, 0x364730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x36470c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xe000, 4)` | Bitwise AND |
| 1199 | `0x364710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1200 | `0x364710` | **CBRANCH** | `` | `(ram, 0x364730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x364718` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811f38, 8)` | Direct copy/assignment of a value |
| 1202 | `0x36471c` | **BRANCH** | `` | `(ram, 0x364748, 1)` | Unconditional jump to target address |
| 1203 | `0x364720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1204 | `0x364720` | **CBRANCH** | `` | `(ram, 0x364764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x364728` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x812006, 8)` | Direct copy/assignment of a value |
| 1206 | `0x36472c` | **BRANCH** | `` | `(ram, 0x364748, 1)` | Unconditional jump to target address |
| 1207 | `0x364730` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1208 | `0x364730` | **CBRANCH** | `` | `(ram, 0x364740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x364738` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x811f8c, 8)` | Direct copy/assignment of a value |
| 1210 | `0x36473c` | **BRANCH** | `` | `(ram, 0x364748, 1)` | Unconditional jump to target address |
| 1211 | `0x364744` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x811fcf, 8)` | Direct copy/assignment of a value |
| 1212 | `0x364748` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x364748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x364750` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100016fa, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 1215 | `0x364750` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x364750` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x364750` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x364750` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x364750` | **CAST** | `(unique, 0x100016fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1220 | `0x36475c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x364760` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001702, 8), (unique, 0x1000170a, 8)` | Direct function call |
| 1222 | `0x364760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x364760` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x364760` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x364760` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x364760` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x364760` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(unique, 0x10000ac6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1228 | `0x364760` | **CAST** | `(unique, 0x1000170a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1229 | `0x364764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x364764` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x364764` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x364764` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x364770` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x996138, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1234 | `0x364770` | **CBRANCH** | `` | `(ram, 0x36479c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x364774` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1236 | `0x364774` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1237 | `0x364774` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1238 | `0x364774` | **CBRANCH** | `` | `(ram, 0x36479c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x364780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x364788` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001712, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1241 | `0x364788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x364788` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x364788` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x364788` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x364788` | **COPY** | `(unique, 0x10000846, 8)` | `(const, 0x81202e, 8)` | Direct copy/assignment of a value |
| 1246 | `0x364788` | **CAST** | `(unique, 0x10001712, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1247 | `0x364794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x364798` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000171a, 8), (unique, 0x10001722, 8)` | Direct function call |
| 1249 | `0x364798` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x364798` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x364798` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x364798` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x364798` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x364798` | **PTRSUB** | `(unique, 0x1000171a, 8)` | `(unique, 0x10000ace, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1255 | `0x364798` | **CAST** | `(unique, 0x10001722, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1256 | `0x36479c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1257 | `0x36479c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1258 | `0x36479c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1259 | `0x36479c` | **CBRANCH** | `` | `(ram, 0x36480c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x36479c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x36479c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x36479c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x36479c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3647a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 1265 | `0x3647a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1266 | `0x3647a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1267 | `0x3647a0` | **CBRANCH** | `` | `(ram, 0x3647b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x3647a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 1269 | `0x3647a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1270 | `0x3647a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1271 | `0x3647a4` | **CBRANCH** | `` | `(ram, 0x3647c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x3647ac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810ee9, 8)` | Direct copy/assignment of a value |
| 1273 | `0x3647b0` | **BRANCH** | `` | `(ram, 0x3647c8, 1)` | Unconditional jump to target address |
| 1274 | `0x3647b8` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x81209c, 8)` | Direct copy/assignment of a value |
| 1275 | `0x3647bc` | **BRANCH** | `` | `(ram, 0x3647c8, 1)` | Unconditional jump to target address |
| 1276 | `0x3647c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8120b7, 8)` | Direct copy/assignment of a value |
| 1277 | `0x3647c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3647c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x3647d0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (registe...` | Direct function call |
| 1280 | `0x3647d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3647d0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3647d0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3647d0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3647d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 1285 | `0x3647d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1286 | `0x3647d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1287 | `0x3647d4` | **CBRANCH** | `` | `(ram, 0x3647e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x3647dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8120c9, 8)` | Direct copy/assignment of a value |
| 1289 | `0x3647e0` | **BRANCH** | `` | `(ram, 0x3647ec, 1)` | Unconditional jump to target address |
| 1290 | `0x3647e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8120f7, 8)` | Direct copy/assignment of a value |
| 1291 | `0x3647ec` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3647ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x3647f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x3647f8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000172a, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 1295 | `0x3647f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3647f8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3647f8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3647f8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3647f8` | **CAST** | `(unique, 0x1000172a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1300 | `0x364804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x364808` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001732, 8), (unique, 0x1000173a, 8)` | Direct function call |
| 1302 | `0x364808` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x364808` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x364808` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x364808` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x364808` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x364808` | **PTRSUB** | `(unique, 0x10001732, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1308 | `0x364808` | **CAST** | `(unique, 0x1000173a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1309 | `0x36480c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1310 | `0x36480c` | **CBRANCH** | `` | `(ram, 0x36488c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x36480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x36480c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x36480c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x36480c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x364818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x364820` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001742, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1317 | `0x364820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x364820` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x364820` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x364820` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x364820` | **COPY** | `(unique, 0x1000084e, 8)` | `(const, 0x812106, 8)` | Direct copy/assignment of a value |
| 1322 | `0x364820` | **CAST** | `(unique, 0x10001742, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1323 | `0x36482c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x364834` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000174a, 8), (unique, 0x10001752, 8)` | Direct function call |
| 1325 | `0x364834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x364834` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x364834` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x364834` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x364834` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x364834` | **PTRSUB** | `(unique, 0x1000174a, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1331 | `0x364834` | **CAST** | `(unique, 0x10001752, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1332 | `0x364840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x364848` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000175a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1334 | `0x364848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x364848` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x364848` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x364848` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x364848` | **COPY** | `(unique, 0x1000085e, 8)` | `(const, 0x812146, 8)` | Direct copy/assignment of a value |
| 1339 | `0x364848` | **CAST** | `(unique, 0x1000175a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1340 | `0x36484c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x364854` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001762, 8), (unique, 0x1000176a, 8)` | Direct function call |
| 1342 | `0x364854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x364854` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x364854` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x364854` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x364854` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x364854` | **PTRSUB** | `(unique, 0x10001762, 8)` | `(unique, 0x10000ae6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1348 | `0x364854` | **CAST** | `(unique, 0x1000176a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1349 | `0x364858` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1350 | `0x364858` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1351 | `0x364858` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1352 | `0x364858` | **CBRANCH** | `` | `(ram, 0x364868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x364860` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8121a9, 8)` | Direct copy/assignment of a value |
| 1354 | `0x364864` | **BRANCH** | `` | `(ram, 0x364870, 1)` | Unconditional jump to target address |
| 1355 | `0x36486c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x812192, 8)` | Direct copy/assignment of a value |
| 1356 | `0x364870` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x364870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x364878` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001772, 8), (const, 0x200, 8), (regi...` | Direct function call |
| 1359 | `0x364878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x364878` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x364878` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x364878` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x364878` | **CAST** | `(unique, 0x10001772, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1364 | `0x364884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x364888` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000177a, 8), (unique, 0x10001782, 8)` | Direct function call |
| 1366 | `0x364888` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x364888` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x364888` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x364888` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x364888` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x364888` | **PTRSUB** | `(unique, 0x1000177a, 8)` | `(unique, 0x10000aee, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1372 | `0x364888` | **CAST** | `(unique, 0x10001782, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1373 | `0x36488c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 1374 | `0x36488c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1375 | `0x36488c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1376 | `0x36488c` | **CBRANCH** | `` | `(ram, 0x3648c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x36488c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x36488c` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x36488c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x36488c` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x364898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x3648a0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x1000178a, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1383 | `0x3648a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x3648a0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x3648a0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3648a0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3648a0` | **COPY** | `(unique, 0x1000086e, 8)` | `(const, 0x8121ee, 8)` | Direct copy/assignment of a value |
| 1388 | `0x3648a0` | **CAST** | `(unique, 0x1000178a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1389 | `0x3648ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x3648b0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001792, 8), (unique, 0x1000179a, 8)` | Direct function call |
| 1391 | `0x3648b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3648b0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3648b0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3648b0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3648b0` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x3648b0` | **PTRSUB** | `(unique, 0x10001792, 8)` | `(unique, 0x10000af6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1397 | `0x3648b0` | **CAST** | `(unique, 0x1000179a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1398 | `0x3648b8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81222d, 8)` | Direct copy/assignment of a value |
| 1399 | `0x3648bc` | **BRANCH** | `` | `(ram, 0x3648c8, 1)` | Unconditional jump to target address |
| 1400 | `0x3648c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810efa, 8)` | Direct copy/assignment of a value |
| 1401 | `0x3648c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017a2, 8)` | Load value from memory address |
| 1402 | `0x3648c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x3648c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3648c8` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x3648c8` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x3648c8` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x3648c8` | **CAST** | `(unique, 0x100017a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1408 | `0x3648d4` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x726f6c, 4)` | Direct copy/assignment of a value |
| 1409 | `0x3648dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1410 | `0x3648dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1411 | `0x3648dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1412 | `0x3648dc` | **CBRANCH** | `` | `(ram, 0x364990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x3648e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x3648f0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1415 | `0x3648f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(register, 0x4040, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3648f0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3648f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3648f0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3648f0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3648f0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3648f0` | **COPY** | `(unique, 0x10000876, 8)` | `(const, 0x812239, 8)` | Direct copy/assignment of a value |
| 1422 | `0x3648fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x364900` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017aa, 8), (unique, 0x23700, 8)` | Direct function call |
| 1424 | `0x364900` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x364900` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x364900` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x364900` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x364900` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x364900` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x364900` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x364900` | **PTRSUB** | `(unique, 0x100017aa, 8)` | `(unique, 0x10000afe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1432 | `0x364904` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1433 | `0x364904` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1434 | `0x364904` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1435 | `0x364904` | **CBRANCH** | `` | `(ram, 0x364914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x36490c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8122da, 8)` | Direct copy/assignment of a value |
| 1437 | `0x364910` | **BRANCH** | `` | `(ram, 0x36493c, 1)` | Unconditional jump to target address |
| 1438 | `0x364914` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1439 | `0x364914` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1440 | `0x364914` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1441 | `0x364914` | **CBRANCH** | `` | `(ram, 0x364934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x364920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x364928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x36492c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1445 | `0x36492c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x36492c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x36492c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x36492c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x36492c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x36492c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x36492c` | **COPY** | `(unique, 0x1000087e, 8)` | `(const, 0x812294, 8)` | Direct copy/assignment of a value |
| 1452 | `0x36492c` | **CAST** | `(unique, 0x100017b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1453 | `0x364930` | **BRANCH** | `` | `(ram, 0x364948, 1)` | Unconditional jump to target address |
| 1454 | `0x364938` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x812251, 8)` | Direct copy/assignment of a value |
| 1455 | `0x36493c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x36493c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x364944` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 1458 | `0x364944` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x364944` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x364944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x364944` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x364944` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x364944` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x364948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x364948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x364948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x364948` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x364948` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x364948` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x364950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x364954` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017ba, 8), (unique, 0x23700, 8)` | Direct function call |
| 1472 | `0x364954` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x364954` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x364954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x364954` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x364954` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x364954` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x364954` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x364954` | **PTRSUB** | `(unique, 0x100017ba, 8)` | `(unique, 0x10000b06, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1480 | `0x364958` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xe000, 4)` | Bitwise AND |
| 1481 | `0x36495c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1482 | `0x36495c` | **CBRANCH** | `` | `(ram, 0x364990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x364960` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 1484 | `0x364960` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1485 | `0x364960` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1486 | `0x364960` | **CBRANCH** | `` | `(ram, 0x3649d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1487 | `0x364974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x36497c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1489 | `0x36497c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(unique, 0x100010fe, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x36497c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x10001106, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x36497c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000110a, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x36497c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(unique, 0x10001112, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x36497c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x10001113, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x36497c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x10001114, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x36497c` | **COPY** | `(unique, 0x1000088e, 8)` | `(const, 0x812477, 8)` | Direct copy/assignment of a value |
| 1496 | `0x364988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x36498c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017d2, 8), (unique, 0x23700, 8)` | Direct function call |
| 1498 | `0x36498c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x36498c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x36498c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x36498c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x36498c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x36498c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x36498c` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x36498c` | **PTRSUB** | `(unique, 0x100017d2, 8)` | `(unique, 0x10000b0e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1506 | `0x364990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1507 | `0x364990` | **CBRANCH** | `` | `(ram, 0x364a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x364990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffd98, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x364990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x364990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x364990` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (unique, 0x10001112, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x364990` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (unique, 0x10001113, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x364990` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (unique, 0x10001114, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x364994` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1515 | `0x364994` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1516 | `0x364994` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1517 | `0x364994` | **CBRANCH** | `` | `(ram, 0x3649b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x364998` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1519 | `0x364998` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1520 | `0x364998` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1521 | `0x364998` | **CBRANCH** | `` | `(ram, 0x3649f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x3649a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x3649ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x3649b0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1525 | `0x3649b0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3649b0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3649b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3649b0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x3649b0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x3649b0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3649b0` | **COPY** | `(unique, 0x1000089e, 8)` | `(const, 0x812540, 8)` | Direct copy/assignment of a value |
| 1532 | `0x3649b0` | **CAST** | `(unique, 0x100017f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1533 | `0x3649b4` | **BRANCH** | `` | `(ram, 0x364a14, 1)` | Unconditional jump to target address |
| 1534 | `0x3649c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x3649c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x3649cc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1537 | `0x3649cc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3649cc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3649cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3649cc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3649cc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3649cc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3649cc` | **COPY** | `(unique, 0x100008ae, 8)` | `(const, 0x8125bd, 8)` | Direct copy/assignment of a value |
| 1544 | `0x3649cc` | **CAST** | `(unique, 0x100017da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1545 | `0x3649d0` | **BRANCH** | `` | `(ram, 0x364a38, 1)` | Unconditional jump to target address |
| 1546 | `0x3649d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 1547 | `0x3649d4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3649d4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3649d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3649d4` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3649d4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3649d4` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3649dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (const, 0x1180, 4)` | Bitwise AND |
| 1554 | `0x3649e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1555 | `0x3649e0` | **CBRANCH** | `` | `(ram, 0x364bf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x3649e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1557 | `0x3649e8` | **CBRANCH** | `` | `(ram, 0x364bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x3649f0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81232e, 8)` | Direct copy/assignment of a value |
| 1559 | `0x3649f4` | **BRANCH** | `` | `(ram, 0x364bfc, 1)` | Unconditional jump to target address |
| 1560 | `0x364a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x364a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x364a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x364a10` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1564 | `0x364a10` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x364a10` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x364a10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x364a10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x364a10` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x364a10` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x364a10` | **COPY** | `(unique, 0x10000896, 8)` | `(const, 0x8124d4, 8)` | Direct copy/assignment of a value |
| 1571 | `0x364a10` | **CAST** | `(unique, 0x100017e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1572 | `0x364a10` | **CAST** | `(unique, 0x100017ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1573 | `0x364a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x364a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x364a14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x364a14` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x364a14` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x364a14` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x364a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x364a20` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017fa, 8), (unique, 0x23700, 8)` | Direct function call |
| 1581 | `0x364a20` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x364a20` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x364a20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x364a20` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x364a20` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x364a20` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x364a20` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x364a20` | **PTRSUB** | `(unique, 0x100017fa, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1589 | `0x364a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x364a34` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1591 | `0x364a34` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x364a34` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x364a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x364a34` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x364a34` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x364a34` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x364a34` | **COPY** | `(unique, 0x100008a6, 8)` | `(const, 0x812595, 8)` | Direct copy/assignment of a value |
| 1598 | `0x364a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x364a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x364a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x364a38` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x364a38` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x364a38` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x364a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x364a44` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001802, 8), (unique, 0x23700, 8)` | Direct function call |
| 1606 | `0x364a44` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x364a44` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x364a44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x364a44` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x364a44` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x364a44` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x364a44` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x364a44` | **PTRSUB** | `(unique, 0x10001802, 8)` | `(unique, 0x10000b1e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1614 | `0x364a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x364a48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x364a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x364a48` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x364a48` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x364a48` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x364a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x996138, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1621 | `0x364a58` | **CBRANCH** | `` | `(ram, 0x364b34, 1), (unique, 0x1000066d, 1)` | Conditional branch based on boolean condition |
| 1622 | `0x364a58` | **BOOL_AND** | `(unique, 0x1000066d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1623 | `0x364a5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1624 | `0x364a5c` | **CBRANCH** | `` | `(ram, 0x364a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1625 | `0x364a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99613d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1626 | `0x364a74` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4022000000000000, 8)` | Direct copy/assignment of a value |
| 1627 | `0x364a74` | **CBRANCH** | `` | `(ram, 0x364a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x364a74` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4024000000000000, 8)` | Direct copy/assignment of a value |
| 1629 | `0x364a78` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x364a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x364a84` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1632 | `0x364a84` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x364a84` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x364a84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x364a84` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x364a84` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x364a84` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x364a84` | **COPY** | `(unique, 0x100008b6, 8)` | `(const, 0x8125cd, 8)` | Direct copy/assignment of a value |
| 1639 | `0x364a90` | **BRANCH** | `` | `(ram, 0x364b08, 1)` | Unconditional jump to target address |
| 1640 | `0x364a94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1641 | `0x364a94` | **CBRANCH** | `` | `(ram, 0x364b34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x364aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x364aa8` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1644 | `0x364aa8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x364aa8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x364aa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x364aa8` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x364aa8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x364aa8` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x364aa8` | **COPY** | `(unique, 0x10000856, 8)` | `(const, 0x812106, 8)` | Direct copy/assignment of a value |
| 1651 | `0x364ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x364abc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000180a, 8), (unique, 0x23700, 8)` | Direct function call |
| 1653 | `0x364abc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x364abc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x364abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x364abc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x364abc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x364abc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x364abc` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x364abc` | **PTRSUB** | `(unique, 0x1000180a, 8)` | `(unique, 0x10000b26, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1661 | `0x364ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x364ad0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1663 | `0x364ad0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x364ad0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x364ad0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x364ad0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x364ad0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x364ad0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x364ad0` | **COPY** | `(unique, 0x10000866, 8)` | `(const, 0x812146, 8)` | Direct copy/assignment of a value |
| 1670 | `0x364ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x364adc` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001812, 8), (unique, 0x23700, 8)` | Direct function call |
| 1672 | `0x364adc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x364adc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x364adc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x364adc` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x364adc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x364adc` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x364adc` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x364adc` | **PTRSUB** | `(unique, 0x10001812, 8)` | `(unique, 0x10000b2e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1680 | `0x364af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99613d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1681 | `0x364af4` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4014000000000000, 8)` | Direct copy/assignment of a value |
| 1682 | `0x364af4` | **CBRANCH** | `` | `(ram, 0x364af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1683 | `0x364af4` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4010000000000000, 8)` | Direct copy/assignment of a value |
| 1684 | `0x364af8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x364afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x364b04` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1687 | `0x364b04` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x364b04` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x364b04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x364b04` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x364b04` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x364b04` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x364b04` | **COPY** | `(unique, 0x100008c6, 8)` | `(const, 0x81265b, 8)` | Direct copy/assignment of a value |
| 1694 | `0x364b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x364b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x364b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x364b08` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x364b08` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x364b08` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x364b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x364b10` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000181a, 8), (unique, 0x23700, 8)` | Direct function call |
| 1702 | `0x364b10` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x364b10` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x364b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x364b10` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x364b10` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x364b10` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x364b10` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x364b10` | **PTRSUB** | `(unique, 0x1000181a, 8)` | `(unique, 0x10000b36, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1710 | `0x364b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x364b24` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1712 | `0x364b24` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x364b24` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x364b24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x364b24` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x364b24` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x364b24` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x364b24` | **COPY** | `(unique, 0x100008be, 8)` | `(const, 0x812630, 8)` | Direct copy/assignment of a value |
| 1719 | `0x364b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x364b30` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001822, 8), (unique, 0x23700, 8)` | Direct function call |
| 1721 | `0x364b30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x364b30` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x364b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x364b30` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x364b30` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x364b30` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x364b30` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x364b30` | **PTRSUB** | `(unique, 0x10001822, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1729 | `0x364b34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 1730 | `0x364b34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1731 | `0x364b34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1732 | `0x364b34` | **CBRANCH** | `` | `(ram, 0x364ba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x364b34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x364b34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x364b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x364b34` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x364b34` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x364b34` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x364b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x364b48` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1741 | `0x364b48` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x364b48` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x364b48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x364b48` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x364b48` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x364b48` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x364b48` | **COPY** | `(unique, 0x100008ce, 8)` | `(const, 0x8126ac, 8)` | Direct copy/assignment of a value |
| 1748 | `0x364b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x364b5c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000182a, 8), (unique, 0x23700, 8)` | Direct function call |
| 1750 | `0x364b5c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x364b5c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x364b5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x364b5c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x364b5c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x364b5c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x364b5c` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x364b5c` | **PTRSUB** | `(unique, 0x1000182a, 8)` | `(unique, 0x10000b46, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1758 | `0x364b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x364b70` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1760 | `0x364b70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x364b70` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x364b70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x364b70` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x364b70` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x364b70` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x364b70` | **COPY** | `(unique, 0x100008d6, 8)` | `(const, 0x812701, 8)` | Direct copy/assignment of a value |
| 1767 | `0x364b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x364b7c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10001832, 8), (unique, 0x23700, 8)` | Direct function call |
| 1769 | `0x364b7c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x364b7c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x364b7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x364b7c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x364b7c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x364b7c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x364b7c` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x364b7c` | **PTRSUB** | `(unique, 0x10001832, 8)` | `(unique, 0x10000b4e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1777 | `0x364b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x364b90` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1779 | `0x364b90` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x364b90` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x364b90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x364b90` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x364b90` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x364b90` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x364b90` | **COPY** | `(unique, 0x100008de, 8)` | `(const, 0x812759, 8)` | Direct copy/assignment of a value |
| 1786 | `0x364b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x364b9c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000183a, 8), (unique, 0x23700, 8)` | Direct function call |
| 1788 | `0x364b9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x364b9c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x364b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x364b9c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x364b9c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x364b9c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x364b9c` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x364b9c` | **PTRSUB** | `(unique, 0x1000183a, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1796 | `0x364ba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x364ba0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x364ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x364ba0` | **MULTIEQUAL** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x364ba0` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x364ba0` | **MULTIEQUAL** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x364ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x364bb0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x10001842, 8), (const, 0x200, 8), (uniq...` | Direct function call |
| 1804 | `0x364bb0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x364bb0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x364bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x364bb0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x364bb0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x364bb0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x364bb0` | **COPY** | `(unique, 0x100006be, 8)` | `(const, 0x81161c, 8)` | Direct copy/assignment of a value |
| 1811 | `0x364bb0` | **CAST** | `(unique, 0x10001842, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1812 | `0x364bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x364bc0` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000184a, 8), (unique, 0x10001852, 8)` | Direct function call |
| 1814 | `0x364bc0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x364bc0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x364bc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x364bc0` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x364bc0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x364bc0` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x364bc0` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x364bc0` | **PTRSUB** | `(unique, 0x1000184a, 8)` | `(unique, 0x10000b5e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1822 | `0x364bc0` | **CAST** | `(unique, 0x10001852, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1823 | `0x364bc4` | **INT_ADD** | `(unique, 0x1000185a, 8)` | `(unique, 0x1000060c, 8), (const, 0x28, 8)` | Integer addition |
| 1824 | `0x364bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1825 | `0x364bc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000185a, 8)` | Type cast without changing bit representation |
| 1826 | `0x364bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 1827 | `0x364bd0` | **CBRANCH** | `` | `(ram, 0x364c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1828 | `0x364bf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1829 | `0x364bf0` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 1830 | `0x364bf0` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 1831 | `0x364bf0` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |
| 1832 | `0x364bf8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8123bf, 8)` | Direct copy/assignment of a value |
| 1833 | `0x364bfc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x364bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x364c04` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (registe...` | Direct function call |
| 1836 | `0x364c04` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x364c04` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x364c04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x364c04` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x364c04` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x364c04` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x364c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x364c14` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017c2, 8), (unique, 0x23700, 8)` | Direct function call |
| 1844 | `0x364c14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x364c14` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x364c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x364c14` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x364c14` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x364c14` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x364c14` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x364c14` | **PTRSUB** | `(unique, 0x100017c2, 8)` | `(unique, 0x10000b66, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1852 | `0x364c18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 1853 | `0x364c18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1854 | `0x364c18` | **INT_NOTEQUAL** | `(unique, 0x10001135, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1855 | `0x364c18` | **CBRANCH** | `` | `(ram, 0x364968, 1), (unique, 0x10001135, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x10001136, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x1000113e, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x10001142, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x1000114a, 1)` | `(ram, 0x996138, 1), (ram, 0x996138, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x1000114b, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x364c18` | **MULTIEQUAL** | `(unique, 0x1000114c, 4)` | `(ram, 0x996140, 4), (ram, 0x996140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x364c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x364c2c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 1864 | `0x364c2c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(unique, 0x10001136, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x364c2c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x1000113e, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x364c2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001142, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x364c2c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(unique, 0x1000114a, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x364c2c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x1000114b, 1), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x364c2c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(unique, 0x1000114c, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x364c2c` | **COPY** | `(unique, 0x10000886, 8)` | `(const, 0x81241a, 8)` | Direct copy/assignment of a value |
| 1871 | `0x364c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x364c3c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100017ca, 8), (unique, 0x23700, 8)` | Direct function call |
| 1873 | `0x364c3c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x364c3c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x364c3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x364c3c` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x364c3c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x364c3c` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x364c3c` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(const, 0x0, 8), (const, 0x99819c, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x364c3c` | **PTRSUB** | `(unique, 0x100017ca, 8)` | `(unique, 0x10000b6e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1881 | `0x364c40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 1882 | `0x364c40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1883 | `0x364c40` | **INT_NOTEQUAL** | `(unique, 0x100010fd, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1884 | `0x364c40` | **CBRANCH** | `` | `(ram, 0x36496c, 1), (unique, 0x100010fd, 1)` | Conditional branch based on boolean condition |
| 1885 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x100010fe, 8)` | `(stack, 0xfffffffffffffd98, 8), (unique, 0x10001136, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x10001106, 4)` | `(stack, 0xfffffffffffffda0, 4), (unique, 0x1000113e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x1000110a, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10001142, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x10001112, 1)` | `(ram, 0x996138, 1), (unique, 0x1000114a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x10001113, 1)` | `(ram, 0x99613d, 1), (unique, 0x1000114b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x364c40` | **MULTIEQUAL** | `(unique, 0x10001114, 4)` | `(ram, 0x996140, 4), (unique, 0x1000114c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x364c48` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1892 | `0x364c48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1893 | `0x364c48` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x364c48` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x364c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x364c48` | **INDIRECT** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x364c48` | **COPY** | `(ram, 0x996138, 1)` | `(ram, 0x996138, 1)` | Direct copy/assignment of a value |
| 1898 | `0x364c48` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x364c48` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 1900 | `0x364c48` | **INDIRECT** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x364c48` | **COPY** | `(ram, 0x996140, 4)` | `(ram, 0x996140, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4000, 4) | ? | — | 196 | 3392 | 3196 |
| lVar3 | (unique, 0x1000060c, 8) | ? | — | 42 | 3847 | 3805 |
| bVar4 | (register, 0x108, 1) | ? | — | 1165 | 12391 | 11226 |
| local_268 | (unique, 0x100010fe, 8) | ? | — | 9624 | 13365 | 3741 |
| local_268 | (unique, 0x10001136, 8) | ? | — | 9622 | 13395 | 3773 |
| local_268 | (register, 0x4040, 8) | ? | — | 2153 | 9653 | 7500 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9614 | 9615 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9615 | 9617 | 2 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9616 | 9660 | 44 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9617 | 9660 | 43 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9618 | 9660 | 42 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9618 | 13395 | 3777 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9624 | 9625 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9625 | 9653 | 28 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9626 | 9659 | 33 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9628 | 9658 | 30 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9626 | 9657 | 31 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9619 | 9620 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9627 | 9658 | 31 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9629 | 9658 | 29 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9629 | 9630 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9630 | 9657 | 27 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9631 | 9657 | 26 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9631 | 9659 | 28 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9632 | 9659 | 27 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9637 | 9650 | 13 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9632 | 9633 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9633 | 9634 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9634 | 9635 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9635 | 9636 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9636 | 9650 | 14 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9638 | 9650 | 12 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9638 | 9639 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9639 | 9640 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9640 | 9656 | 16 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9641 | 9656 | 15 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9641 | 9642 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9642 | 9643 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9643 | 9644 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9644 | 9645 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9645 | 9646 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9646 | 9655 | 9 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9647 | 9655 | 8 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9647 | 9648 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9648 | 9649 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9620 | 9621 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9621 | 13395 | 3774 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9622 | 9623 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9623 | 13365 | 3742 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 9649 | 9649 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 727 | 3064 | 2337 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 921 | 3083 | 2162 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2816 | 7954 | 5138 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2791 | 7954 | 5163 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2796 | 7954 | 5158 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2460 | 7957 | 5497 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2435 | 7957 | 5522 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2440 | 7957 | 5517 |
| iVar5 | (register, 0x4000, 4) | ? | — | 391 | 402 | 11 |
| iVar5 | (register, 0x4000, 4) | ? | — | 2917 | 2928 | 11 |
| local_260 | (unique, 0x10001106, 4) | ? | — | 9830 | 13366 | 3536 |
| local_260 | (unique, 0x1000113e, 4) | ? | — | 9828 | 13396 | 3568 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 2159 | 9859 | 7700 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9820 | 9821 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9821 | 9823 | 2 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9822 | 9866 | 44 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9823 | 9866 | 43 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9824 | 9866 | 42 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9824 | 13396 | 3572 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9830 | 9831 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9831 | 9859 | 28 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9832 | 9865 | 33 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9834 | 9864 | 30 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9832 | 9863 | 31 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9825 | 9826 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9833 | 9864 | 31 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9835 | 9864 | 29 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9835 | 9836 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9836 | 9863 | 27 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9837 | 9863 | 26 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9837 | 9865 | 28 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9838 | 9865 | 27 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9843 | 9856 | 13 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9838 | 9839 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9839 | 9840 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9840 | 9841 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9841 | 9842 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9842 | 9856 | 14 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9844 | 9856 | 12 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9844 | 9845 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9845 | 9846 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9846 | 9862 | 16 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9847 | 9862 | 15 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9847 | 9848 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9848 | 9849 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9849 | 9850 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9850 | 9851 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9851 | 9852 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9852 | 9861 | 9 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9853 | 9861 | 8 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9853 | 9854 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9854 | 9855 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9826 | 9827 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9827 | 13396 | 3569 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9828 | 9829 | 1 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9829 | 13366 | 3537 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | ? | — | 9855 | 9855 | 0 |
| local_68 | (unique, 0x100010ef, 8) | ? | — | 9959 | 13360 | 3401 |
| local_68 | (unique, 0x1000110a, 8) | ? | — | 10036 | 13367 | 3331 |
| local_68 | (unique, 0x10001127, 8) | ? | — | 9951 | 13390 | 3439 |
| local_68 | (unique, 0x10001142, 8) | ? | — | 10034 | 13397 | 3363 |
| local_68 | (register, 0x4040, 8) | ? | — | 43 | 9890 | 9847 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9890 | 9891 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9891 | 9892 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9892 | 9893 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9893 | 9894 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9894 | 9895 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9895 | 9896 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9896 | 9897 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9897 | 9898 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9898 | 9899 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9899 | 10091 | 192 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9900 | 9901 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9901 | 9902 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9902 | 9903 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9903 | 9904 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9904 | 9905 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9905 | 9906 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9906 | 9907 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9907 | 10092 | 185 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9908 | 9909 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9909 | 9910 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9910 | 9911 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9911 | 9912 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9912 | 10092 | 180 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9913 | 9914 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9914 | 10092 | 178 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9915 | 10095 | 180 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9915 | 9916 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9916 | 9917 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9917 | 9918 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9918 | 10095 | 177 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9919 | 10095 | 176 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9919 | 9920 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9920 | 9921 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9921 | 9922 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9922 | 10091 | 169 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9923 | 10091 | 168 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9923 | 9924 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9924 | 9925 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9925 | 9926 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9926 | 10094 | 168 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9927 | 9928 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9928 | 10094 | 166 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9929 | 10094 | 165 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9929 | 9930 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9930 | 10093 | 163 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9931 | 9932 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9932 | 9933 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9933 | 9934 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9934 | 9935 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9935 | 9936 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9936 | 10093 | 157 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9937 | 10093 | 156 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9937 | 9938 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9938 | 10090 | 152 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9939 | 10090 | 151 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9939 | 9940 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9940 | 10089 | 149 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9941 | 10089 | 148 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9941 | 9942 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9942 | 9943 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9943 | 9944 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9944 | 10088 | 144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9945 | 10088 | 143 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9945 | 9946 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9946 | 10087 | 141 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9947 | 13390 | 3443 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9959 | 9960 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9960 | 9961 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9961 | 9962 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9962 | 10083 | 121 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9963 | 10083 | 120 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9963 | 9964 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9964 | 10082 | 118 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9965 | 10082 | 117 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9965 | 9966 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9966 | 10081 | 115 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9967 | 10081 | 114 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9967 | 9968 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9968 | 10080 | 112 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9969 | 9970 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9970 | 9971 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9971 | 9972 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9972 | 9973 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9973 | 9974 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9974 | 9975 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9975 | 9976 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9976 | 9977 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9977 | 9978 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9978 | 9979 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9979 | 9980 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9980 | 9981 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9981 | 9982 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9982 | 9983 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9983 | 9984 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9984 | 9985 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9985 | 9986 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9986 | 9987 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9987 | 9988 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9988 | 9989 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9989 | 9990 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9990 | 9991 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9991 | 9992 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9992 | 10079 | 87 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9993 | 9994 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9994 | 9995 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9995 | 9996 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9996 | 9997 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9997 | 9998 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9998 | 10079 | 81 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10079 | 10080 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9947 | 9948 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9948 | 9949 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9949 | 9950 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9950 | 13390 | 3440 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9951 | 9952 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9952 | 9953 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9953 | 9954 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9954 | 9955 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9955 | 9956 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9956 | 9957 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9957 | 9958 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9958 | 13360 | 3402 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9999 | 10080 | 81 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9999 | 10000 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10000 | 10007 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10007 | 10008 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10008 | 10078 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10001 | 10002 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10002 | 10003 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10003 | 10004 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10004 | 10005 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10005 | 10006 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10006 | 10078 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10009 | 10078 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10009 | 10010 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10010 | 10077 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10011 | 10012 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10012 | 10077 | 65 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10013 | 10077 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10013 | 10014 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10014 | 10076 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10015 | 10076 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10015 | 10016 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10016 | 10017 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10017 | 10075 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10018 | 10075 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10018 | 10019 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10019 | 10020 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10020 | 10021 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10021 | 10022 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10022 | 10023 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10023 | 10074 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10024 | 10074 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10024 | 10025 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10025 | 10073 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10026 | 10073 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10026 | 10027 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10027 | 10029 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10028 | 10072 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10029 | 10072 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10030 | 10072 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10030 | 13397 | 3367 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10036 | 10037 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10037 | 10065 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10038 | 10071 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10040 | 10070 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10038 | 10069 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10031 | 10032 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10039 | 10070 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10041 | 10070 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10041 | 10042 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10042 | 10069 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10043 | 10069 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10043 | 10071 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10044 | 10071 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10049 | 10062 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10044 | 10045 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10045 | 10046 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10046 | 10047 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10047 | 10048 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10048 | 10062 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10050 | 10062 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10050 | 10051 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10051 | 10052 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10052 | 10068 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10053 | 10068 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10053 | 10054 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10054 | 10055 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10055 | 10056 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10056 | 10057 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10057 | 10058 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10058 | 10067 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10059 | 10067 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10059 | 10060 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2648 | 10061 | 7413 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10032 | 10033 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10033 | 13397 | 3364 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10034 | 10035 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10035 | 13367 | 3332 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10061 | 10061 | 0 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 660 | 6806 | 6146 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3409 | 6806 | 3397 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 934 | 6799 | 5865 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3401 | 6799 | 3398 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1704 | 6789 | 5085 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3198 | 6789 | 3591 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1781 | 6788 | 5007 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3190 | 6788 | 3598 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1834 | 6786 | 4952 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3070 | 6786 | 3716 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1933 | 6784 | 4851 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3051 | 6784 | 3733 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1957 | 6783 | 4826 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3043 | 6783 | 3740 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2071 | 6782 | 4711 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3035 | 6782 | 3747 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2147 | 7438 | 5291 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3027 | 7438 | 4411 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2211 | 6777 | 4566 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 3019 | 6777 | 3758 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2939 | 6767 | 3828 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2980 | 6767 | 3787 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 674 | 6806 | 6132 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 948 | 6799 | 5851 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1718 | 6789 | 5071 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1795 | 6788 | 4993 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1848 | 6786 | 4938 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 3082 | 6786 | 3704 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 3092 | 6786 | 3694 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1947 | 6784 | 4837 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 3062 | 6784 | 3722 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 1978 | 6783 | 4805 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 2085 | 6782 | 4697 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 2225 | 6777 | 4552 |
| pcVar6 | (register, 0x4010, 8) | ? | — | 2953 | 6767 | 3814 |
| pcVar6 | (register, 0x4040, 8) | ? | — | 7438 | 13609 | 6171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_268 | (unique, 0x100010fe, 8) | 0x364c40 | INDIRECT@0x36497c, MULTIEQUAL@0x364990 |
| local_268 | (unique, 0x10001136, 8) | 0x364c18 | INDIRECT@0x364c2c, MULTIEQUAL@0x364c40 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364948 | INDIRECT@0x364954 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364990 | INDIRECT@0x3649cc, INDIRECT@0x364a10, INDIRECT@0x3649b0, MULTIEQUAL@0x364a48 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364a14 | INDIRECT@0x364a20 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364a38 | INDIRECT@0x364a44 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364a48 | INDIRECT@0x364aa8, INDIRECT@0x364a84, MULTIEQUAL@0x364b34, MULTIEQUAL@0x364b34 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364b08 | INDIRECT@0x364b10 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364b34 | INDIRECT@0x364b48, MULTIEQUAL@0x364ba0 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x364ba0 | INDIRECT@0x364bb0 |
| dVar7 | (register, 0x5000, 8) | 0x364af8 | CALL@0x364b04 |
| dVar7 | (register, 0x5000, 8) | 0x364a78 | CALL@0x364a84 |
| local_260 | (unique, 0x10001106, 4) | 0x364c40 | INDIRECT@0x36497c, MULTIEQUAL@0x364990 |
| local_260 | (unique, 0x1000113e, 4) | 0x364c18 | INDIRECT@0x364c2c, MULTIEQUAL@0x364c40 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364948 | INDIRECT@0x364954 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364990 | INDIRECT@0x3649cc, INDIRECT@0x364a10, INDIRECT@0x3649b0, MULTIEQUAL@0x364a48 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364a14 | INDIRECT@0x364a20 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364a38 | INDIRECT@0x364a44 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364a48 | INDIRECT@0x364aa8, INDIRECT@0x364a84, MULTIEQUAL@0x364b34, MULTIEQUAL@0x364b34 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364b08 | INDIRECT@0x364b10 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364b34 | INDIRECT@0x364b48, MULTIEQUAL@0x364ba0 |
| local_260 | (stack, 0xfffffffffffffda0, 4) | 0x364ba0 | INDIRECT@0x364bb0 |
| local_68 | (unique, 0x100010ef, 8) | 0x364258 | INDIRECT@0x36426c, MULTIEQUAL@0x3642a4 |
| local_68 | (unique, 0x1000110a, 8) | 0x364c40 | INDIRECT@0x36497c, MULTIEQUAL@0x364990 |
| local_68 | (unique, 0x10001127, 8) | 0x364580 | INDIRECT@0x364594, MULTIEQUAL@0x364258 |
| local_68 | (unique, 0x10001142, 8) | 0x364c18 | INDIRECT@0x364c2c, MULTIEQUAL@0x364c40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x363fa8 | INDIRECT@0x363fbc, MULTIEQUAL@0x363ff4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x363ff4 | INDIRECT@0x364008, MULTIEQUAL@0x364040 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364040 | INDIRECT@0x364050 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3640c0 | INDIRECT@0x3640d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364164 | INDIRECT@0x364178, MULTIEQUAL@0x36418c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36418c | INDIRECT@0x3641a0, MULTIEQUAL@0x3641b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3641b4 | INDIRECT@0x3641e4, MULTIEQUAL@0x36421c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36421c | INDIRECT@0x36423c, MULTIEQUAL@0x364250 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364250 | INDIRECT@0x364548, MULTIEQUAL@0x364580 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3642a4 | INDIRECT@0x3642c0, MULTIEQUAL@0x3642d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3642d4 | INDIRECT@0x3642fc, MULTIEQUAL@0x364310, MULTIEQUAL@0x364310 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364310 | INDIRECT@0x364320 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36452c | MULTIEQUAL@0x36461c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36461c | INDIRECT@0x364624 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3646e0 | INDIRECT@0x3646e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364764 | INDIRECT@0x364788, MULTIEQUAL@0x36479c, MULTIEQUAL@0x36479c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36479c | INDIRECT@0x3647d0, MULTIEQUAL@0x36480c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36480c | INDIRECT@0x364820, MULTIEQUAL@0x36488c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36488c | INDIRECT@0x3648a0, MULTIEQUAL@0x3648c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3648c8 | INDIRECT@0x3648f0, MULTIEQUAL@0x364990 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364948 | INDIRECT@0x364954 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364990 | INDIRECT@0x3649cc, INDIRECT@0x364a10, INDIRECT@0x3649b0, MULTIEQUAL@0x364a48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364a14 | INDIRECT@0x364a20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364a38 | INDIRECT@0x364a44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364a48 | INDIRECT@0x364aa8, INDIRECT@0x364a84, MULTIEQUAL@0x364b34, MULTIEQUAL@0x364b34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364b08 | INDIRECT@0x364b10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364b34 | INDIRECT@0x364b48, MULTIEQUAL@0x364ba0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x364ba0 | INDIRECT@0x364bb0 |
| pcVar6 | (register, 0x4010, 8) | 0x3640a4 | CALL@0x3640ac |
| pcVar6 | (register, 0x4010, 8) | 0x3641dc | CALL@0x3641e4 |
| pcVar6 | (register, 0x4010, 8) | 0x36461c | CALL@0x364624 |
| pcVar6 | (register, 0x4010, 8) | 0x3646e0 | CALL@0x3646e8 |
| pcVar6 | (register, 0x4010, 8) | 0x364748 | CALL@0x364750 |
| pcVar6 | (register, 0x4010, 8) | 0x3647c8 | CALL@0x3647d0 |
| pcVar6 | (register, 0x4010, 8) | 0x3647ec | CALL@0x3647f8 |
| pcVar6 | (register, 0x4010, 8) | 0x364870 | CALL@0x364878 |
| pcVar6 | (register, 0x4010, 8) | 0x36493c | CALL@0x364944 |
| pcVar6 | (register, 0x4010, 8) | 0x364bfc | CALL@0x364c04 |
| pcVar6 | (register, 0x4040, 8) | 0x3648c8 | CAST@0x3648c8 |

### SSA Def-Use Graph

Nodes: 348 | Edges: 808

## Decompiler AST

Nodes: 3923 | Edges: 3922

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x363dbc | — |
| block_1 | BlockNode | B1 | 0x363e98 | — |
| block_2 | BlockNode | B2 | 0x363f24 | — |
| block_3 | BlockNode | B3 | 0x363f7c | — |
| block_4 | BlockNode | B4 | 0x363f84 | — |
| block_5 | BlockNode | B5 | 0x363fa8 | — |
| block_6 | BlockNode | B6 | 0x363fac | — |
| block_7 | BlockNode | B7 | 0x363ff4 | — |
| block_8 | BlockNode | B8 | 0x363ff8 | — |
| block_9 | BlockNode | B9 | 0x364040 | — |
| block_10 | BlockNode | B10 | 0x36408c | — |
| block_11 | BlockNode | B11 | 0x36409c | — |
| block_12 | BlockNode | B12 | 0x364090 | — |
| block_13 | BlockNode | B13 | 0x3640a4 | — |
| block_14 | BlockNode | B14 | 0x3640c0 | — |
| block_15 | BlockNode | B15 | 0x3640ec | — |
| block_16 | BlockNode | B16 | 0x364164 | — |
| block_17 | BlockNode | B17 | 0x364168 | — |
| block_18 | BlockNode | B18 | 0x36418c | — |
| block_19 | BlockNode | B19 | 0x364190 | — |
| block_20 | BlockNode | B20 | 0x3641b4 | — |
| block_21 | BlockNode | B21 | 0x3641c4 | — |
| block_22 | BlockNode | B22 | 0x3641d4 | — |
| block_23 | BlockNode | B23 | 0x3641c8 | — |
| block_24 | BlockNode | B24 | 0x3641dc | — |
| block_25 | BlockNode | B25 | 0x36421c | — |
| block_26 | BlockNode | B26 | 0x36422c | — |
| block_27 | BlockNode | B27 | 0x364250 | — |
| block_28 | BlockNode | B28 | 0x364538 | — |
| block_29 | BlockNode | B29 | 0x364580 | — |
| block_30 | BlockNode | B30 | 0x364584 | — |
| block_31 | BlockNode | B31 | 0x364258 | — |
| block_32 | BlockNode | B32 | 0x36425c | — |
| block_33 | BlockNode | B33 | 0x3642a4 | — |
| block_34 | BlockNode | B34 | 0x3642b0 | — |
| block_35 | BlockNode | B35 | 0x3642d4 | — |
| block_36 | BlockNode | B36 | 0x3642e8 | — |
| block_37 | BlockNode | B37 | 0x3642ec | — |
| block_38 | BlockNode | B38 | 0x364310 | — |
| block_39 | BlockNode | B39 | 0x364614 | — |
| block_40 | BlockNode | B40 | 0x364338 | — |
| block_41 | BlockNode | B41 | 0x3644c4 | — |
| block_42 | BlockNode | B42 | 0x36452c | — |
| block_43 | BlockNode | B43 | 0x36461c | — |
| block_44 | BlockNode | B44 | 0x364670 | — |
| block_45 | BlockNode | B45 | 0x36463c | — |
| block_46 | BlockNode | B46 | 0x3646e0 | — |
| block_47 | BlockNode | B47 | 0x364720 | — |
| block_48 | BlockNode | B48 | 0x364724 | — |
| block_49 | BlockNode | B49 | 0x3646fc | — |
| block_50 | BlockNode | B50 | 0x36470c | — |
| block_51 | BlockNode | B51 | 0x364730 | — |
| block_52 | BlockNode | B52 | 0x364740 | — |
| block_53 | BlockNode | B53 | 0x364734 | — |
| block_54 | BlockNode | B54 | 0x364714 | — |
| block_55 | BlockNode | B55 | 0x364748 | — |
| block_56 | BlockNode | B56 | 0x364764 | — |
| block_57 | BlockNode | B57 | 0x364774 | — |
| block_58 | BlockNode | B58 | 0x364778 | — |
| block_59 | BlockNode | B59 | 0x36479c | — |
| block_60 | BlockNode | B60 | 0x3647a0 | — |
| block_61 | BlockNode | B61 | 0x3647b4 | — |
| block_62 | BlockNode | B62 | 0x3647a4 | — |
| block_63 | BlockNode | B63 | 0x3647c0 | — |
| block_64 | BlockNode | B64 | 0x3647a8 | — |
| block_65 | BlockNode | B65 | 0x3647c8 | — |
| block_66 | BlockNode | B66 | 0x3647e4 | — |
| block_67 | BlockNode | B67 | 0x3647d8 | — |
| block_68 | BlockNode | B68 | 0x3647ec | — |
| block_69 | BlockNode | B69 | 0x36480c | — |
| block_70 | BlockNode | B70 | 0x364810 | — |
| block_71 | BlockNode | B71 | 0x364868 | — |
| block_72 | BlockNode | B72 | 0x36485c | — |
| block_73 | BlockNode | B73 | 0x364870 | — |
| block_74 | BlockNode | B74 | 0x36488c | — |
| block_75 | BlockNode | B75 | 0x3648c0 | — |
| block_76 | BlockNode | B76 | 0x364890 | — |
| block_77 | BlockNode | B77 | 0x3648c8 | — |
| block_78 | BlockNode | B78 | 0x3648e0 | — |
| block_79 | BlockNode | B79 | 0x364914 | — |
| block_80 | BlockNode | B80 | 0x364934 | — |
| block_81 | BlockNode | B81 | 0x364918 | — |
| block_82 | BlockNode | B82 | 0x364908 | — |
| block_83 | BlockNode | B83 | 0x36493c | — |
| block_84 | BlockNode | B84 | 0x364948 | — |
| block_85 | BlockNode | B85 | 0x364960 | — |
| block_86 | BlockNode | B86 | 0x3649d4 | — |
| block_87 | BlockNode | B87 | 0x3649e4 | — |
| block_88 | BlockNode | B88 | 0x364bf4 | — |
| block_89 | BlockNode | B89 | 0x3649ec | — |
| block_90 | BlockNode | B90 | 0x364bfc | — |
| block_91 | BlockNode | B91 | 0x364c18 | — |
| block_92 | BlockNode | B92 | 0x364c1c | — |
| block_93 | BlockNode | B93 | 0x364c40 | — |
| block_94 | BlockNode | B94 | 0x36496c | — |
| block_95 | BlockNode | B95 | 0x364990 | — |
| block_96 | BlockNode | B96 | 0x364994 | — |
| block_97 | BlockNode | B97 | 0x3649b8 | — |
| block_98 | BlockNode | B98 | 0x364998 | — |
| block_99 | BlockNode | B99 | 0x3649f8 | — |
| block_100 | BlockNode | B100 | 0x36499c | — |
| block_101 | BlockNode | B101 | 0x364a14 | — |
| block_102 | BlockNode | B102 | 0x364a38 | — |
| block_103 | BlockNode | B103 | 0x364a48 | — |
| block_104 | BlockNode | B104 | 0x364a5c | — |
| block_105 | BlockNode | B105 | 0x364a94 | — |
| block_106 | BlockNode | B106 | 0x364a98 | — |
| block_107 | BlockNode | B107 | 0x364af4 | — |
| block_108 | BlockNode | B108 | 0x364af8 | — |
| block_109 | BlockNode | B109 | 0x364a60 | — |
| block_110 | BlockNode | B110 | 0x364a74 | — |
| block_111 | BlockNode | B111 | 0x364a78 | — |
| block_112 | BlockNode | B112 | 0x364b08 | — |
| block_113 | BlockNode | B113 | 0x364b34 | — |
| block_114 | BlockNode | B114 | 0x364b38 | — |
| block_115 | BlockNode | B115 | 0x364ba0 | — |
| block_116 | BlockNode | B116 | 0x364bd4 | — |
| block_117 | BlockNode | B117 | 0x364c48 | — |
| stmt_0 | StmtNode | call | 0x363ddc | 0 |
| expr_1 | ExprNode | (unique, 0x1000060c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x363de0 | 1 |
| expr_3 | ExprNode | (unique, 0x10001152, 8) (unique, 0x1000060c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x363de0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x363de0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001152, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x363df0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_10 | StmtNode | call | 0x363dfc | 5 |
| expr_11 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x1000115a, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_12 | StmtNode | assignment | 0x363dfc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x363dfc | 7 |
| expr_15 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x363dfc | 8 |
| expr_17 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x363dfc | 9 |
| expr_19 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x363dfc | 10 |
| expr_21 | ExprNode | (unique, 0x100006c6, 8) (const, 0x8116b4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x363dfc | 11 |
| expr_23 | ExprNode | (unique, 0x1000115a, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x363e08 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_26 | StmtNode | call | 0x363e10 | 13 |
| expr_27 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10001162, 8), (unique, 0x1000116a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x363e10 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x363e10 | 15 |
| expr_31 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x363e10 | 16 |
| expr_33 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x363e10 | 17 |
| expr_35 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x363e10 | 18 |
| expr_37 | ExprNode | (unique, 0x100008e6, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x363e10 | 19 |
| expr_39 | ExprNode | (unique, 0x10001162, 8) (unique, 0x100008e6, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x363e10 | 20 |
| expr_41 | ExprNode | (unique, 0x1000116a, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x363e1c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_44 | StmtNode | call | 0x363e24 | 22 |
| expr_45 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x10001172, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_46 | StmtNode | assignment | 0x363e24 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x363e24 | 24 |
| expr_49 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x65, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x363e24 | 25 |
| expr_51 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x363e24 | 26 |
| expr_53 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x363e24 | 27 |
| expr_55 | ExprNode | (unique, 0x100006ce, 8) (const, 0x8116c2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x363e24 | 28 |
| expr_57 | ExprNode | (unique, 0x10001172, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x363e28 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_60 | StmtNode | call | 0x363e30 | 30 |
| expr_61 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000117a, 8), (unique, 0x10001182, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x363e30 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x363e30 | 32 |
| expr_65 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x363e30 | 33 |
| expr_67 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x363e30 | 34 |
| expr_69 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x6f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x363e30 | 35 |
| expr_71 | ExprNode | (unique, 0x100008ee, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x363e30 | 36 |
| expr_73 | ExprNode | (unique, 0x1000117a, 8) (unique, 0x100008ee, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x363e30 | 37 |
| expr_75 | ExprNode | (unique, 0x10001182, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x363e3c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_78 | StmtNode | call | 0x363e44 | 39 |
| expr_79 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x1000118a, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_80 | StmtNode | assignment | 0x363e44 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x363e44 | 41 |
| expr_83 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x363e44 | 42 |
| expr_85 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x81, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x363e44 | 43 |
| expr_87 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x363e44 | 44 |
| expr_89 | ExprNode | (unique, 0x100006d6, 8) (const, 0x8116d9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x363e44 | 45 |
| expr_91 | ExprNode | (unique, 0x1000118a, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x363e48 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_94 | StmtNode | call | 0x363e50 | 47 |
| expr_95 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10001192, 8), (unique, 0x1000119a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x363e50 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x363e50 | 49 |
| expr_99 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x363e50 | 50 |
| expr_101 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x363e50 | 51 |
| expr_103 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x363e50 | 52 |
| expr_105 | ExprNode | (unique, 0x100008f6, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x363e50 | 53 |
| expr_107 | ExprNode | (unique, 0x10001192, 8) (unique, 0x100008f6, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x363e50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000119a, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x363e5c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_112 | StmtNode | call | 0x363e64 | 56 |
| expr_113 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100011a2, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_114 | StmtNode | assignment | 0x363e64 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x363e64 | 58 |
| expr_117 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x363e64 | 59 |
| expr_119 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x363e64 | 60 |
| expr_121 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x9d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x363e64 | 61 |
| expr_123 | ExprNode | (unique, 0x100006de, 8) (const, 0x8116f2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x363e64 | 62 |
| expr_125 | ExprNode | (unique, 0x100011a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x363e68 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_128 | StmtNode | call | 0x363e70 | 64 |
| expr_129 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100011aa, 8), (unique, 0x100011b2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x363e70 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x363e70 | 66 |
| expr_133 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xa7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x363e70 | 67 |
| expr_135 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xa7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x363e70 | 68 |
| expr_137 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xa7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x363e70 | 69 |
| expr_139 | ExprNode | (unique, 0x100008fe, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x363e70 | 70 |
| expr_141 | ExprNode | (unique, 0x100011aa, 8) (unique, 0x100008fe, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x363e70 | 71 |
| expr_143 | ExprNode | (unique, 0x100011b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x363e7c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_146 | StmtNode | call | 0x363e84 | 73 |
| expr_147 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100011ba, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_148 | StmtNode | assignment | 0x363e84 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x363e84 | 75 |
| expr_151 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xb9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x363e84 | 76 |
| expr_153 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xb9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x363e84 | 77 |
| expr_155 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x363e84 | 78 |
| expr_157 | ExprNode | (unique, 0x100006e6, 8) (const, 0x81170b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x363e84 | 79 |
| expr_159 | ExprNode | (unique, 0x100011ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x363e88 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_162 | StmtNode | call | 0x363e90 | 81 |
| expr_163 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100011c2, 8), (unique, 0x100011ca, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x363e90 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x363e90 | 83 |
| expr_167 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xc3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x363e90 | 84 |
| expr_169 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xc3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x363e90 | 85 |
| expr_171 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xc3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x363e90 | 86 |
| expr_173 | ExprNode | (unique, 0x10000906, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x363e90 | 87 |
| expr_175 | ExprNode | (unique, 0x100011c2, 8) (unique, 0x10000906, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x363e90 | 88 |
| expr_177 | ExprNode | (unique, 0x100011ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x363e94 | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x363e94 | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x363e94 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x363e94 | 92 |
| expr_185 | ExprNode | None (ram, 0x364040, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x363ea0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_188 | StmtNode | call | 0x363ea8 | 94 |
| expr_189 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100011d2, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_190 | StmtNode | assignment | 0x363ea8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xda, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x363ea8 | 96 |
| expr_193 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xda, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x363ea8 | 97 |
| expr_195 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xda, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x363ea8 | 98 |
| expr_197 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xda, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x363ea8 | 99 |
| expr_199 | ExprNode | (unique, 0x100006ee, 8) (const, 0x811723, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x363ea8 | 100 |
| expr_201 | ExprNode | (unique, 0x100011d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x363eb4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_204 | StmtNode | call | 0x363ebc | 102 |
| expr_205 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100011da, 8), (unique, 0x100011e2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x363ebc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x363ebc | 104 |
| expr_209 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xec, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x363ebc | 105 |
| expr_211 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x363ebc | 106 |
| expr_213 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xec, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x363ebc | 107 |
| expr_215 | ExprNode | (unique, 0x1000090e, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x363ebc | 108 |
| expr_217 | ExprNode | (unique, 0x100011da, 8) (unique, 0x1000090e, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x363ebc | 109 |
| expr_219 | ExprNode | (unique, 0x100011e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x363ec8 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_222 | StmtNode | call | 0x363ed0 | 111 |
| expr_223 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100011ea, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_224 | StmtNode | assignment | 0x363ed0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x363ed0 | 113 |
| expr_227 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0xfe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x363ed0 | 114 |
| expr_229 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xfe, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x363ed0 | 115 |
| expr_231 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0xfe, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x363ed0 | 116 |
| expr_233 | ExprNode | (unique, 0x100006f6, 8) (const, 0x811748, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x363ed0 | 117 |
| expr_235 | ExprNode | (unique, 0x100011ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x363ed4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_238 | StmtNode | call | 0x363edc | 119 |
| expr_239 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100011f2, 8), (unique, 0x100011fa, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x363edc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x363edc | 121 |
| expr_243 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x108, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x363edc | 122 |
| expr_245 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x108, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x363edc | 123 |
| expr_247 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x363edc | 124 |
| expr_249 | ExprNode | (unique, 0x10000916, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x363edc | 125 |
| expr_251 | ExprNode | (unique, 0x100011f2, 8) (unique, 0x10000916, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x363edc | 126 |
| expr_253 | ExprNode | (unique, 0x100011fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x363ee8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_256 | StmtNode | call | 0x363ef0 | 128 |
| expr_257 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x10001202, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_258 | StmtNode | assignment | 0x363ef0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x363ef0 | 130 |
| expr_261 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x11a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x363ef0 | 131 |
| expr_263 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x11a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x363ef0 | 132 |
| expr_265 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x11a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x363ef0 | 133 |
| expr_267 | ExprNode | (unique, 0x100006fe, 8) (const, 0x81176c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x363ef0 | 134 |
| expr_269 | ExprNode | (unique, 0x10001202, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x363ef4 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_272 | StmtNode | call | 0x363efc | 136 |
| expr_273 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000120a, 8), (unique, 0x10001212, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x363efc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x124, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x363efc | 138 |
| expr_277 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x124, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x363efc | 139 |
| expr_279 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x124, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x363efc | 140 |
| expr_281 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x124, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x363efc | 141 |
| expr_283 | ExprNode | (unique, 0x1000091e, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x363efc | 142 |
| expr_285 | ExprNode | (unique, 0x1000120a, 8) (unique, 0x1000091e, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x363efc | 143 |
| expr_287 | ExprNode | (unique, 0x10001212, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x363f08 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_290 | StmtNode | call | 0x363f10 | 145 |
| expr_291 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x1000121a, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_292 | StmtNode | assignment | 0x363f10 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x363f10 | 147 |
| expr_295 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x136, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x363f10 | 148 |
| expr_297 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x136, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x363f10 | 149 |
| expr_299 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x136, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x363f10 | 150 |
| expr_301 | ExprNode | (unique, 0x10000706, 8) (const, 0x81178f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x363f10 | 151 |
| expr_303 | ExprNode | (unique, 0x1000121a, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x363f14 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_306 | StmtNode | call | 0x363f1c | 153 |
| expr_307 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x10001222, 8), (unique, 0x1000122a, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x363f1c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x363f1c | 155 |
| expr_311 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x363f1c | 156 |
| expr_313 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x140, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x363f1c | 157 |
| expr_315 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x140, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x363f1c | 158 |
| expr_317 | ExprNode | (unique, 0x10000926, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x363f1c | 159 |
| expr_319 | ExprNode | (unique, 0x10001222, 8) (unique, 0x10000926, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x363f1c | 160 |
| expr_321 | ExprNode | (unique, 0x1000122a, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x363f20 | 161 |
| expr_323 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x363f20 | 162 |
| expr_325 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x363f20 | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x363f20 | 164 |
| expr_329 | ExprNode | None (ram, 0x363fa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x363f2c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_332 | StmtNode | call | 0x363f34 | 166 |
| expr_333 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x10001232, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_334 | StmtNode | assignment | 0x363f34 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x157, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x363f34 | 168 |
| expr_337 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x157, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x363f34 | 169 |
| expr_339 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x157, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x363f34 | 170 |
| expr_341 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x157, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x363f34 | 171 |
| expr_343 | ExprNode | (unique, 0x1000070e, 8) (const, 0x8117b2, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x363f34 | 172 |
| expr_345 | ExprNode | (unique, 0x10001232, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x363f40 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_348 | StmtNode | call | 0x363f48 | 174 |
| expr_349 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000123a, 8), (unique, 0x10001242, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x363f48 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x169, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x363f48 | 176 |
| expr_353 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x169, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x363f48 | 177 |
| expr_355 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x169, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x363f48 | 178 |
| expr_357 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x169, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x363f48 | 179 |
| expr_359 | ExprNode | (unique, 0x1000092e, 8) (const, 0x0, 8), (const, 0x99819c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x363f48 | 180 |
| expr_361 | ExprNode | (unique, 0x1000123a, 8) (unique, 0x1000092e, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x363f48 | 181 |
| expr_363 | ExprNode | (unique, 0x10001242, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x363f54 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_366 | StmtNode | call | 0x363f5c | 183 |
| expr_367 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x1000124a, 8), (const, 0x200, 8), (unique,... | — | — |
| stmt_368 | StmtNode | assignment | 0x363f5c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x363f5c | 185 |
| expr_371 | ExprNode | (ram, 0x996138, 1) (ram, 0x996138, 1), (const, 0x17b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x363f5c | 186 |
| expr_373 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x17b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x363f5c | 187 |
| expr_375 | ExprNode | (ram, 0x996140, 4) (ram, 0x996140, 4), (const, 0x17b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x363f5c | 188 |
| expr_377 | ExprNode | (unique, 0x10000716, 8) (const, 0x8117da, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x363f5c | 189 |
| expr_379 | ExprNode | (unique, 0x1000124a, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x363f60 | 190 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x363ddc | (unique, 0x1000060c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000060c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x363de0 | (unique, 0x10001152, 8) = (unique, 0x1000060c, 8) + (const, 0x28, 8) | (unique, 0x10001152, 8) | (unique, 0x1000060c, 8), (const, 0x28, 8) | exact |
| 2 | 0x363de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x363de0 | (unique, 0xc200, 8) = cast((unique, 0x10001152, 8)) | (unique, 0xc200, 8) | (unique, 0x10001152, 8) | inferred |
| 4 | 0x363df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 5 | 0x363dfc | (ram, 0x31f2d0, 8)((unique, 0x1000115a, 8), (const, 0x200, 8), (unique, 0x100006c6, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000115a, 8), (const, 0x200, 8), (un... | inferred |
| 6 | 0x363dfc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 7 | 0x363dfc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x41, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x41, 4) | inferred |
| 8 | 0x363dfc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x41, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x41, 4) | inferred |
| 9 | 0x363dfc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x41, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x41, 4) | inferred |
| 10 | 0x363dfc | (unique, 0x100006c6, 8) = copy((const, 0x8116b4, 8)) | (unique, 0x100006c6, 8) | (const, 0x8116b4, 8) | inferred |
| 11 | 0x363dfc | (unique, 0x1000115a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000115a, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x363e08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 13 | 0x363e10 | (ram, 0x319af0, 8)((unique, 0x10001162, 8), (unique, 0x1000116a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001162, 8), (unique, 0x1000116a, 8) | inferred |
| 14 | 0x363e10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | inferred |
| 15 | 0x363e10 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x53, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x53, 4) | inferred |
| 16 | 0x363e10 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x53, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x53, 4) | inferred |
| 17 | 0x363e10 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x53, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x53, 4) | inferred |
| 18 | 0x363e10 | (unique, 0x100008e6, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x100008e6, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 19 | 0x363e10 | (unique, 0x10001162, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x0, 4)) | (unique, 0x10001162, 8) | (unique, 0x100008e6, 8), (const, 0x0, 4) | inferred |
| 20 | 0x363e10 | (unique, 0x1000116a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000116a, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x363e1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 22 | 0x363e24 | (ram, 0x31f2d0, 8)((unique, 0x10001172, 8), (const, 0x200, 8), (unique, 0x100006ce, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001172, 8), (const, 0x200, 8), (un... | inferred |
| 23 | 0x363e24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x65, 4) | inferred |
| 24 | 0x363e24 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x65, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x65, 4) | inferred |
| 25 | 0x363e24 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x65, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x65, 4) | inferred |
| 26 | 0x363e24 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x65, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x65, 4) | inferred |
| 27 | 0x363e24 | (unique, 0x100006ce, 8) = copy((const, 0x8116c2, 8)) | (unique, 0x100006ce, 8) | (const, 0x8116c2, 8) | inferred |
| 28 | 0x363e24 | (unique, 0x10001172, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001172, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x363e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 30 | 0x363e30 | (ram, 0x319af0, 8)((unique, 0x1000117a, 8), (unique, 0x10001182, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000117a, 8), (unique, 0x10001182, 8) | inferred |
| 31 | 0x363e30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | inferred |
| 32 | 0x363e30 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x6f, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x6f, 4) | inferred |
| 33 | 0x363e30 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x6f, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x6f, 4) | inferred |
| 34 | 0x363e30 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x6f, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x6f, 4) | inferred |
| 35 | 0x363e30 | (unique, 0x100008ee, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x100008ee, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 36 | 0x363e30 | (unique, 0x1000117a, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 4)) | (unique, 0x1000117a, 8) | (unique, 0x100008ee, 8), (const, 0x0, 4) | inferred |
| 37 | 0x363e30 | (unique, 0x10001182, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001182, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x363e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 39 | 0x363e44 | (ram, 0x31f2d0, 8)((unique, 0x1000118a, 8), (const, 0x200, 8), (unique, 0x100006d6, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000118a, 8), (const, 0x200, 8), (un... | inferred |
| 40 | 0x363e44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | inferred |
| 41 | 0x363e44 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x81, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x81, 4) | inferred |
| 42 | 0x363e44 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x81, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x81, 4) | inferred |
| 43 | 0x363e44 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x81, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x81, 4) | inferred |
| 44 | 0x363e44 | (unique, 0x100006d6, 8) = copy((const, 0x8116d9, 8)) | (unique, 0x100006d6, 8) | (const, 0x8116d9, 8) | inferred |
| 45 | 0x363e44 | (unique, 0x1000118a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000118a, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x363e48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 47 | 0x363e50 | (ram, 0x319af0, 8)((unique, 0x10001192, 8), (unique, 0x1000119a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001192, 8), (unique, 0x1000119a, 8) | inferred |
| 48 | 0x363e50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8b, 4) | inferred |
| 49 | 0x363e50 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x8b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x8b, 4) | inferred |
| 50 | 0x363e50 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x8b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x8b, 4) | inferred |
| 51 | 0x363e50 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x8b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x8b, 4) | inferred |
| 52 | 0x363e50 | (unique, 0x100008f6, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x100008f6, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 53 | 0x363e50 | (unique, 0x10001192, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x0, 4)) | (unique, 0x10001192, 8) | (unique, 0x100008f6, 8), (const, 0x0, 4) | inferred |
| 54 | 0x363e50 | (unique, 0x1000119a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000119a, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x363e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 56 | 0x363e64 | (ram, 0x31f2d0, 8)((unique, 0x100011a2, 8), (const, 0x200, 8), (unique, 0x100006de, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100011a2, 8), (const, 0x200, 8), (un... | inferred |
| 57 | 0x363e64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9d, 4) | inferred |
| 58 | 0x363e64 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x9d, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x9d, 4) | inferred |
| 59 | 0x363e64 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x9d, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x9d, 4) | inferred |
| 60 | 0x363e64 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x9d, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x9d, 4) | inferred |
| 61 | 0x363e64 | (unique, 0x100006de, 8) = copy((const, 0x8116f2, 8)) | (unique, 0x100006de, 8) | (const, 0x8116f2, 8) | inferred |
| 62 | 0x363e64 | (unique, 0x100011a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011a2, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x363e68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 64 | 0x363e70 | (ram, 0x319af0, 8)((unique, 0x100011aa, 8), (unique, 0x100011b2, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100011aa, 8), (unique, 0x100011b2, 8) | inferred |
| 65 | 0x363e70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa7, 4) | inferred |
| 66 | 0x363e70 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xa7, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xa7, 4) | inferred |
| 67 | 0x363e70 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xa7, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xa7, 4) | inferred |
| 68 | 0x363e70 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xa7, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xa7, 4) | inferred |
| 69 | 0x363e70 | (unique, 0x100008fe, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x100008fe, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 70 | 0x363e70 | (unique, 0x100011aa, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 4)) | (unique, 0x100011aa, 8) | (unique, 0x100008fe, 8), (const, 0x0, 4) | inferred |
| 71 | 0x363e70 | (unique, 0x100011b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011b2, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x363e7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 73 | 0x363e84 | (ram, 0x31f2d0, 8)((unique, 0x100011ba, 8), (const, 0x200, 8), (unique, 0x100006e6, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100011ba, 8), (const, 0x200, 8), (un... | inferred |
| 74 | 0x363e84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | inferred |
| 75 | 0x363e84 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xb9, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xb9, 4) | inferred |
| 76 | 0x363e84 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xb9, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xb9, 4) | inferred |
| 77 | 0x363e84 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xb9, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xb9, 4) | inferred |
| 78 | 0x363e84 | (unique, 0x100006e6, 8) = copy((const, 0x81170b, 8)) | (unique, 0x100006e6, 8) | (const, 0x81170b, 8) | inferred |
| 79 | 0x363e84 | (unique, 0x100011ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011ba, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x363e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 81 | 0x363e90 | (ram, 0x319af0, 8)((unique, 0x100011c2, 8), (unique, 0x100011ca, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100011c2, 8), (unique, 0x100011ca, 8) | inferred |
| 82 | 0x363e90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | inferred |
| 83 | 0x363e90 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xc3, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xc3, 4) | inferred |
| 84 | 0x363e90 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xc3, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xc3, 4) | inferred |
| 85 | 0x363e90 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xc3, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xc3, 4) | inferred |
| 86 | 0x363e90 | (unique, 0x10000906, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000906, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 87 | 0x363e90 | (unique, 0x100011c2, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 4)) | (unique, 0x100011c2, 8) | (unique, 0x10000906, 8), (const, 0x0, 4) | inferred |
| 88 | 0x363e90 | (unique, 0x100011ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011ca, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x363e94 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 90 | 0x363e94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x363e94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x363e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x364040, 1) |  | (ram, 0x364040, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x363ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 94 | 0x363ea8 | (ram, 0x31f2d0, 8)((unique, 0x100011d2, 8), (const, 0x200, 8), (unique, 0x100006ee, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100011d2, 8), (const, 0x200, 8), (un... | inferred |
| 95 | 0x363ea8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xda, 4) | inferred |
| 96 | 0x363ea8 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xda, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xda, 4) | inferred |
| 97 | 0x363ea8 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xda, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xda, 4) | inferred |
| 98 | 0x363ea8 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xda, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xda, 4) | inferred |
| 99 | 0x363ea8 | (unique, 0x100006ee, 8) = copy((const, 0x811723, 8)) | (unique, 0x100006ee, 8) | (const, 0x811723, 8) | inferred |
| 100 | 0x363ea8 | (unique, 0x100011d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011d2, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x363eb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 102 | 0x363ebc | (ram, 0x319af0, 8)((unique, 0x100011da, 8), (unique, 0x100011e2, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100011da, 8), (unique, 0x100011e2, 8) | inferred |
| 103 | 0x363ebc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xec, 4) | inferred |
| 104 | 0x363ebc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xec, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xec, 4) | inferred |
| 105 | 0x363ebc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xec, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xec, 4) | inferred |
| 106 | 0x363ebc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xec, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xec, 4) | inferred |
| 107 | 0x363ebc | (unique, 0x1000090e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000090e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 108 | 0x363ebc | (unique, 0x100011da, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 4)) | (unique, 0x100011da, 8) | (unique, 0x1000090e, 8), (const, 0x0, 4) | inferred |
| 109 | 0x363ebc | (unique, 0x100011e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011e2, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x363ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 111 | 0x363ed0 | (ram, 0x31f2d0, 8)((unique, 0x100011ea, 8), (const, 0x200, 8), (unique, 0x100006f6, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100011ea, 8), (const, 0x200, 8), (un... | inferred |
| 112 | 0x363ed0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfe, 4) | inferred |
| 113 | 0x363ed0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0xfe, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0xfe, 4) | inferred |
| 114 | 0x363ed0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xfe, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xfe, 4) | inferred |
| 115 | 0x363ed0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0xfe, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0xfe, 4) | inferred |
| 116 | 0x363ed0 | (unique, 0x100006f6, 8) = copy((const, 0x811748, 8)) | (unique, 0x100006f6, 8) | (const, 0x811748, 8) | inferred |
| 117 | 0x363ed0 | (unique, 0x100011ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011ea, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x363ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 119 | 0x363edc | (ram, 0x319af0, 8)((unique, 0x100011f2, 8), (unique, 0x100011fa, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100011f2, 8), (unique, 0x100011fa, 8) | inferred |
| 120 | 0x363edc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 121 | 0x363edc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x108, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x108, 4) | inferred |
| 122 | 0x363edc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x108, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x108, 4) | inferred |
| 123 | 0x363edc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x108, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x108, 4) | inferred |
| 124 | 0x363edc | (unique, 0x10000916, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000916, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 125 | 0x363edc | (unique, 0x100011f2, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x0, 4)) | (unique, 0x100011f2, 8) | (unique, 0x10000916, 8), (const, 0x0, 4) | inferred |
| 126 | 0x363edc | (unique, 0x100011fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011fa, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x363ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 128 | 0x363ef0 | (ram, 0x31f2d0, 8)((unique, 0x10001202, 8), (const, 0x200, 8), (unique, 0x100006fe, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001202, 8), (const, 0x200, 8), (un... | inferred |
| 129 | 0x363ef0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 130 | 0x363ef0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x11a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x11a, 4) | inferred |
| 131 | 0x363ef0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x11a, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x11a, 4) | inferred |
| 132 | 0x363ef0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x11a, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x11a, 4) | inferred |
| 133 | 0x363ef0 | (unique, 0x100006fe, 8) = copy((const, 0x81176c, 8)) | (unique, 0x100006fe, 8) | (const, 0x81176c, 8) | inferred |
| 134 | 0x363ef0 | (unique, 0x10001202, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001202, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x363ef4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 136 | 0x363efc | (ram, 0x319af0, 8)((unique, 0x1000120a, 8), (unique, 0x10001212, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000120a, 8), (unique, 0x10001212, 8) | inferred |
| 137 | 0x363efc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x124, 4) | inferred |
| 138 | 0x363efc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x124, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x124, 4) | inferred |
| 139 | 0x363efc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x124, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x124, 4) | inferred |
| 140 | 0x363efc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x124, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x124, 4) | inferred |
| 141 | 0x363efc | (unique, 0x1000091e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000091e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 142 | 0x363efc | (unique, 0x1000120a, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x0, 4)) | (unique, 0x1000120a, 8) | (unique, 0x1000091e, 8), (const, 0x0, 4) | inferred |
| 143 | 0x363efc | (unique, 0x10001212, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001212, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x363f08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 145 | 0x363f10 | (ram, 0x31f2d0, 8)((unique, 0x1000121a, 8), (const, 0x200, 8), (unique, 0x10000706, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000121a, 8), (const, 0x200, 8), (un... | inferred |
| 146 | 0x363f10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 147 | 0x363f10 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x136, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x136, 4) | inferred |
| 148 | 0x363f10 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x136, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x136, 4) | inferred |
| 149 | 0x363f10 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x136, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x136, 4) | inferred |
| 150 | 0x363f10 | (unique, 0x10000706, 8) = copy((const, 0x81178f, 8)) | (unique, 0x10000706, 8) | (const, 0x81178f, 8) | inferred |
| 151 | 0x363f10 | (unique, 0x1000121a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000121a, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x363f14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 153 | 0x363f1c | (ram, 0x319af0, 8)((unique, 0x10001222, 8), (unique, 0x1000122a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001222, 8), (unique, 0x1000122a, 8) | inferred |
| 154 | 0x363f1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | inferred |
| 155 | 0x363f1c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x140, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x140, 4) | inferred |
| 156 | 0x363f1c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x140, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x140, 4) | inferred |
| 157 | 0x363f1c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x140, 4) | inferred |
| 158 | 0x363f1c | (unique, 0x10000926, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000926, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 159 | 0x363f1c | (unique, 0x10001222, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 4)) | (unique, 0x10001222, 8) | (unique, 0x10000926, 8), (const, 0x0, 4) | inferred |
| 160 | 0x363f1c | (unique, 0x1000122a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000122a, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x363f20 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 162 | 0x363f20 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 163 | 0x363f20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x363f20 | if ((unique, 0x30c00, 1)) goto (ram, 0x363fa8, 1) |  | (ram, 0x363fa8, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x363f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 166 | 0x363f34 | (ram, 0x31f2d0, 8)((unique, 0x10001232, 8), (const, 0x200, 8), (unique, 0x1000070e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001232, 8), (const, 0x200, 8), (un... | inferred |
| 167 | 0x363f34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x157, 4) | inferred |
| 168 | 0x363f34 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x157, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x157, 4) | inferred |
| 169 | 0x363f34 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x157, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x157, 4) | inferred |
| 170 | 0x363f34 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x157, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x157, 4) | inferred |
| 171 | 0x363f34 | (unique, 0x1000070e, 8) = copy((const, 0x8117b2, 8)) | (unique, 0x1000070e, 8) | (const, 0x8117b2, 8) | inferred |
| 172 | 0x363f34 | (unique, 0x10001232, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001232, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x363f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 174 | 0x363f48 | (ram, 0x319af0, 8)((unique, 0x1000123a, 8), (unique, 0x10001242, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000123a, 8), (unique, 0x10001242, 8) | inferred |
| 175 | 0x363f48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x169, 4) | inferred |
| 176 | 0x363f48 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x169, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x169, 4) | inferred |
| 177 | 0x363f48 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x169, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x169, 4) | inferred |
| 178 | 0x363f48 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x169, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x169, 4) | inferred |
| 179 | 0x363f48 | (unique, 0x1000092e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000092e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 180 | 0x363f48 | (unique, 0x1000123a, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 4)) | (unique, 0x1000123a, 8) | (unique, 0x1000092e, 8), (const, 0x0, 4) | inferred |
| 181 | 0x363f48 | (unique, 0x10001242, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001242, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x363f54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 183 | 0x363f5c | (ram, 0x31f2d0, 8)((unique, 0x1000124a, 8), (const, 0x200, 8), (unique, 0x10000716, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000124a, 8), (const, 0x200, 8), (un... | inferred |
| 184 | 0x363f5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | inferred |
| 185 | 0x363f5c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x17b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x17b, 4) | inferred |
| 186 | 0x363f5c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x17b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x17b, 4) | inferred |
| 187 | 0x363f5c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x17b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x17b, 4) | inferred |
| 188 | 0x363f5c | (unique, 0x10000716, 8) = copy((const, 0x8117da, 8)) | (unique, 0x10000716, 8) | (const, 0x8117da, 8) | inferred |
| 189 | 0x363f5c | (unique, 0x1000124a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000124a, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x363f60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 191 | 0x363f68 | (ram, 0x319af0, 8)((unique, 0x10001252, 8), (unique, 0x1000125a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001252, 8), (unique, 0x1000125a, 8) | inferred |
| 192 | 0x363f68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x185, 4) | inferred |
| 193 | 0x363f68 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x185, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x185, 4) | inferred |
| 194 | 0x363f68 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x185, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x185, 4) | inferred |
| 195 | 0x363f68 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x185, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x185, 4) | inferred |
| 196 | 0x363f68 | (unique, 0x10000936, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000936, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 197 | 0x363f68 | (unique, 0x10001252, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x0, 4)) | (unique, 0x10001252, 8) | (unique, 0x10000936, 8), (const, 0x0, 4) | inferred |
| 198 | 0x363f68 | (unique, 0x1000125a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000125a, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x363f6c | (register, 0x4000, 4) = (ram, 0x32d9e0, 8)() | (register, 0x4000, 4) | (ram, 0x32d9e0, 8) | inferred |
| 200 | 0x363f6c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x187, 4) | inferred |
| 201 | 0x363f6c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x187, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x187, 4) | inferred |
| 202 | 0x363f6c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x187, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x187, 4) | inferred |
| 203 | 0x363f6c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x187, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x187, 4) | inferred |
| 204 | 0x363f74 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (const, 0x1180, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (const, 0x1180, 4) | inferred |
| 205 | 0x363f78 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 206 | 0x363f78 | if ((unique, 0x31500, 1)) goto (ram, 0x363fa8, 1) |  | (ram, 0x363fa8, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x363f7c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 208 | 0x363f80 | if ((register, 0x108, 1)) goto (ram, 0x363fa8, 1) |  | (ram, 0x363fa8, 1), (register, 0x108, 1) | inferred |
| 209 | 0x363f8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 210 | 0x363f94 | (ram, 0x31f2d0, 8)((unique, 0x10001262, 8), (const, 0x200, 8), (unique, 0x1000071e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001262, 8), (const, 0x200, 8), (un... | inferred |
| 211 | 0x363f94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4) | inferred |
| 212 | 0x363f94 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1aa, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1aa, 4) | inferred |
| 213 | 0x363f94 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1aa, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1aa, 4) | inferred |
| 214 | 0x363f94 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1aa, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1aa, 4) | inferred |
| 215 | 0x363f94 | (unique, 0x1000071e, 8) = copy((const, 0x8117fa, 8)) | (unique, 0x1000071e, 8) | (const, 0x8117fa, 8) | inferred |
| 216 | 0x363f94 | (unique, 0x10001262, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001262, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x363fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 218 | 0x363fa4 | (ram, 0x319af0, 8)((unique, 0x1000126a, 8), (unique, 0x10001272, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000126a, 8), (unique, 0x10001272, 8) | inferred |
| 219 | 0x363fa4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bb, 4) | inferred |
| 220 | 0x363fa4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1bb, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1bb, 4) | inferred |
| 221 | 0x363fa4 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1bb, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1bb, 4) | inferred |
| 222 | 0x363fa4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1bb, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1bb, 4) | inferred |
| 223 | 0x363fa4 | (unique, 0x1000093e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000093e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 224 | 0x363fa4 | (unique, 0x1000126a, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 4)) | (unique, 0x1000126a, 8) | (unique, 0x1000093e, 8), (const, 0x0, 4) | inferred |
| 225 | 0x363fa4 | (unique, 0x10001272, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001272, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x363fa8 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 227 | 0x363fa8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 228 | 0x363fa8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x363fa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x363ff4, 1) |  | (ram, 0x363ff4, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x363fa8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 231 | 0x363fa8 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0... | inferred |
| 232 | 0x363fa8 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0... | inferred |
| 233 | 0x363fa8 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0... | inferred |
| 234 | 0x363fb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 235 | 0x363fbc | (ram, 0x31f2d0, 8)((unique, 0x1000127a, 8), (const, 0x200, 8), (unique, 0x10000726, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000127a, 8), (const, 0x200, 8), (un... | inferred |
| 236 | 0x363fbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4) | inferred |
| 237 | 0x363fbc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1d2, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1d2, 4) | inferred |
| 238 | 0x363fbc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1d2, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1d2, 4) | inferred |
| 239 | 0x363fbc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1d2, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1d2, 4) | inferred |
| 240 | 0x363fbc | (unique, 0x10000726, 8) = copy((const, 0x81181e, 8)) | (unique, 0x10000726, 8) | (const, 0x81181e, 8) | inferred |
| 241 | 0x363fbc | (unique, 0x1000127a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000127a, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x363fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 243 | 0x363fd0 | (ram, 0x319af0, 8)((unique, 0x10001282, 8), (unique, 0x1000128a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001282, 8), (unique, 0x1000128a, 8) | inferred |
| 244 | 0x363fd0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e4, 4) | inferred |
| 245 | 0x363fd0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1e4, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1e4, 4) | inferred |
| 246 | 0x363fd0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1e4, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1e4, 4) | inferred |
| 247 | 0x363fd0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1e4, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1e4, 4) | inferred |
| 248 | 0x363fd0 | (unique, 0x10000946, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000946, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 249 | 0x363fd0 | (unique, 0x10001282, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x0, 4)) | (unique, 0x10001282, 8) | (unique, 0x10000946, 8), (const, 0x0, 4) | inferred |
| 250 | 0x363fd0 | (unique, 0x1000128a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000128a, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x363fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 252 | 0x363fe4 | (ram, 0x31f2d0, 8)((unique, 0x10001292, 8), (const, 0x200, 8), (unique, 0x1000072e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001292, 8), (const, 0x200, 8), (un... | inferred |
| 253 | 0x363fe4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4) | inferred |
| 254 | 0x363fe4 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x1f6, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x1f6, 4) | inferred |
| 255 | 0x363fe4 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1f6, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1f6, 4) | inferred |
| 256 | 0x363fe4 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x1f6, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x1f6, 4) | inferred |
| 257 | 0x363fe4 | (unique, 0x1000072e, 8) = copy((const, 0x811847, 8)) | (unique, 0x1000072e, 8) | (const, 0x811847, 8) | inferred |
| 258 | 0x363fe4 | (unique, 0x10001292, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001292, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x363fe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 260 | 0x363ff0 | (ram, 0x319af0, 8)((unique, 0x1000129a, 8), (unique, 0x100012a2, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000129a, 8), (unique, 0x100012a2, 8) | inferred |
| 261 | 0x363ff0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x200, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x200, 4) | inferred |
| 262 | 0x363ff0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x200, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x200, 4) | inferred |
| 263 | 0x363ff0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x200, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x200, 4) | inferred |
| 264 | 0x363ff0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x200, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x200, 4) | inferred |
| 265 | 0x363ff0 | (unique, 0x1000094e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000094e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 266 | 0x363ff0 | (unique, 0x1000129a, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 4)) | (unique, 0x1000129a, 8) | (unique, 0x1000094e, 8), (const, 0x0, 4) | inferred |
| 267 | 0x363ff0 | (unique, 0x100012a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012a2, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x363ff4 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 269 | 0x363ff4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 270 | 0x363ff4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x363ff4 | if ((unique, 0x30c00, 1)) goto (ram, 0x364040, 1) |  | (ram, 0x364040, 1), (unique, 0x30c00, 1) | inferred |
| 272 | 0x363ff4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 273 | 0x363ff4 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 274 | 0x363ff4 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 275 | 0x363ff4 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 276 | 0x364000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 277 | 0x364008 | (ram, 0x31f2d0, 8)((unique, 0x100012aa, 8), (const, 0x200, 8), (unique, 0x10000736, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100012aa, 8), (const, 0x200, 8), (un... | inferred |
| 278 | 0x364008 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x217, 4) | inferred |
| 279 | 0x364008 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x217, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x217, 4) | inferred |
| 280 | 0x364008 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x217, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x217, 4) | inferred |
| 281 | 0x364008 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x217, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x217, 4) | inferred |
| 282 | 0x364008 | (unique, 0x10000736, 8) = copy((const, 0x811868, 8)) | (unique, 0x10000736, 8) | (const, 0x811868, 8) | inferred |
| 283 | 0x364008 | (unique, 0x100012aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012aa, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x364014 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 285 | 0x36401c | (ram, 0x319af0, 8)((unique, 0x100012b2, 8), (unique, 0x100012ba, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100012b2, 8), (unique, 0x100012ba, 8) | inferred |
| 286 | 0x36401c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x229, 4) | inferred |
| 287 | 0x36401c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x229, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x229, 4) | inferred |
| 288 | 0x36401c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x229, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x229, 4) | inferred |
| 289 | 0x36401c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x229, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x229, 4) | inferred |
| 290 | 0x36401c | (unique, 0x10000956, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000956, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 291 | 0x36401c | (unique, 0x100012b2, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x0, 4)) | (unique, 0x100012b2, 8) | (unique, 0x10000956, 8), (const, 0x0, 4) | inferred |
| 292 | 0x36401c | (unique, 0x100012ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012ba, 8) | (unique, 0x23700, 8) | inferred |
| 293 | 0x364028 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 294 | 0x364030 | (ram, 0x31f2d0, 8)((unique, 0x100012c2, 8), (const, 0x200, 8), (unique, 0x1000073e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100012c2, 8), (const, 0x200, 8), (un... | inferred |
| 295 | 0x364030 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x23b, 4) | inferred |
| 296 | 0x364030 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x23b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x23b, 4) | inferred |
| 297 | 0x364030 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x23b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x23b, 4) | inferred |
| 298 | 0x364030 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x23b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x23b, 4) | inferred |
| 299 | 0x364030 | (unique, 0x1000073e, 8) = copy((const, 0x811891, 8)) | (unique, 0x1000073e, 8) | (const, 0x811891, 8) | inferred |
| 300 | 0x364030 | (unique, 0x100012c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012c2, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x364034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 302 | 0x36403c | (ram, 0x319af0, 8)((unique, 0x100012ca, 8), (unique, 0x100012d2, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100012ca, 8), (unique, 0x100012d2, 8) | inferred |
| 303 | 0x36403c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x245, 4) | inferred |
| 304 | 0x36403c | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x245, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x245, 4) | inferred |
| 305 | 0x36403c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x245, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x245, 4) | inferred |
| 306 | 0x36403c | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x245, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x245, 4) | inferred |
| 307 | 0x36403c | (unique, 0x1000095e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000095e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 308 | 0x36403c | (unique, 0x100012ca, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 4)) | (unique, 0x100012ca, 8) | (unique, 0x1000095e, 8), (const, 0x0, 4) | inferred |
| 309 | 0x36403c | (unique, 0x100012d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012d2, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x364040 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 311 | 0x364040 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 312 | 0x364040 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 313 | 0x364040 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 314 | 0x364048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 315 | 0x364050 | (ram, 0x31f2d0, 8)((unique, 0x100012da, 8), (const, 0x200, 8), (unique, 0x10000746, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100012da, 8), (const, 0x200, 8), (un... | inferred |
| 316 | 0x364050 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x257, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x257, 4) | inferred |
| 317 | 0x364050 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x257, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x257, 4) | inferred |
| 318 | 0x364050 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x257, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x257, 4) | inferred |
| 319 | 0x364050 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x257, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x257, 4) | inferred |
| 320 | 0x364050 | (unique, 0x10000746, 8) = copy((const, 0x8118b2, 8)) | (unique, 0x10000746, 8) | (const, 0x8118b2, 8) | inferred |
| 321 | 0x364050 | (unique, 0x100012da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012da, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x36405c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 323 | 0x364064 | (ram, 0x319af0, 8)((unique, 0x100012e2, 8), (unique, 0x100012ea, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100012e2, 8), (unique, 0x100012ea, 8) | inferred |
| 324 | 0x364064 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x269, 4) | inferred |
| 325 | 0x364064 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x269, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x269, 4) | inferred |
| 326 | 0x364064 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x269, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x269, 4) | inferred |
| 327 | 0x364064 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x269, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x269, 4) | inferred |
| 328 | 0x364064 | (unique, 0x10000966, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000966, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 329 | 0x364064 | (unique, 0x100012e2, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x0, 4)) | (unique, 0x100012e2, 8) | (unique, 0x10000966, 8), (const, 0x0, 4) | inferred |
| 330 | 0x364064 | (unique, 0x100012ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012ea, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x364070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 332 | 0x364078 | (ram, 0x31f2d0, 8)((unique, 0x100012f2, 8), (const, 0x200, 8), (unique, 0x1000074e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100012f2, 8), (const, 0x200, 8), (un... | inferred |
| 333 | 0x364078 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27b, 4) | inferred |
| 334 | 0x364078 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x27b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x27b, 4) | inferred |
| 335 | 0x364078 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x27b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x27b, 4) | inferred |
| 336 | 0x364078 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x27b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x27b, 4) | inferred |
| 337 | 0x364078 | (unique, 0x1000074e, 8) = copy((const, 0x8118cb, 8)) | (unique, 0x1000074e, 8) | (const, 0x8118cb, 8) | inferred |
| 338 | 0x364078 | (unique, 0x100012f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012f2, 8) | (unique, 0x23700, 8) | inferred |
| 339 | 0x36407c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 340 | 0x364084 | (ram, 0x319af0, 8)((unique, 0x100012fa, 8), (unique, 0x10001302, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100012fa, 8), (unique, 0x10001302, 8) | inferred |
| 341 | 0x364084 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x285, 4) | inferred |
| 342 | 0x364084 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x285, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x285, 4) | inferred |
| 343 | 0x364084 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x285, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x285, 4) | inferred |
| 344 | 0x364084 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x285, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x285, 4) | inferred |
| 345 | 0x364084 | (unique, 0x1000096e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000096e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 346 | 0x364084 | (unique, 0x100012fa, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 4)) | (unique, 0x100012fa, 8) | (unique, 0x1000096e, 8), (const, 0x0, 4) | inferred |
| 347 | 0x364084 | (unique, 0x10001302, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001302, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x364088 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 349 | 0x364088 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 350 | 0x364088 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 351 | 0x364088 | if ((unique, 0x30c00, 1)) goto (ram, 0x3640c0, 1) |  | (ram, 0x3640c0, 1), (unique, 0x30c00, 1) | inferred |
| 352 | 0x36408c | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x12, 4) | inferred |
| 353 | 0x36408c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 354 | 0x36408c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 355 | 0x36408c | if ((unique, 0x30c00, 1)) goto (ram, 0x36409c, 1) |  | (ram, 0x36409c, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x364094 | (unique, 0x23700, 8) = copy((const, 0x8118fc, 8)) | (unique, 0x23700, 8) | (const, 0x8118fc, 8) | inferred |
| 357 | 0x364098 | branch((ram, 0x3640a4, 1)) |  | (ram, 0x3640a4, 1) | inferred |
| 358 | 0x3640a0 | (unique, 0x23700, 8) = copy((const, 0x8118e2, 8)) | (unique, 0x23700, 8) | (const, 0x8118e2, 8) | inferred |
| 359 | 0x3640a4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x3640a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 361 | 0x3640ac | (ram, 0x31f2d0, 8)((unique, 0x1000130a, 8), (const, 0x200, 8), (register, 0x4010, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000130a, 8), (const, 0x200, 8), (re... | inferred |
| 362 | 0x3640ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a2, 4) | inferred |
| 363 | 0x3640ac | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2a2, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2a2, 4) | inferred |
| 364 | 0x3640ac | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2a2, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2a2, 4) | inferred |
| 365 | 0x3640ac | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2a2, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2a2, 4) | inferred |
| 366 | 0x3640ac | (unique, 0x1000130a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000130a, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x3640b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 368 | 0x3640bc | (ram, 0x319af0, 8)((unique, 0x10001312, 8), (unique, 0x1000131a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001312, 8), (unique, 0x1000131a, 8) | inferred |
| 369 | 0x3640bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2b3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2b3, 4) | inferred |
| 370 | 0x3640bc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2b3, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2b3, 4) | inferred |
| 371 | 0x3640bc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2b3, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2b3, 4) | inferred |
| 372 | 0x3640bc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2b3, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2b3, 4) | inferred |
| 373 | 0x3640bc | (unique, 0x10000976, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000976, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 374 | 0x3640bc | (unique, 0x10001312, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 4)) | (unique, 0x10001312, 8) | (unique, 0x10000976, 8), (const, 0x0, 4) | inferred |
| 375 | 0x3640bc | (unique, 0x1000131a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000131a, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x3640c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 377 | 0x3640c0 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 378 | 0x3640c0 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 379 | 0x3640c0 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 380 | 0x3640c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 381 | 0x3640d0 | (ram, 0x31f2d0, 8)((unique, 0x10001322, 8), (const, 0x200, 8), (unique, 0x10000756, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001322, 8), (const, 0x200, 8), (un... | inferred |
| 382 | 0x3640d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c5, 4) | inferred |
| 383 | 0x3640d0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2c5, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2c5, 4) | inferred |
| 384 | 0x3640d0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2c5, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2c5, 4) | inferred |
| 385 | 0x3640d0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2c5, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2c5, 4) | inferred |
| 386 | 0x3640d0 | (unique, 0x10000756, 8) = copy((const, 0x811916, 8)) | (unique, 0x10000756, 8) | (const, 0x811916, 8) | inferred |
| 387 | 0x3640d0 | (unique, 0x10001322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001322, 8) | (unique, 0x23700, 8) | inferred |
| 388 | 0x3640dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 389 | 0x3640e0 | (ram, 0x319af0, 8)((unique, 0x1000132a, 8), (unique, 0x10001332, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000132a, 8), (unique, 0x10001332, 8) | inferred |
| 390 | 0x3640e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d6, 4) | inferred |
| 391 | 0x3640e0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2d6, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2d6, 4) | inferred |
| 392 | 0x3640e0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2d6, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2d6, 4) | inferred |
| 393 | 0x3640e0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2d6, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2d6, 4) | inferred |
| 394 | 0x3640e0 | (unique, 0x1000097e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000097e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 395 | 0x3640e0 | (unique, 0x1000132a, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 4)) | (unique, 0x1000132a, 8) | (unique, 0x1000097e, 8), (const, 0x0, 4) | inferred |
| 396 | 0x3640e0 | (unique, 0x10001332, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001332, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x3640e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x180, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x180, 4) | inferred |
| 398 | 0x3640e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 399 | 0x3640e8 | if ((unique, 0x31500, 1)) goto (ram, 0x364164, 1) |  | (ram, 0x364164, 1), (unique, 0x31500, 1) | inferred |
| 400 | 0x3640f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 401 | 0x3640fc | (ram, 0x31f2d0, 8)((unique, 0x1000133a, 8), (const, 0x200, 8), (unique, 0x1000075e, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000133a, 8), (const, 0x200, 8), (un... | inferred |
| 402 | 0x3640fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4) | inferred |
| 403 | 0x3640fc | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2ec, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2ec, 4) | inferred |
| 404 | 0x3640fc | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2ec, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2ec, 4) | inferred |
| 405 | 0x3640fc | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2ec, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2ec, 4) | inferred |
| 406 | 0x3640fc | (unique, 0x1000075e, 8) = copy((const, 0x811932, 8)) | (unique, 0x1000075e, 8) | (const, 0x811932, 8) | inferred |
| 407 | 0x3640fc | (unique, 0x1000133a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000133a, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x364108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 409 | 0x364110 | (ram, 0x319af0, 8)((unique, 0x10001342, 8), (unique, 0x1000134a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001342, 8), (unique, 0x1000134a, 8) | inferred |
| 410 | 0x364110 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2fe, 4) | inferred |
| 411 | 0x364110 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x2fe, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x2fe, 4) | inferred |
| 412 | 0x364110 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x2fe, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x2fe, 4) | inferred |
| 413 | 0x364110 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x2fe, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x2fe, 4) | inferred |
| 414 | 0x364110 | (unique, 0x10000986, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000986, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 415 | 0x364110 | (unique, 0x10001342, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x0, 4)) | (unique, 0x10001342, 8) | (unique, 0x10000986, 8), (const, 0x0, 4) | inferred |
| 416 | 0x364110 | (unique, 0x1000134a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000134a, 8) | (unique, 0x23700, 8) | inferred |
| 417 | 0x36411c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 418 | 0x364124 | (ram, 0x31f2d0, 8)((unique, 0x10001352, 8), (const, 0x200, 8), (unique, 0x10000766, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001352, 8), (const, 0x200, 8), (un... | inferred |
| 419 | 0x364124 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x310, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x310, 4) | inferred |
| 420 | 0x364124 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x310, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x310, 4) | inferred |
| 421 | 0x364124 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x310, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x310, 4) | inferred |
| 422 | 0x364124 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x310, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x310, 4) | inferred |
| 423 | 0x364124 | (unique, 0x10000766, 8) = copy((const, 0x81194d, 8)) | (unique, 0x10000766, 8) | (const, 0x81194d, 8) | inferred |
| 424 | 0x364124 | (unique, 0x10001352, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001352, 8) | (unique, 0x23700, 8) | inferred |
| 425 | 0x364128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 426 | 0x364130 | (ram, 0x319af0, 8)((unique, 0x1000135a, 8), (unique, 0x10001362, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000135a, 8), (unique, 0x10001362, 8) | inferred |
| 427 | 0x364130 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x31a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x31a, 4) | inferred |
| 428 | 0x364130 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x31a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x31a, 4) | inferred |
| 429 | 0x364130 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x31a, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x31a, 4) | inferred |
| 430 | 0x364130 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x31a, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x31a, 4) | inferred |
| 431 | 0x364130 | (unique, 0x1000098e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000098e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 432 | 0x364130 | (unique, 0x1000135a, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x0, 4)) | (unique, 0x1000135a, 8) | (unique, 0x1000098e, 8), (const, 0x0, 4) | inferred |
| 433 | 0x364130 | (unique, 0x10001362, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001362, 8) | (unique, 0x23700, 8) | inferred |
| 434 | 0x364144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 435 | 0x364150 | (unique, 0x1000064d, 4) = int_mult((ram, 0x996140, 4), (const, 0x3, 4)) | (unique, 0x1000064d, 4) | (ram, 0x996140, 4), (const, 0x3, 4) | inferred |
| 436 | 0x364154 | (ram, 0x31f2d0, 8)((unique, 0x1000136a, 8), (const, 0x200, 8), (unique, 0x1000076e, 8), (unique, 0x1000064d, 4)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000136a, 8), (const, 0x200, 8), (un... | inferred |
| 437 | 0x364154 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x33a, 4) | inferred |
| 438 | 0x364154 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x33a, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x33a, 4) | inferred |
| 439 | 0x364154 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x33a, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x33a, 4) | inferred |
| 440 | 0x364154 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x33a, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x33a, 4) | inferred |
| 441 | 0x364154 | (unique, 0x1000076e, 8) = copy((const, 0x811969, 8)) | (unique, 0x1000076e, 8) | (const, 0x811969, 8) | inferred |
| 442 | 0x364154 | (unique, 0x1000136a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000136a, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x364158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 444 | 0x364160 | (ram, 0x319af0, 8)((unique, 0x10001372, 8), (unique, 0x1000137a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10001372, 8), (unique, 0x1000137a, 8) | inferred |
| 445 | 0x364160 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x344, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x344, 4) | inferred |
| 446 | 0x364160 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x344, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x344, 4) | inferred |
| 447 | 0x364160 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x344, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x344, 4) | inferred |
| 448 | 0x364160 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x344, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x344, 4) | inferred |
| 449 | 0x364160 | (unique, 0x10000996, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x10000996, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 450 | 0x364160 | (unique, 0x10001372, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x0, 4)) | (unique, 0x10001372, 8) | (unique, 0x10000996, 8), (const, 0x0, 4) | inferred |
| 451 | 0x364160 | (unique, 0x1000137a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000137a, 8) | (unique, 0x23700, 8) | inferred |
| 452 | 0x364164 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 453 | 0x364164 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 454 | 0x364164 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 455 | 0x364164 | if ((unique, 0x30c00, 1)) goto (ram, 0x36418c, 1) |  | (ram, 0x36418c, 1), (unique, 0x30c00, 1) | inferred |
| 456 | 0x364164 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 457 | 0x364164 | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 458 | 0x364164 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 459 | 0x364164 | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 460 | 0x364170 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 461 | 0x364178 | (ram, 0x31f2d0, 8)((unique, 0x10001382, 8), (const, 0x200, 8), (unique, 0x10000676, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x10001382, 8), (const, 0x200, 8), (un... | inferred |
| 462 | 0x364178 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35b, 4) | inferred |
| 463 | 0x364178 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x35b, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x35b, 4) | inferred |
| 464 | 0x364178 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x35b, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x35b, 4) | inferred |
| 465 | 0x364178 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x35b, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x35b, 4) | inferred |
| 466 | 0x364178 | (unique, 0x10000676, 8) = copy((const, 0x810f84, 8)) | (unique, 0x10000676, 8) | (const, 0x810f84, 8) | inferred |
| 467 | 0x364178 | (unique, 0x10001382, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001382, 8) | (unique, 0x23700, 8) | inferred |
| 468 | 0x364184 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 469 | 0x364188 | (ram, 0x319af0, 8)((unique, 0x1000138a, 8), (unique, 0x10001392, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000138a, 8), (unique, 0x10001392, 8) | inferred |
| 470 | 0x364188 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x36c, 4) | inferred |
| 471 | 0x364188 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x36c, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x36c, 4) | inferred |
| 472 | 0x364188 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x36c, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x36c, 4) | inferred |
| 473 | 0x364188 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x36c, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x36c, 4) | inferred |
| 474 | 0x364188 | (unique, 0x1000099e, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x1000099e, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |
| 475 | 0x364188 | (unique, 0x1000138a, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 4)) | (unique, 0x1000138a, 8) | (unique, 0x1000099e, 8), (const, 0x0, 4) | inferred |
| 476 | 0x364188 | (unique, 0x10001392, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001392, 8) | (unique, 0x23700, 8) | inferred |
| 477 | 0x36418c | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x19, 4) | inferred |
| 478 | 0x36418c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 479 | 0x36418c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 480 | 0x36418c | if ((unique, 0x30c00, 1)) goto (ram, 0x3641b4, 1) |  | (ram, 0x3641b4, 1), (unique, 0x30c00, 1) | inferred |
| 481 | 0x36418c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 482 | 0x36418c | (ram, 0x996138, 1) = phi((ram, 0x996138, 1), (ram, 0x996138, 1)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (ram, 0x996138, 1) | inferred |
| 483 | 0x36418c | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 484 | 0x36418c | (ram, 0x996140, 4) = phi((ram, 0x996140, 4), (ram, 0x996140, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (ram, 0x996140, 4) | inferred |
| 485 | 0x364198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 486 | 0x3641a0 | (ram, 0x31f2d0, 8)((unique, 0x1000139a, 8), (const, 0x200, 8), (unique, 0x10000776, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x1000139a, 8), (const, 0x200, 8), (un... | inferred |
| 487 | 0x3641a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x383, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x383, 4) | inferred |
| 488 | 0x3641a0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x383, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x383, 4) | inferred |
| 489 | 0x3641a0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x383, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x383, 4) | inferred |
| 490 | 0x3641a0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x383, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x383, 4) | inferred |
| 491 | 0x3641a0 | (unique, 0x10000776, 8) = copy((const, 0x811987, 8)) | (unique, 0x10000776, 8) | (const, 0x811987, 8) | inferred |
| 492 | 0x3641a0 | (unique, 0x1000139a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000139a, 8) | (unique, 0x23700, 8) | inferred |
| 493 | 0x3641ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 494 | 0x3641b0 | (ram, 0x319af0, 8)((unique, 0x100013a2, 8), (unique, 0x100013aa, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100013a2, 8), (unique, 0x100013aa, 8) | inferred |
| 495 | 0x3641b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x394, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x394, 4) | inferred |
| 496 | 0x3641b0 | (ram, 0x996138, 1) = indirect((ram, 0x996138, 1), (const, 0x394, 4)) | (ram, 0x996138, 1) | (ram, 0x996138, 1), (const, 0x394, 4) | inferred |
| 497 | 0x3641b0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x394, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x394, 4) | inferred |
| 498 | 0x3641b0 | (ram, 0x996140, 4) = indirect((ram, 0x996140, 4), (const, 0x394, 4)) | (ram, 0x996140, 4) | (ram, 0x996140, 4), (const, 0x394, 4) | inferred |
| 499 | 0x3641b0 | (unique, 0x100009a6, 8) = ptrsub((const, 0x0, 8), (const, 0x99819c, 8)) | (unique, 0x100009a6, 8) | (const, 0x0, 8), (const, 0x99819c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 118 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x363dbc\n0x363e94"]
    BB1["Block 1\n0x363e98\n0x363f20"]
    BB2["Block 2\n0x363f24\n0x363f78"]
    BB3["Block 3\n0x363f7c\n0x363f80"]
    BB4["Block 4\n0x363f84\n0x363fa4"]
    BB5["Block 5\n0x363fa8\n0x363fa8"]
    BB6["Block 6\n0x363fac\n0x363ff0"]
    BB7["Block 7\n0x363ff4\n0x363ff4"]
    BB8["Block 8\n0x363ff8\n0x36403c"]
    BB9["Block 9\n0x364040\n0x364088"]
    BB10["Block 10\n0x36408c\n0x36408c"]
    BB11["Block 11\n0x36409c\n0x3640a0"]
    BB12["Block 12\n0x364090\n0x364098"]
    BB13["Block 13\n0x3640a4\n0x3640bc"]
    BB14["Block 14\n0x3640c0\n0x3640e8"]
    BB15["Block 15\n0x3640ec\n0x364160"]
    BB16["Block 16\n0x364164\n0x364164"]
    BB17["Block 17\n0x364168\n0x364188"]
    BB18["Block 18\n0x36418c\n0x36418c"]
    BB19["Block 19\n0x364190\n0x3641b0"]
    BB20["Block 20\n0x3641b4\n0x3641c0"]
    BB21["Block 21\n0x3641c4\n0x3641c4"]
    BB22["Block 22\n0x3641d4\n0x3641d8"]
    BB23["Block 23\n0x3641c8\n0x3641d0"]
    BB24["Block 24\n0x3641dc\n0x364218"]
    BB25["Block 25\n0x36421c\n0x364228"]
    BB26["Block 26\n0x36422c\n0x36424c"]
    BB27["Block 27\n0x364250\n0x364250"]
    BB28["Block 28\n0x364538\n0x364580"]
    BB29["Block 29\n0x364580\n0x364580"]
    BB30["Block 30\n0x364584\n0x36460c"]
    BB31["Block 31\n0x364258\n0x364258"]
    BB32["Block 32\n0x36425c\n0x3642a0"]
    BB33["Block 33\n0x3642a4\n0x3642ac"]
    BB34["Block 34\n0x3642b0\n0x3642d0"]
    BB35["Block 35\n0x3642d4\n0x3642e4"]
    BB36["Block 36\n0x3642e8\n0x3642e8"]
    BB37["Block 37\n0x3642ec\n0x36430c"]
    BB38["Block 38\n0x364310\n0x364334"]
    BB39["Block 39\n0x364614\n0x364618"]
    BB40["Block 40\n0x364338\n0x3644c0"]
    BB41["Block 41\n0x3644c4\n0x364528"]
    BB42["Block 42\n0x36452c\n0x364534"]
    BB43["Block 43\n0x36461c\n0x364638"]
    BB44["Block 44\n0x364670\n0x3646dc"]
    BB45["Block 45\n0x36463c\n0x36466c"]
    BB46["Block 46\n0x3646e0\n0x3646f8"]
    BB47["Block 47\n0x364720\n0x364720"]
    BB48["Block 48\n0x364724\n0x36472c"]
    BB49["Block 49\n0x3646fc\n0x364708"]
    BB50["Block 50\n0x36470c\n0x364710"]
    BB51["Block 51\n0x364730\n0x364730"]
    BB52["Block 52\n0x364740\n0x364744"]
    BB53["Block 53\n0x364734\n0x36473c"]
    BB54["Block 54\n0x364714\n0x36471c"]
    BB55["Block 55\n0x364748\n0x364760"]
    BB56["Block 56\n0x364764\n0x364770"]
    BB57["Block 57\n0x364774\n0x364774"]
    BB58["Block 58\n0x364778\n0x364798"]
    BB59["Block 59\n0x36479c\n0x36479c"]
    BB60["Block 60\n0x3647a0\n0x3647a0"]
    BB61["Block 61\n0x3647b4\n0x3647bc"]
    BB62["Block 62\n0x3647a4\n0x3647a4"]
    BB63["Block 63\n0x3647c0\n0x3647c4"]
    BB64["Block 64\n0x3647a8\n0x3647b0"]
    BB65["Block 65\n0x3647c8\n0x3647d4"]
    BB66["Block 66\n0x3647e4\n0x3647e8"]
    BB67["Block 67\n0x3647d8\n0x3647e0"]
    BB68["Block 68\n0x3647ec\n0x364808"]
    BB69["Block 69\n0x36480c\n0x36480c"]
    BB70["Block 70\n0x364810\n0x364858"]
    BB71["Block 71\n0x364868\n0x36486c"]
    BB72["Block 72\n0x36485c\n0x364864"]
    BB73["Block 73\n0x364870\n0x364888"]
    BB74["Block 74\n0x36488c\n0x36488c"]
    BB75["Block 75\n0x3648c0\n0x3648c4"]
    BB76["Block 76\n0x364890\n0x3648bc"]
    BB77["Block 77\n0x3648c8\n0x3648dc"]
    BB78["Block 78\n0x3648e0\n0x364904"]
    BB79["Block 79\n0x364914\n0x364914"]
    BB80["Block 80\n0x364934\n0x364938"]
    BB81["Block 81\n0x364918\n0x364930"]
    BB82["Block 82\n0x364908\n0x364910"]
    BB83["Block 83\n0x36493c\n0x364944"]
    BB84["Block 84\n0x364948\n0x36495c"]
    BB85["Block 85\n0x364960\n0x364960"]
    BB86["Block 86\n0x3649d4\n0x3649e0"]
    BB87["Block 87\n0x3649e4\n0x3649e8"]
    BB88["Block 88\n0x364bf4\n0x364bf8"]
    BB89["Block 89\n0x3649ec\n0x3649f4"]
    BB90["Block 90\n0x364bfc\n0x364c18"]
    BB91["Block 91\n0x364c18\n0x364c18"]
    BB92["Block 92\n0x364c1c\n0x364c40"]
    BB93["Block 93\n0x364c40\n0x364c40"]
    BB94["Block 94\n0x36496c\n0x36498c"]
    BB95["Block 95\n0x364990\n0x364990"]
    BB96["Block 96\n0x364994\n0x364994"]
    BB97["Block 97\n0x3649b8\n0x3649d0"]
    BB98["Block 98\n0x364998\n0x364998"]
    BB99["Block 99\n0x3649f8\n0x364a10"]
    BB100["Block 100\n0x36499c\n0x3649b4"]
    BB101["Block 101\n0x364a14\n0x364a34"]
    BB102["Block 102\n0x364a38\n0x364a44"]
    BB103["Block 103\n0x364a48\n0x364a58"]
    BB104["Block 104\n0x364a5c\n0x364a5c"]
    BB105["Block 105\n0x364a94\n0x364a94"]
    BB106["Block 106\n0x364a98\n0x364af4"]
    BB107["Block 107\n0x364af4\n0x364af4"]
    BB108["Block 108\n0x364af8\n0x364b04"]
    BB109["Block 109\n0x364a60\n0x364a74"]
    BB110["Block 110\n0x364a74\n0x364a74"]
    BB111["Block 111\n0x364a78\n0x364a90"]
    BB112["Block 112\n0x364b08\n0x364b30"]
    BB113["Block 113\n0x364b34\n0x364b34"]
    BB114["Block 114\n0x364b38\n0x364b9c"]
    BB115["Block 115\n0x364ba0\n0x364bd0"]
    BB116["Block 116\n0x364bd4\n0x364bf0"]
    BB117["Block 117\n0x364c48\n0x364c48"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB69
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB65
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB95
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB82
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB83
    BB81 -->|"fallthrough"| BB84
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB95
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB91
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB103
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB102
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB113
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB109
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB113
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB112
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB117
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x363dbc | 0x363e94 | 0 | 2 |
| 1 | 0x363e98 | 0x363f20 | 1 | 2 |
| 2 | 0x363f24 | 0x363f78 | 1 | 2 |
| 3 | 0x363f7c | 0x363f80 | 1 | 2 |
| 4 | 0x363f84 | 0x363fa4 | 1 | 1 |
| 5 | 0x363fa8 | 0x363fa8 | 4 | 2 |
| 6 | 0x363fac | 0x363ff0 | 1 | 1 |
| 7 | 0x363ff4 | 0x363ff4 | 2 | 2 |
| 8 | 0x363ff8 | 0x36403c | 1 | 1 |
| 9 | 0x364040 | 0x364088 | 3 | 2 |
| 10 | 0x36408c | 0x36408c | 1 | 2 |
| 11 | 0x36409c | 0x3640a0 | 1 | 1 |
| 12 | 0x364090 | 0x364098 | 1 | 1 |
| 13 | 0x3640a4 | 0x3640bc | 2 | 1 |
| 14 | 0x3640c0 | 0x3640e8 | 2 | 2 |
| 15 | 0x3640ec | 0x364160 | 1 | 1 |
| 16 | 0x364164 | 0x364164 | 2 | 2 |
| 17 | 0x364168 | 0x364188 | 1 | 1 |
| 18 | 0x36418c | 0x36418c | 2 | 2 |
| 19 | 0x364190 | 0x3641b0 | 1 | 1 |
| 20 | 0x3641b4 | 0x3641c0 | 2 | 2 |
| 21 | 0x3641c4 | 0x3641c4 | 1 | 2 |
| 22 | 0x3641d4 | 0x3641d8 | 1 | 1 |
| 23 | 0x3641c8 | 0x3641d0 | 1 | 1 |
| 24 | 0x3641dc | 0x364218 | 2 | 1 |
| 25 | 0x36421c | 0x364228 | 2 | 2 |
| 26 | 0x36422c | 0x36424c | 1 | 1 |
| 27 | 0x364250 | 0x364250 | 2 | 2 |
| 28 | 0x364538 | 0x364580 | 1 | 1 |
| 29 | 0x364580 | 0x364580 | 2 | 2 |
| 30 | 0x364584 | 0x36460c | 1 | 1 |
| 31 | 0x364258 | 0x364258 | 2 | 2 |
| 32 | 0x36425c | 0x3642a0 | 1 | 1 |
| 33 | 0x3642a4 | 0x3642ac | 2 | 2 |
| 34 | 0x3642b0 | 0x3642d0 | 1 | 1 |
| 35 | 0x3642d4 | 0x3642e4 | 2 | 2 |
| 36 | 0x3642e8 | 0x3642e8 | 1 | 2 |
| 37 | 0x3642ec | 0x36430c | 1 | 1 |
| 38 | 0x364310 | 0x364334 | 3 | 2 |
| 39 | 0x364614 | 0x364618 | 1 | 1 |
| 40 | 0x364338 | 0x3644c0 | 1 | 2 |
| 41 | 0x3644c4 | 0x364528 | 1 | 1 |
| 42 | 0x36452c | 0x364534 | 2 | 1 |
| 43 | 0x36461c | 0x364638 | 2 | 2 |
| 44 | 0x364670 | 0x3646dc | 1 | 1 |
| 45 | 0x36463c | 0x36466c | 1 | 1 |
| 46 | 0x3646e0 | 0x3646f8 | 2 | 2 |
| 47 | 0x364720 | 0x364720 | 1 | 2 |
| 48 | 0x364724 | 0x36472c | 1 | 1 |
| 49 | 0x3646fc | 0x364708 | 1 | 2 |
| 50 | 0x36470c | 0x364710 | 1 | 2 |
| 51 | 0x364730 | 0x364730 | 2 | 2 |
| 52 | 0x364740 | 0x364744 | 1 | 1 |
| 53 | 0x364734 | 0x36473c | 1 | 1 |
| 54 | 0x364714 | 0x36471c | 1 | 1 |
| 55 | 0x364748 | 0x364760 | 4 | 1 |
| 56 | 0x364764 | 0x364770 | 2 | 2 |
| 57 | 0x364774 | 0x364774 | 1 | 2 |
| 58 | 0x364778 | 0x364798 | 1 | 1 |
| 59 | 0x36479c | 0x36479c | 3 | 2 |
| 60 | 0x3647a0 | 0x3647a0 | 1 | 2 |
| 61 | 0x3647b4 | 0x3647bc | 1 | 1 |
| 62 | 0x3647a4 | 0x3647a4 | 1 | 2 |
| 63 | 0x3647c0 | 0x3647c4 | 1 | 1 |
| 64 | 0x3647a8 | 0x3647b0 | 1 | 1 |
| 65 | 0x3647c8 | 0x3647d4 | 3 | 2 |
| 66 | 0x3647e4 | 0x3647e8 | 1 | 1 |
| 67 | 0x3647d8 | 0x3647e0 | 1 | 1 |
| 68 | 0x3647ec | 0x364808 | 2 | 1 |
| 69 | 0x36480c | 0x36480c | 2 | 2 |
| 70 | 0x364810 | 0x364858 | 1 | 2 |
| 71 | 0x364868 | 0x36486c | 1 | 1 |
| 72 | 0x36485c | 0x364864 | 1 | 1 |
| 73 | 0x364870 | 0x364888 | 2 | 1 |
| 74 | 0x36488c | 0x36488c | 2 | 2 |
| 75 | 0x3648c0 | 0x3648c4 | 1 | 1 |
| 76 | 0x364890 | 0x3648bc | 1 | 1 |
| 77 | 0x3648c8 | 0x3648dc | 2 | 2 |
| 78 | 0x3648e0 | 0x364904 | 1 | 2 |
| 79 | 0x364914 | 0x364914 | 1 | 2 |
| 80 | 0x364934 | 0x364938 | 1 | 1 |
| 81 | 0x364918 | 0x364930 | 1 | 1 |
| 82 | 0x364908 | 0x364910 | 1 | 1 |
| 83 | 0x36493c | 0x364944 | 2 | 1 |
| 84 | 0x364948 | 0x36495c | 2 | 2 |
| 85 | 0x364960 | 0x364960 | 1 | 2 |
| 86 | 0x3649d4 | 0x3649e0 | 1 | 2 |
| 87 | 0x3649e4 | 0x3649e8 | 1 | 2 |
| 88 | 0x364bf4 | 0x364bf8 | 2 | 1 |
| 89 | 0x3649ec | 0x3649f4 | 1 | 1 |
| 90 | 0x364bfc | 0x364c18 | 2 | 1 |
| 91 | 0x364c18 | 0x364c18 | 2 | 2 |
| 92 | 0x364c1c | 0x364c40 | 1 | 1 |
| 93 | 0x364c40 | 0x364c40 | 2 | 2 |
| 94 | 0x36496c | 0x36498c | 1 | 1 |
| 95 | 0x364990 | 0x364990 | 4 | 2 |
| 96 | 0x364994 | 0x364994 | 1 | 2 |
| 97 | 0x3649b8 | 0x3649d0 | 1 | 1 |
| 98 | 0x364998 | 0x364998 | 1 | 2 |
| 99 | 0x3649f8 | 0x364a10 | 1 | 1 |
| 100 | 0x36499c | 0x3649b4 | 1 | 1 |
| 101 | 0x364a14 | 0x364a34 | 2 | 1 |
| 102 | 0x364a38 | 0x364a44 | 2 | 1 |
| 103 | 0x364a48 | 0x364a58 | 2 | 2 |
| 104 | 0x364a5c | 0x364a5c | 1 | 2 |
| 105 | 0x364a94 | 0x364a94 | 1 | 2 |
| 106 | 0x364a98 | 0x364af4 | 1 | 2 |
| 107 | 0x364af4 | 0x364af4 | 1 | 1 |
| 108 | 0x364af8 | 0x364b04 | 2 | 1 |
| 109 | 0x364a60 | 0x364a74 | 1 | 2 |
| 110 | 0x364a74 | 0x364a74 | 1 | 1 |
| 111 | 0x364a78 | 0x364a90 | 2 | 1 |
| 112 | 0x364b08 | 0x364b30 | 2 | 1 |
| 113 | 0x364b34 | 0x364b34 | 3 | 2 |
| 114 | 0x364b38 | 0x364b9c | 1 | 1 |
| 115 | 0x364ba0 | 0x364bd0 | 2 | 2 |
| 116 | 0x364bd4 | 0x364bf0 | 1 | 0 |
| 117 | 0x364c48 | 0x364c48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 123 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x363dbc\n0x363e97"]
    BB1["Block 1\n0x363e98\n0x363f23"]
    BB2["Block 2\n0x363f24\n0x363f7b"]
    BB3["Block 3\n0x363f7c\n0x363f83"]
    BB4["Block 4\n0x363f84\n0x363fa7"]
    BB5["Block 5\n0x363fa8\n0x363fab"]
    BB6["Block 6\n0x363fac\n0x363ff3"]
    BB7["Block 7\n0x363ff4\n0x363ff7"]
    BB8["Block 8\n0x363ff8\n0x36403f"]
    BB9["Block 9\n0x364040\n0x36408b"]
    BB10["Block 10\n0x36408c\n0x36408f"]
    BB11["Block 11\n0x364090\n0x36409b"]
    BB12["Block 12\n0x36409c\n0x3640a3"]
    BB13["Block 13\n0x3640a4\n0x3640bf"]
    BB14["Block 14\n0x3640c0\n0x3640eb"]
    BB15["Block 15\n0x3640ec\n0x364153"]
    BB16["Block 16\n0x364154\n0x364163"]
    BB17["Block 17\n0x364164\n0x364167"]
    BB18["Block 18\n0x364168\n0x36418b"]
    BB19["Block 19\n0x36418c\n0x36418f"]
    BB20["Block 20\n0x364190\n0x3641b3"]
    BB21["Block 21\n0x3641b4\n0x3641c3"]
    BB22["Block 22\n0x3641c4\n0x3641c7"]
    BB23["Block 23\n0x3641c8\n0x3641d3"]
    BB24["Block 24\n0x3641d4\n0x3641db"]
    BB25["Block 25\n0x3641dc\n0x36421b"]
    BB26["Block 26\n0x36421c\n0x36422b"]
    BB27["Block 27\n0x36422c\n0x36424f"]
    BB28["Block 28\n0x364250\n0x364253"]
    BB29["Block 29\n0x364254\n0x364257"]
    BB30["Block 30\n0x364258\n0x36425b"]
    BB31["Block 31\n0x36425c\n0x3642a3"]
    BB32["Block 32\n0x3642a4\n0x3642af"]
    BB33["Block 33\n0x3642b0\n0x3642d3"]
    BB34["Block 34\n0x3642d4\n0x3642e7"]
    BB35["Block 35\n0x3642e8\n0x3642eb"]
    BB36["Block 36\n0x3642ec\n0x36430f"]
    BB37["Block 37\n0x364310\n0x364337"]
    BB38["Block 38\n0x364338\n0x3644c3"]
    BB39["Block 39\n0x3644c4\n0x36452b"]
    BB40["Block 40\n0x36452c\n0x364537"]
    BB41["Block 41\n0x364538\n0x364583"]
    BB42["Block 42\n0x364584\n0x36460f"]
    BB43["Block 43\n0x364610\n0x364613"]
    BB44["Block 44\n0x364614\n0x36461b"]
    BB45["Block 45\n0x36461c\n0x36463b"]
    BB46["Block 46\n0x36463c\n0x36466f"]
    BB47["Block 47\n0x364670\n0x3646df"]
    BB48["Block 48\n0x3646e0\n0x3646fb"]
    BB49["Block 49\n0x3646fc\n0x36470b"]
    BB50["Block 50\n0x36470c\n0x364713"]
    BB51["Block 51\n0x364714\n0x36471f"]
    BB52["Block 52\n0x364720\n0x364723"]
    BB53["Block 53\n0x364724\n0x36472f"]
    BB54["Block 54\n0x364730\n0x364733"]
    BB55["Block 55\n0x364734\n0x36473f"]
    BB56["Block 56\n0x364740\n0x364747"]
    BB57["Block 57\n0x364748\n0x364763"]
    BB58["Block 58\n0x364764\n0x364773"]
    BB59["Block 59\n0x364774\n0x364777"]
    BB60["Block 60\n0x364778\n0x36479b"]
    BB61["Block 61\n0x36479c\n0x36479f"]
    BB62["Block 62\n0x3647a0\n0x3647a3"]
    BB63["Block 63\n0x3647a4\n0x3647a7"]
    BB64["Block 64\n0x3647a8\n0x3647b3"]
    BB65["Block 65\n0x3647b4\n0x3647bf"]
    BB66["Block 66\n0x3647c0\n0x3647c7"]
    BB67["Block 67\n0x3647c8\n0x3647d7"]
    BB68["Block 68\n0x3647d8\n0x3647e3"]
    BB69["Block 69\n0x3647e4\n0x3647eb"]
    BB70["Block 70\n0x3647ec\n0x36480b"]
    BB71["Block 71\n0x36480c\n0x36480f"]
    BB72["Block 72\n0x364810\n0x36485b"]
    BB73["Block 73\n0x36485c\n0x364867"]
    BB74["Block 74\n0x364868\n0x36486f"]
    BB75["Block 75\n0x364870\n0x36488b"]
    BB76["Block 76\n0x36488c\n0x36488f"]
    BB77["Block 77\n0x364890\n0x3648bf"]
    BB78["Block 78\n0x3648c0\n0x3648c7"]
    BB79["Block 79\n0x3648c8\n0x3648df"]
    BB80["Block 80\n0x3648e0\n0x364907"]
    BB81["Block 81\n0x364908\n0x364913"]
    BB82["Block 82\n0x364914\n0x364917"]
    BB83["Block 83\n0x364918\n0x36492b"]
    BB84["Block 84\n0x36492c\n0x364933"]
    BB85["Block 85\n0x364934\n0x36493b"]
    BB86["Block 86\n0x36493c\n0x364947"]
    BB87["Block 87\n0x364948\n0x36495f"]
    BB88["Block 88\n0x364960\n0x364963"]
    BB89["Block 89\n0x364964\n0x364967"]
    BB90["Block 90\n0x364968\n0x36496b"]
    BB91["Block 91\n0x36496c\n0x36498f"]
    BB92["Block 92\n0x364990\n0x364993"]
    BB93["Block 93\n0x364994\n0x364997"]
    BB94["Block 94\n0x364998\n0x36499b"]
    BB95["Block 95\n0x36499c\n0x3649af"]
    BB96["Block 96\n0x3649b0\n0x3649b7"]
    BB97["Block 97\n0x3649b8\n0x3649cb"]
    BB98["Block 98\n0x3649cc\n0x3649d3"]
    BB99["Block 99\n0x3649d4\n0x3649e3"]
    BB100["Block 100\n0x3649e4\n0x3649eb"]
    BB101["Block 101\n0x3649ec\n0x3649f7"]
    BB102["Block 102\n0x3649f8\n0x364a0f"]
    BB103["Block 103\n0x364a10\n0x364a13"]
    BB104["Block 104\n0x364a14\n0x364a37"]
    BB105["Block 105\n0x364a38\n0x364a47"]
    BB106["Block 106\n0x364a48\n0x364a5b"]
    BB107["Block 107\n0x364a5c\n0x364a5f"]
    BB108["Block 108\n0x364a60\n0x364a83"]
    BB109["Block 109\n0x364a84\n0x364a93"]
    BB110["Block 110\n0x364a94\n0x364a97"]
    BB111["Block 111\n0x364a98\n0x364b03"]
    BB112["Block 112\n0x364b04\n0x364b07"]
    BB113["Block 113\n0x364b08\n0x364b33"]
    BB114["Block 114\n0x364b34\n0x364b37"]
    BB115["Block 115\n0x364b38\n0x364b9f"]
    BB116["Block 116\n0x364ba0\n0x364bd3"]
    BB117["Block 117\n0x364bd4\n0x364bf3"]
    BB118["Block 118\n0x364bf4\n0x364bfb"]
    BB119["Block 119\n0x364bfc\n0x364c1b"]
    BB120["Block 120\n0x364c1c\n0x364c43"]
    BB121["Block 121\n0x364c44\n0x364c47"]
    BB122["Block 122\n0x364c48\n0x364c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB41
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB42
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"CONDITIONAL JUMP"| BB30
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB31
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB32
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB57
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB57
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB71
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB76
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB92
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB86
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB92
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB99
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB120
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB106
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB102
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB105
    BB99 -->|"CONDITIONAL JUMP"| BB118
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB118
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB119
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB114
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB113
    BB110 -->|"CONDITIONAL JUMP"| BB114
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB122
    BB116 -->|"FALL THROUGH"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB90
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB91
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB92
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x363dbc | 0x363e97 | 55 |
| 1 | 0x363e98 | 0x363f23 | 35 |
| 2 | 0x363f24 | 0x363f7b | 22 |
| 3 | 0x363f7c | 0x363f83 | 2 |
| 4 | 0x363f84 | 0x363fa7 | 9 |
| 5 | 0x363fa8 | 0x363fab | 1 |
| 6 | 0x363fac | 0x363ff3 | 18 |
| 7 | 0x363ff4 | 0x363ff7 | 1 |
| 8 | 0x363ff8 | 0x36403f | 18 |
| 9 | 0x364040 | 0x36408b | 19 |
| 10 | 0x36408c | 0x36408f | 1 |
| 11 | 0x364090 | 0x36409b | 3 |
| 12 | 0x36409c | 0x3640a3 | 2 |
| 13 | 0x3640a4 | 0x3640bf | 7 |
| 14 | 0x3640c0 | 0x3640eb | 11 |
| 15 | 0x3640ec | 0x364153 | 26 |
| 16 | 0x364154 | 0x364163 | 4 |
| 17 | 0x364164 | 0x364167 | 1 |
| 18 | 0x364168 | 0x36418b | 9 |
| 19 | 0x36418c | 0x36418f | 1 |
| 20 | 0x364190 | 0x3641b3 | 9 |
| 21 | 0x3641b4 | 0x3641c3 | 4 |
| 22 | 0x3641c4 | 0x3641c7 | 1 |
| 23 | 0x3641c8 | 0x3641d3 | 3 |
| 24 | 0x3641d4 | 0x3641db | 2 |
| 25 | 0x3641dc | 0x36421b | 16 |
| 26 | 0x36421c | 0x36422b | 4 |
| 27 | 0x36422c | 0x36424f | 9 |
| 28 | 0x364250 | 0x364253 | 1 |
| 29 | 0x364254 | 0x364257 | 1 |
| 30 | 0x364258 | 0x36425b | 1 |
| 31 | 0x36425c | 0x3642a3 | 18 |
| 32 | 0x3642a4 | 0x3642af | 3 |
| 33 | 0x3642b0 | 0x3642d3 | 9 |
| 34 | 0x3642d4 | 0x3642e7 | 5 |
| 35 | 0x3642e8 | 0x3642eb | 1 |
| 36 | 0x3642ec | 0x36430f | 9 |
| 37 | 0x364310 | 0x364337 | 10 |
| 38 | 0x364338 | 0x3644c3 | 99 |
| 39 | 0x3644c4 | 0x36452b | 26 |
| 40 | 0x36452c | 0x364537 | 3 |
| 41 | 0x364538 | 0x364583 | 19 |
| 42 | 0x364584 | 0x36460f | 35 |
| 43 | 0x364610 | 0x364613 | 1 |
| 44 | 0x364614 | 0x36461b | 2 |
| 45 | 0x36461c | 0x36463b | 8 |
| 46 | 0x36463c | 0x36466f | 13 |
| 47 | 0x364670 | 0x3646df | 28 |
| 48 | 0x3646e0 | 0x3646fb | 7 |
| 49 | 0x3646fc | 0x36470b | 4 |
| 50 | 0x36470c | 0x364713 | 2 |
| 51 | 0x364714 | 0x36471f | 3 |
| 52 | 0x364720 | 0x364723 | 1 |
| 53 | 0x364724 | 0x36472f | 3 |
| 54 | 0x364730 | 0x364733 | 1 |
| 55 | 0x364734 | 0x36473f | 3 |
| 56 | 0x364740 | 0x364747 | 2 |
| 57 | 0x364748 | 0x364763 | 7 |
| 58 | 0x364764 | 0x364773 | 4 |
| 59 | 0x364774 | 0x364777 | 1 |
| 60 | 0x364778 | 0x36479b | 9 |
| 61 | 0x36479c | 0x36479f | 1 |
| 62 | 0x3647a0 | 0x3647a3 | 1 |
| 63 | 0x3647a4 | 0x3647a7 | 1 |
| 64 | 0x3647a8 | 0x3647b3 | 3 |
| 65 | 0x3647b4 | 0x3647bf | 3 |
| 66 | 0x3647c0 | 0x3647c7 | 2 |
| 67 | 0x3647c8 | 0x3647d7 | 4 |
| 68 | 0x3647d8 | 0x3647e3 | 3 |
| 69 | 0x3647e4 | 0x3647eb | 2 |
| 70 | 0x3647ec | 0x36480b | 8 |
| 71 | 0x36480c | 0x36480f | 1 |
| 72 | 0x364810 | 0x36485b | 19 |
| 73 | 0x36485c | 0x364867 | 3 |
| 74 | 0x364868 | 0x36486f | 2 |
| 75 | 0x364870 | 0x36488b | 7 |
| 76 | 0x36488c | 0x36488f | 1 |
| 77 | 0x364890 | 0x3648bf | 12 |
| 78 | 0x3648c0 | 0x3648c7 | 2 |
| 79 | 0x3648c8 | 0x3648df | 6 |
| 80 | 0x3648e0 | 0x364907 | 10 |
| 81 | 0x364908 | 0x364913 | 3 |
| 82 | 0x364914 | 0x364917 | 1 |
| 83 | 0x364918 | 0x36492b | 5 |
| 84 | 0x36492c | 0x364933 | 2 |
| 85 | 0x364934 | 0x36493b | 2 |
| 86 | 0x36493c | 0x364947 | 3 |
| 87 | 0x364948 | 0x36495f | 6 |
| 88 | 0x364960 | 0x364963 | 1 |
| 89 | 0x364964 | 0x364967 | 1 |
| 90 | 0x364968 | 0x36496b | 1 |
| 91 | 0x36496c | 0x36498f | 9 |
| 92 | 0x364990 | 0x364993 | 1 |
| 93 | 0x364994 | 0x364997 | 1 |
| 94 | 0x364998 | 0x36499b | 1 |
| 95 | 0x36499c | 0x3649af | 5 |
| 96 | 0x3649b0 | 0x3649b7 | 2 |
| 97 | 0x3649b8 | 0x3649cb | 5 |
| 98 | 0x3649cc | 0x3649d3 | 2 |
| 99 | 0x3649d4 | 0x3649e3 | 4 |
| 100 | 0x3649e4 | 0x3649eb | 2 |
| 101 | 0x3649ec | 0x3649f7 | 3 |
| 102 | 0x3649f8 | 0x364a0f | 6 |
| 103 | 0x364a10 | 0x364a13 | 1 |
| 104 | 0x364a14 | 0x364a37 | 9 |
| 105 | 0x364a38 | 0x364a47 | 4 |
| 106 | 0x364a48 | 0x364a5b | 5 |
| 107 | 0x364a5c | 0x364a5f | 1 |
| 108 | 0x364a60 | 0x364a83 | 9 |
| 109 | 0x364a84 | 0x364a93 | 4 |
| 110 | 0x364a94 | 0x364a97 | 1 |
| 111 | 0x364a98 | 0x364b03 | 27 |
| 112 | 0x364b04 | 0x364b07 | 1 |
| 113 | 0x364b08 | 0x364b33 | 11 |
| 114 | 0x364b34 | 0x364b37 | 1 |
| 115 | 0x364b38 | 0x364b9f | 26 |
| 116 | 0x364ba0 | 0x364bd3 | 13 |
| 117 | 0x364bd4 | 0x364bf3 | 8 |
| 118 | 0x364bf4 | 0x364bfb | 2 |
| 119 | 0x364bfc | 0x364c1b | 8 |
| 120 | 0x364c1c | 0x364c43 | 10 |
| 121 | 0x364c44 | 0x364c47 | 1 |
| 122 | 0x364c48 | 0x364c4b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 38 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 46 | 55 |
| 46 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 60 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 59 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 70 | 73 |
| 69 | 74 |
| 74 | 75 |
| 74 | 76 |
| 74 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 78 | 82 |
| 78 | 83 |
| 78 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 87 | 89 |
| 86 | 90 |
| 85 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 77 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 98 | 101 |
| 96 | 102 |
| 95 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 106 | 108 |
| 104 | 109 |
| 109 | 110 |
| 109 | 111 |
| 104 | 112 |
| 103 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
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
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32d9e0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildVertexSource["BuildVertexSource"]
    BuildSource_caller["BuildSource"]
    BuildSource_caller --> BuildVertexSource
    None_callee[""]
    BuildVertexSource -->|"call"| None_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    BuildVertexSource -->|"call"| GetMobileEffectSetting_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
    strcat_callee["strcat"]
    BuildVertexSource -->|"call"| strcat_callee
    snprintf_callee["snprintf"]
    BuildVertexSource -->|"call"| snprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildSource` | `RQShader` | `0x364c4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x363ddc` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363dfc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363e10` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363e24` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363e30` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363e44` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363e50` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363e64` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363e70` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363e84` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363e90` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363ea8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363ebc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363ed0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363edc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363ef0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363efc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363f10` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363f1c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363f34` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363f48` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363f5c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363f68` | No | Yes | strcat |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x363f6c` | No | Yes | GetMobileEffectSetting |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363f94` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363fa4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363fbc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363fd0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x363fe4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x363ff0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364008` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36401c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364030` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36403c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364050` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364064` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364078` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364084` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3640ac` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3640bc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3640d0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3640e0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3640fc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364110` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364124` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364130` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364154` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364160` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364178` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364188` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3641a0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3641b0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3641e4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3641f4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364208` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364218` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36423c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36424c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36426c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364280` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364294` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3642a0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3642c0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3642d0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3642fc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36430c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364320` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364330` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364348` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36435c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364370` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36437c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364390` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36439c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3643b0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3643bc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3643d0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3643dc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3643f0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3643fc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364410` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36441c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364430` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36443c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364450` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36445c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364470` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36447c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364490` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36449c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3644b0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3644bc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3644d4` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3644e8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3644fc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364508` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36451c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364528` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364548` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36455c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364570` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36457c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364594` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3645a8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3645bc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3645c8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3645dc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3645e8` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3645fc` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364608` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364624` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364634` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36464c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364660` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364680` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364694` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3646a8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3646b4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3646c8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3646d4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3646e8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3646f4` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364750` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364760` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364788` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364798` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3647d0` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3647f8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364808` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364820` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364834` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364848` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364854` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364878` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364888` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3648a0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3648b0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3648f0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364900` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36492c` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364944` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364954` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x36497c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x36498c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3649b0` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x3649cc` | No | Yes | snprintf |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x3649d4` | No | Yes | GetMobileEffectSetting |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364a10` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364a20` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364a34` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364a44` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364a84` | No | Yes | snprintf |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364aa8` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364abc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364ad0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364adc` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364b04` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364b10` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364b24` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364b30` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364b48` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364b5c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364b70` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364b7c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364b90` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364b9c` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364bb0` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364bc0` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364c04` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364c14` | No | Yes | strcat |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x364c2c` | No | Yes | snprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x364c3c` | No | Yes | strcat |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x364c48` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868418` | — | — | INDIRECTION | No | Yes |
| `0x88daf8` | — | — | DATA | No | Yes |
| `0x364c8c` | RQShader::BuildSource | RQShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | BuildVertexSource | — | WRITE | Yes | Yes |
