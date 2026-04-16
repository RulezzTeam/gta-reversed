# Function: `InitializeAfterCompile`

> **Qualified Name:** `ES2Shader::InitializeAfterCompile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3617e4` |
| **Signature** | `void InitializeAfterCompile(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x3617e4` .. `0x361b23` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:85
DWARF DIE: ab0a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitializeAfterCompile(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3617e4
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void InitializeAfterCompile(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQ_CheckThread @ 0x31cc10 | (global)
 * CALLEE: glUseProgram @ 0x328b40 | <EXTERNAL>
 * CALLEE: glGetUniformLocation @ 0x31e600 | <EXTERNAL>
 * CALLEE: glUniform1i @ 0x32af50 | <EXTERNAL>
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:85
   DWARF DIE: ab0a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitializeAfterCompile(ES2Shader * this) */

void __thiscall ES2Shader::InitializeAfterCompile(ES2Shader *this)

{
  GLuint GVar1;
  GLint GVar2;
  undefined8 uVar3;
  
                    /* Unresolved local var: GLint slot@[???] */
                    /* Begin: inline void SetActive(ES2Shader * this) */
  RQ_CheckThread();
  if (activeShader != this) {
    activeShader = this;
    glUseProgram(this->fullProgram);
  }
  uVar3 = glGetUniformLocation(this->fullProgram,"Diffuse");
  if ((int)uVar3 != -1) {
    glUniform1i(uVar3,0);
  }
  uVar3 = glGetUniformLocation(this->fullProgram,"EnvMap");
  if ((int)uVar3 != -1) {
    glUniform1i(uVar3,1);
  }
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  GVar2 = glGetUniformLocation(this->fullProgram,"ProjMatrix");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->mBindings[0].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"ViewMatrix");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->mBindings[1].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"ObjMatrix");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->mBindings[2].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"NormalMatrix");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->mBindings[3].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"AmbientLightColor");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLightDiffuseColor");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[1].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLightDirection");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[2].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirBackLightDirection");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[3].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLight2DiffuseColor");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[4].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLight2Direction");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[5].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLight3DiffuseColor");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[6].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DirLight3Direction");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[7].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"MaterialEmissive");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[8].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"MaterialAmbient");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[9].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"MaterialDiffuse");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[10].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"EnvMapCoefficient");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0xb].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"CameraPosition");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0xc].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"FogDistances");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0xd].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"FogColor");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0xe].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"WaterSpecs");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x17].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"ContrastMult");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0xf].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"ContrastAdd");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x10].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"DetailTiling");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x11].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"AlphaModulate");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x12].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"ColorInterp");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x13].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"RedGrade");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x14].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"GreenGrade");
  GVar1 = this->fullProgram;
                    /* Begin: inline void Setup(ES2RQShaderBinding * this, GLuint forProgramID, char
                       * name) */
  this->vBindings[0x15].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"BlueGrade");
  GVar1 = this->fullProgram;
  this->vBindings[0x16].super_ES2RQShaderBinding.uniformID = GVar2;
  GVar2 = glGetUniformLocation(GVar1,"Bones");
  this->bonesLocation = GVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3617f4` | **CALL** | `` | `(ram, 0x31cc10, 8)` | Direct function call |
| 1 | `0x3617f4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x996190, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3 | `0x361808` | **CBRANCH** | `` | `(ram, 0x361820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x361810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x361810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x361814` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x361818` | **CALL** | `` | `(ram, 0x328b40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 8 | `0x361818` | **INDIRECT** | `(ram, 0x996190, 8)` | `(unique, 0x10000786, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x361818` | **COPY** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x36181c` | **BRANCH** | `` | `(ram, 0x361824, 1)` | Unconditional jump to target address |
| 11 | `0x361824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 12 | `0x361824` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x361830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001cd, 8)` | Direct function call |
| 14 | `0x361830` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x361830` | **COPY** | `(unique, 0x100001cd, 8)` | `(const, 0x810e3b, 8)` | Direct copy/assignment of a value |
| 16 | `0x361834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x361834` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x361838` | **CBRANCH** | `` | `(ram, 0x361844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x361840` | **CALL** | `` | `(ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 20 | `0x361840` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x361844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x361844` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x361850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000145, 8)` | Direct function call |
| 24 | `0x361850` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x361850` | **COPY** | `(unique, 0x10000145, 8)` | `(const, 0x810d3d, 8)` | Direct copy/assignment of a value |
| 26 | `0x361854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x361854` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x361858` | **CBRANCH** | `` | `(ram, 0x361864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x361860` | **CALL** | `` | `(ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Direct function call |
| 30 | `0x361860` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x361864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x361864` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x361864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x361870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000014d, 8)` | Direct function call |
| 35 | `0x361870` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x361870` | **COPY** | `(unique, 0x1000014d, 8)` | `(const, 0x810d44, 8)` | Direct copy/assignment of a value |
| 37 | `0x361874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x361874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36187c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 40 | `0x36187c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36187c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36187c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36187c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x361888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000155, 8)` | Direct function call |
| 45 | `0x361888` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x361888` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x810d4f, 8)` | Direct copy/assignment of a value |
| 47 | `0x36188c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x36188c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x361894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (register, 0x4000, 4)` | Store value to memory address |
| 50 | `0x361894` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x361894` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x361894` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x361894` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x361894` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3618a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000015d, 8)` | Direct function call |
| 56 | `0x3618a0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3618a0` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x810d5a, 8)` | Direct copy/assignment of a value |
| 58 | `0x3618a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x3618a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3618ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (register, 0x4000, 4)` | Store value to memory address |
| 61 | `0x3618ac` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3618ac` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3618ac` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3618ac` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3618ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000029d, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3618b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000165, 8)` | Direct function call |
| 67 | `0x3618b8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3618b8` | **COPY** | `(unique, 0x10000165, 8)` | `(const, 0x810d64, 8)` | Direct copy/assignment of a value |
| 69 | `0x3618bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x3618bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3618c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4000, 4)` | Store value to memory address |
| 72 | `0x3618c4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3618c4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3618c4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3618c4` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3618c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3618d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000016d, 8)` | Direct function call |
| 78 | `0x3618d0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3618d0` | **COPY** | `(unique, 0x1000016d, 8)` | `(const, 0x810d71, 8)` | Direct copy/assignment of a value |
| 80 | `0x3618d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3618d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3618dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x4000, 4)` | Store value to memory address |
| 83 | `0x3618dc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3618dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3618dc` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3618dc` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3618e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000175, 8)` | Direct function call |
| 88 | `0x3618e8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3618e8` | **COPY** | `(unique, 0x10000175, 8)` | `(const, 0x810d83, 8)` | Direct copy/assignment of a value |
| 90 | `0x3618ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x3618ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3618f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x4000, 4)` | Store value to memory address |
| 93 | `0x3618f4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3618f4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3618f4` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3618f4` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3618f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x361900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000017d, 8)` | Direct function call |
| 99 | `0x361900` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x361900` | **COPY** | `(unique, 0x1000017d, 8)` | `(const, 0x810d98, 8)` | Direct copy/assignment of a value |
| 101 | `0x361904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x361904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36190c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000626, 8), (register, 0x4000, 4)` | Store value to memory address |
| 104 | `0x36190c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36190c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36190c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36190c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36190c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x361918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000185, 8)` | Direct function call |
| 110 | `0x361918` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x361918` | **COPY** | `(unique, 0x10000185, 8)` | `(const, 0x810daa, 8)` | Direct copy/assignment of a value |
| 112 | `0x36191c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x36191c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x361924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000636, 8), (register, 0x4000, 4)` | Store value to memory address |
| 115 | `0x361924` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x361924` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x361924` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x361924` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x361924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x361930` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000018d, 8)` | Direct function call |
| 121 | `0x361930` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x361930` | **COPY** | `(unique, 0x1000018d, 8)` | `(const, 0x810dc0, 8)` | Direct copy/assignment of a value |
| 123 | `0x361934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x361934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36193c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x4000, 4)` | Store value to memory address |
| 126 | `0x36193c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36193c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36193c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36193c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36193c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x361948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000195, 8)` | Direct function call |
| 132 | `0x361948` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x361948` | **COPY** | `(unique, 0x10000195, 8)` | `(const, 0x810dd6, 8)` | Direct copy/assignment of a value |
| 134 | `0x36194c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x36194c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x361954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000656, 8), (register, 0x4000, 4)` | Store value to memory address |
| 137 | `0x361954` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x361954` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x361954` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x361954` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x361954` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x361960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000019d, 8)` | Direct function call |
| 143 | `0x361960` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x361960` | **COPY** | `(unique, 0x1000019d, 8)` | `(const, 0x810de9, 8)` | Direct copy/assignment of a value |
| 145 | `0x361964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x361964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x36196c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (register, 0x4000, 4)` | Store value to memory address |
| 148 | `0x36196c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36196c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x36196c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36196c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x36196c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x361978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001a5, 8)` | Direct function call |
| 154 | `0x361978` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x361978` | **COPY** | `(unique, 0x100001a5, 8)` | `(const, 0x810dff, 8)` | Direct copy/assignment of a value |
| 156 | `0x36197c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x36197c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x361984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4000, 4)` | Store value to memory address |
| 159 | `0x361984` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x361984` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x361984` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x361984` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x361984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x361990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001ad, 8)` | Direct function call |
| 165 | `0x361990` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x361990` | **COPY** | `(unique, 0x100001ad, 8)` | `(const, 0x810e12, 8)` | Direct copy/assignment of a value |
| 167 | `0x361994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x361994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x36199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x4000, 4)` | Store value to memory address |
| 170 | `0x36199c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36199c` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x36199c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x36199c` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x36199c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3619a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001b5, 8)` | Direct function call |
| 176 | `0x3619a8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3619a8` | **COPY** | `(unique, 0x100001b5, 8)` | `(const, 0x810e23, 8)` | Direct copy/assignment of a value |
| 178 | `0x3619ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x3619ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3619b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x4000, 4)` | Store value to memory address |
| 181 | `0x3619b4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3619b4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3619b4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3619b4` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3619b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3619c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001bd, 8)` | Direct function call |
| 187 | `0x3619c0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3619c0` | **COPY** | `(unique, 0x100001bd, 8)` | `(const, 0x810e33, 8)` | Direct copy/assignment of a value |
| 189 | `0x3619c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x3619c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3619cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 192 | `0x3619cc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3619cc` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3619cc` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3619cc` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3619cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3619d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001d5, 8)` | Direct function call |
| 198 | `0x3619d8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3619d8` | **COPY** | `(unique, 0x100001d5, 8)` | `(const, 0x810e43, 8)` | Direct copy/assignment of a value |
| 200 | `0x3619dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x3619dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3619e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 203 | `0x3619e4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3619e4` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3619e4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3619e4` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3619e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000435, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3619f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001dd, 8)` | Direct function call |
| 209 | `0x3619f0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3619f0` | **COPY** | `(unique, 0x100001dd, 8)` | `(const, 0x810e55, 8)` | Direct copy/assignment of a value |
| 211 | `0x3619f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x3619f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3619fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 214 | `0x3619fc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3619fc` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3619fc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3619fc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3619fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000455, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x361a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001e5, 8)` | Direct function call |
| 220 | `0x361a08` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x361a08` | **COPY** | `(unique, 0x100001e5, 8)` | `(const, 0x810e64, 8)` | Direct copy/assignment of a value |
| 222 | `0x361a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x361a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x361a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 225 | `0x361a14` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x361a14` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x361a14` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x361a14` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x361a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x361a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001ed, 8)` | Direct function call |
| 231 | `0x361a20` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x361a20` | **COPY** | `(unique, 0x100001ed, 8)` | `(const, 0x810e71, 8)` | Direct copy/assignment of a value |
| 233 | `0x361a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x361a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x361a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 236 | `0x361a2c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x361a2c` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x361a2c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x361a2c` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x361a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000495, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x361a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001f5, 8)` | Direct function call |
| 242 | `0x361a38` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x361a38` | **COPY** | `(unique, 0x100001f5, 8)` | `(const, 0x810e7a, 8)` | Direct copy/assignment of a value |
| 244 | `0x361a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x361a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x361a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f6, 8), (register, 0x4000, 4)` | Store value to memory address |
| 247 | `0x361a44` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x361a44` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x361a44` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x361a44` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x361a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b5, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x361a50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001fd, 8)` | Direct function call |
| 253 | `0x361a50` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x361a50` | **COPY** | `(unique, 0x100001fd, 8)` | `(const, 0x810e85, 8)` | Direct copy/assignment of a value |
| 255 | `0x361a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x361a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x361a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000706, 8), (register, 0x4000, 4)` | Store value to memory address |
| 258 | `0x361a5c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x361a5c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x361a5c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x361a5c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x361a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004d5, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x361a68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000205, 8)` | Direct function call |
| 264 | `0x361a68` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x361a68` | **COPY** | `(unique, 0x10000205, 8)` | `(const, 0x810e92, 8)` | Direct copy/assignment of a value |
| 266 | `0x361a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x361a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x361a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (register, 0x4000, 4)` | Store value to memory address |
| 269 | `0x361a74` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x361a74` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x361a74` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x361a74` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x361a74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f5, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x361a80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000020d, 8)` | Direct function call |
| 275 | `0x361a80` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x361a80` | **COPY** | `(unique, 0x1000020d, 8)` | `(const, 0x810e9e, 8)` | Direct copy/assignment of a value |
| 277 | `0x361a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x361a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x361a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000726, 8), (register, 0x4000, 4)` | Store value to memory address |
| 280 | `0x361a8c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x361a8c` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x361a8c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x361a8c` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x361a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000515, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x361a98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000215, 8)` | Direct function call |
| 286 | `0x361a98` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x361a98` | **COPY** | `(unique, 0x10000215, 8)` | `(const, 0x810eab, 8)` | Direct copy/assignment of a value |
| 288 | `0x361a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x361a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x361aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000736, 8), (register, 0x4000, 4)` | Store value to memory address |
| 291 | `0x361aa4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x361aa4` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x361aa4` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x361aa4` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x361aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000535, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x361ab0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000021d, 8)` | Direct function call |
| 297 | `0x361ab0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x361ab0` | **COPY** | `(unique, 0x1000021d, 8)` | `(const, 0x810eb9, 8)` | Direct copy/assignment of a value |
| 299 | `0x361ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x361ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x361abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000746, 8), (register, 0x4000, 4)` | Store value to memory address |
| 302 | `0x361abc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x361abc` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x361abc` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x361abc` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x361abc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000555, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x361ac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000225, 8)` | Direct function call |
| 308 | `0x361ac8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x361ac8` | **COPY** | `(unique, 0x10000225, 8)` | `(const, 0x810ec5, 8)` | Direct copy/assignment of a value |
| 310 | `0x361acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x361acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x361ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (register, 0x4000, 4)` | Store value to memory address |
| 313 | `0x361ad4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x361ad4` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x361ad4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x361ad4` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x361ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000575, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x361ae0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000022d, 8)` | Direct function call |
| 319 | `0x361ae0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x361ae0` | **COPY** | `(unique, 0x1000022d, 8)` | `(const, 0x810ece, 8)` | Direct copy/assignment of a value |
| 321 | `0x361ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x361ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x361aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x4000, 4)` | Store value to memory address |
| 324 | `0x361aec` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x361aec` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x361aec` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x361aec` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x361aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x361af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000235, 8)` | Direct function call |
| 330 | `0x361af8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x361af8` | **COPY** | `(unique, 0x10000235, 8)` | `(const, 0x810ed9, 8)` | Direct copy/assignment of a value |
| 332 | `0x361afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x361afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x361b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x4000, 4)` | Store value to memory address |
| 335 | `0x361b04` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x361b04` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x361b04` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x361b04` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x361b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x361b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000023d, 8)` | Direct function call |
| 341 | `0x361b10` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x361b10` | **COPY** | `(unique, 0x1000023d, 8)` | `(const, 0x810ee3, 8)` | Direct copy/assignment of a value |
| 343 | `0x361b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 344 | `0x361b14` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x361b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3d8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x361b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 347 | `0x361b20` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar2 | (register, 0x4000, 4) | ? | — | 119 | 125 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 151 | 157 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 167 | 173 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 183 | 189 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 199 | 205 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 215 | 221 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 231 | 237 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 247 | 253 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 263 | 269 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 279 | 285 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 295 | 301 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 311 | 317 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 327 | 333 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 343 | 349 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 359 | 365 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 375 | 381 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 391 | 397 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 407 | 413 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 423 | 429 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 439 | 445 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 455 | 461 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 471 | 477 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 487 | 493 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 503 | 509 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 519 | 525 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 535 | 541 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 551 | 557 | 6 |
| GVar2 | (register, 0x4000, 4) | ? | — | 567 | 569 | 2 |
| uVar3 | (register, 0x4000, 8) | ? | — | 64 | 1012 | 948 |
| uVar3 | (register, 0x4000, 8) | ? | — | 92 | 1015 | 923 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 121 | 135 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 137 | 151 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 153 | 167 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 169 | 183 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 185 | 199 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 201 | 215 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 217 | 231 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 233 | 247 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 249 | 263 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 265 | 279 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 281 | 295 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 297 | 311 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 313 | 327 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 329 | 343 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 345 | 359 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 361 | 375 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 377 | 391 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 393 | 407 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 409 | 423 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 425 | 439 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 441 | 455 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 457 | 471 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 473 | 487 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 489 | 503 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 505 | 519 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 521 | 535 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 537 | 551 | 14 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 553 | 567 | 14 |
| this | (register, 0x4000, 8) | ? | — | 31 | 1714 | 1683 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 182

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3617e4 | — |
| block_1 | BlockNode | B1 | 0x36180c | — |
| block_2 | BlockNode | B2 | 0x361824 | — |
| block_3 | BlockNode | B3 | 0x36183c | — |
| block_4 | BlockNode | B4 | 0x361844 | — |
| block_5 | BlockNode | B5 | 0x36185c | — |
| block_6 | BlockNode | B6 | 0x361864 | — |
| stmt_0 | StmtNode | call | 0x3617f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cc10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3617f4 | 1 |
| expr_3 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361804 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x996190, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x361808 | 3 |
| expr_7 | ExprNode | None (ram, 0x361820, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x361810 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361810 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x361814 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_14 | StmtNode | call | 0x361818 | 7 |
| expr_15 | ExprNode | None (ram, 0x328b40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x361818 | 8 |
| expr_17 | ExprNode | (ram, 0x996190, 8) (unique, 0x10000786, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x361818 | 9 |
| expr_19 | ExprNode | (unique, 0x10000786, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x36181c | 10 |
| expr_21 | ExprNode | None (ram, 0x361824, 1) | — | — |
| stmt_22 | StmtNode | load | 0x361824 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x361824 | 12 |
| expr_25 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_26 | StmtNode | call | 0x361830 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_28 | StmtNode | assignment | 0x361830 | 14 |
| expr_29 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x361830 | 15 |
| expr_31 | ExprNode | (unique, 0x100001cd, 8) (const, 0x810e3b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x361834 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x361834 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x361838 | 18 |
| expr_37 | ExprNode | None (ram, 0x361844, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x361840 | 19 |
| expr_39 | ExprNode | None (ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x361840 | 20 |
| expr_41 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | load | 0x361844 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x361844 | 22 |
| expr_45 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_46 | StmtNode | call | 0x361850 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_48 | StmtNode | assignment | 0x361850 | 24 |
| expr_49 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x5c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x361850 | 25 |
| expr_51 | ExprNode | (unique, 0x10000145, 8) (const, 0x810d3d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x361854 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x361854 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x361858 | 28 |
| expr_57 | ExprNode | None (ram, 0x361864, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x361860 | 29 |
| expr_59 | ExprNode | None (ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x361860 | 30 |
| expr_61 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | load | 0x361864 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x361864 | 32 |
| expr_65 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x361864 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_68 | StmtNode | call | 0x361870 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_70 | StmtNode | assignment | 0x361870 | 35 |
| expr_71 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x77, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x361870 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014d, 8) (const, 0x810d44, 8) | — | — |
| stmt_74 | StmtNode | load | 0x361874 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x361874 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_78 | StmtNode | store | 0x36187c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d6, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36187c | 40 |
| expr_81 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36187c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36187c | 42 |
| expr_85 | ExprNode | (unique, 0x1000026d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36187c | 43 |
| expr_87 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x361888 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_90 | StmtNode | assignment | 0x361888 | 45 |
| expr_91 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x87, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x361888 | 46 |
| expr_93 | ExprNode | (unique, 0x10000155, 8) (const, 0x810d4f, 8) | — | — |
| stmt_94 | StmtNode | load | 0x36188c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36188c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_98 | StmtNode | store | 0x361894 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005de, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x361894 | 50 |
| expr_101 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x361894 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x361894 | 52 |
| expr_105 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x361894 | 53 |
| expr_107 | ExprNode | (unique, 0x100005de, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x361894 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4c, 8) | — | — |
| stmt_110 | StmtNode | call | 0x3618a0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_112 | StmtNode | assignment | 0x3618a0 | 56 |
| expr_113 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x97, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3618a0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015d, 8) (const, 0x810d5a, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3618a4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3618a4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3618ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ee, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3618ac | 61 |
| expr_123 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3618ac | 62 |
| expr_125 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3618ac | 63 |
| expr_127 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3618ac | 64 |
| expr_129 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3618ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029d, 8), (const, 0x2, 8), (const, 0x4c, 8) | — | — |
| stmt_132 | StmtNode | call | 0x3618b8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_134 | StmtNode | assignment | 0x3618b8 | 67 |
| expr_135 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xa7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3618b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000165, 8) (const, 0x810d64, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3618bc | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3618bc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3618c4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3618c4 | 72 |
| expr_145 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3618c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x2a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3618c4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3618c4 | 75 |
| expr_151 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3618c4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x4c, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3618d0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_156 | StmtNode | assignment | 0x3618d0 | 78 |
| expr_157 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xb7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3618d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000016d, 8) (const, 0x810d71, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3618d4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3618d4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3618dc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3618dc | 83 |
| expr_167 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3618dc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3618dc | 85 |
| expr_171 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3618dc | 86 |
| expr_173 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3618e8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_176 | StmtNode | assignment | 0x3618e8 | 88 |
| expr_177 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xc7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3618e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000175, 8) (const, 0x810d83, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3618ec | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3618ec | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_184 | StmtNode | store | 0x3618f4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3618f4 | 93 |
| expr_187 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xcd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3618f4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3618f4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000305, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3618f4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3618f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | call | 0x361900 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_198 | StmtNode | assignment | 0x361900 | 99 |
| expr_199 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xd7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x361900 | 100 |
| expr_201 | ExprNode | (unique, 0x1000017d, 8) (const, 0x810d98, 8) | — | — |
| stmt_202 | StmtNode | load | 0x361904 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x361904 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_206 | StmtNode | store | 0x36190c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000626, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36190c | 104 |
| expr_209 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xdd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36190c | 105 |
| expr_211 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36190c | 106 |
| expr_213 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36190c | 107 |
| expr_215 | ExprNode | (unique, 0x10000626, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36190c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000315, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_218 | StmtNode | call | 0x361918 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_220 | StmtNode | assignment | 0x361918 | 110 |
| expr_221 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xe7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x361918 | 111 |
| expr_223 | ExprNode | (unique, 0x10000185, 8) (const, 0x810daa, 8) | — | — |
| stmt_224 | StmtNode | load | 0x36191c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36191c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_228 | StmtNode | store | 0x361924 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000636, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x361924 | 115 |
| expr_231 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xed, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x361924 | 116 |
| expr_233 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x361924 | 117 |
| expr_235 | ExprNode | (unique, 0x10000345, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x361924 | 118 |
| expr_237 | ExprNode | (unique, 0x10000636, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x361924 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_240 | StmtNode | call | 0x361930 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_242 | StmtNode | assignment | 0x361930 | 121 |
| expr_243 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xf7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x361930 | 122 |
| expr_245 | ExprNode | (unique, 0x1000018d, 8) (const, 0x810dc0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x361934 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x361934 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_250 | StmtNode | store | 0x36193c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36193c | 126 |
| expr_253 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0xfd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36193c | 127 |
| expr_255 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36193c | 128 |
| expr_257 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36193c | 129 |
| expr_259 | ExprNode | (unique, 0x10000646, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36193c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x4, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | call | 0x361948 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_264 | StmtNode | assignment | 0x361948 | 132 |
| expr_265 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x107, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x361948 | 133 |
| expr_267 | ExprNode | (unique, 0x10000195, 8) (const, 0x810dd6, 8) | — | — |
| stmt_268 | StmtNode | load | 0x36194c | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36194c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_272 | StmtNode | store | 0x361954 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000656, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x361954 | 137 |
| expr_275 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x361954 | 138 |
| expr_277 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x361954 | 139 |
| expr_279 | ExprNode | (unique, 0x10000385, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x361954 | 140 |
| expr_281 | ExprNode | (unique, 0x10000656, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x361954 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000375, 8), (const, 0x5, 8), (const, 0x1c, 8) | — | — |
| stmt_284 | StmtNode | call | 0x361960 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_286 | StmtNode | assignment | 0x361960 | 143 |
| expr_287 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x117, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x361960 | 144 |
| expr_289 | ExprNode | (unique, 0x1000019d, 8) (const, 0x810de9, 8) | — | — |
| stmt_290 | StmtNode | load | 0x361964 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x361964 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_294 | StmtNode | store | 0x36196c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000666, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36196c | 148 |
| expr_297 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x11d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36196c | 149 |
| expr_299 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36196c | 150 |
| expr_301 | ExprNode | (unique, 0x100003a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36196c | 151 |
| expr_303 | ExprNode | (unique, 0x10000666, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36196c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000395, 8), (const, 0x6, 8), (const, 0x1c, 8) | — | — |
| stmt_306 | StmtNode | call | 0x361978 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_308 | StmtNode | assignment | 0x361978 | 154 |
| expr_309 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x127, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x361978 | 155 |
| expr_311 | ExprNode | (unique, 0x100001a5, 8) (const, 0x810dff, 8) | — | — |
| stmt_312 | StmtNode | load | 0x36197c | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36197c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_316 | StmtNode | store | 0x361984 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x361984 | 159 |
| expr_319 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x12d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x361984 | 160 |
| expr_321 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x361984 | 161 |
| expr_323 | ExprNode | (unique, 0x100003c5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x361984 | 162 |
| expr_325 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x361984 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b5, 8), (const, 0x7, 8), (const, 0x1c, 8) | — | — |
| stmt_328 | StmtNode | call | 0x361990 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_330 | StmtNode | assignment | 0x361990 | 165 |
| expr_331 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x137, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x361990 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ad, 8) (const, 0x810e12, 8) | — | — |
| stmt_334 | StmtNode | load | 0x361994 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x361994 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_338 | StmtNode | store | 0x36199c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36199c | 170 |
| expr_341 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x13d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36199c | 171 |
| expr_343 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36199c | 172 |
| expr_345 | ExprNode | (unique, 0x100003e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36199c | 173 |
| expr_347 | ExprNode | (unique, 0x10000686, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36199c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d5, 8), (const, 0x8, 8), (const, 0x1c, 8) | — | — |
| stmt_350 | StmtNode | call | 0x3619a8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_352 | StmtNode | assignment | 0x3619a8 | 176 |
| expr_353 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x147, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3619a8 | 177 |
| expr_355 | ExprNode | (unique, 0x100001b5, 8) (const, 0x810e23, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3619ac | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3619ac | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3619b4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x4000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3619b4 | 181 |
| expr_363 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x14d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3619b4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3619b4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000405, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3619b4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000696, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3619b4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f5, 8), (const, 0x9, 8), (const, 0x1c, 8) | — | — |
| stmt_372 | StmtNode | call | 0x3619c0 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_374 | StmtNode | assignment | 0x3619c0 | 187 |
| expr_375 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x157, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3619c0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001bd, 8) (const, 0x810e33, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3619c4 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3619c4 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_382 | StmtNode | store | 0x3619cc | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a6, 8), (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3619cc | 192 |
| expr_385 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x15d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3619cc | 193 |
| expr_387 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3619cc | 194 |
| expr_389 | ExprNode | (unique, 0x10000425, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3619cc | 195 |
| expr_391 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3619cc | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000415, 8), (const, 0xa, 8), (const, 0x1c, 8) | — | — |
| stmt_394 | StmtNode | call | 0x3619d8 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_396 | StmtNode | assignment | 0x3619d8 | 198 |
| expr_397 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x167, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3619d8 | 199 |
| expr_399 | ExprNode | (unique, 0x100001d5, 8) (const, 0x810e43, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3619dc | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3619dc | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3619e4 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b6, 8), (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3619e4 | 203 |
| expr_407 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x16d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3619e4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3619e4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000445, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3619e4 | 206 |
| expr_413 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3619e4 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000435, 8), (const, 0xb, 8), (const, 0x1c, 8) | — | — |
| stmt_416 | StmtNode | call | 0x3619f0 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_418 | StmtNode | assignment | 0x3619f0 | 209 |
| expr_419 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x177, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3619f0 | 210 |
| expr_421 | ExprNode | (unique, 0x100001dd, 8) (const, 0x810e55, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3619f4 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3619f4 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3619fc | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c6, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3619fc | 214 |
| expr_429 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x17d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3619fc | 215 |
| expr_431 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3619fc | 216 |
| expr_433 | ExprNode | (unique, 0x10000465, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3619fc | 217 |
| expr_435 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3619fc | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000455, 8), (const, 0xc, 8), (const, 0x1c, 8) | — | — |
| stmt_438 | StmtNode | call | 0x361a08 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_440 | StmtNode | assignment | 0x361a08 | 220 |
| expr_441 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x187, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x361a08 | 221 |
| expr_443 | ExprNode | (unique, 0x100001e5, 8) (const, 0x810e64, 8) | — | — |
| stmt_444 | StmtNode | load | 0x361a0c | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x361a0c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_448 | StmtNode | store | 0x361a14 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d6, 8), (register, 0x4000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x361a14 | 225 |
| expr_451 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x18d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x361a14 | 226 |
| expr_453 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x361a14 | 227 |
| expr_455 | ExprNode | (unique, 0x10000485, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x361a14 | 228 |
| expr_457 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x10000485, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x361a14 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000475, 8), (const, 0xd, 8), (const, 0x1c, 8) | — | — |
| stmt_460 | StmtNode | call | 0x361a20 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_462 | StmtNode | assignment | 0x361a20 | 231 |
| expr_463 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x197, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x361a20 | 232 |
| expr_465 | ExprNode | (unique, 0x100001ed, 8) (const, 0x810e71, 8) | — | — |
| stmt_466 | StmtNode | load | 0x361a24 | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x361a24 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_470 | StmtNode | store | 0x361a2c | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e6, 8), (register, 0x4000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x361a2c | 236 |
| expr_473 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x19d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x361a2c | 237 |
| expr_475 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x361a2c | 238 |
| expr_477 | ExprNode | (unique, 0x100004a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x361a2c | 239 |
| expr_479 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100004a5, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x361a2c | 240 |
| expr_481 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000495, 8), (const, 0xe, 8), (const, 0x1c, 8) | — | — |
| stmt_482 | StmtNode | call | 0x361a38 | 241 |
| expr_483 | ExprNode | (register, 0x4000, 4) (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_484 | StmtNode | assignment | 0x361a38 | 242 |
| expr_485 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x1a7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x361a38 | 243 |
| expr_487 | ExprNode | (unique, 0x100001f5, 8) (const, 0x810e7a, 8) | — | — |
| stmt_488 | StmtNode | load | 0x361a3c | 244 |
| expr_489 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x361a3c | 245 |
| expr_491 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3617f4 | (ram, 0x31cc10, 8)() |  | (ram, 0x31cc10, 8) | inferred |
| 1 | 0x3617f4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x15, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x15, 4) | inferred |
| 2 | 0x361804 | (register, 0x108, 1) = int_notequal((ram, 0x996190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x996190, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x361808 | if ((register, 0x108, 1)) goto (ram, 0x361820, 1) |  | (ram, 0x361820, 1), (register, 0x108, 1) | inferred |
| 4 | 0x361810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x361810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 6 | 0x361814 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 7 | 0x361818 | (ram, 0x328b40, 8)((unique, 0x48f00, 4)) |  | (ram, 0x328b40, 8), (unique, 0x48f00, 4) | inferred |
| 8 | 0x361818 | (ram, 0x996190, 8) = indirect((unique, 0x10000786, 8), (const, 0x32, 4)) | (ram, 0x996190, 8) | (unique, 0x10000786, 8), (const, 0x32, 4) | inferred |
| 9 | 0x361818 | (unique, 0x10000786, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x36181c | branch((ram, 0x361824, 1)) |  | (ram, 0x361824, 1) | inferred |
| 11 | 0x361824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 12 | 0x361824 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 13 | 0x361830 | (register, 0x4000, 8) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001cd, 8)) | (register, 0x4000, 8) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001cd, 8) | inferred |
| 14 | 0x361830 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x40, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x40, 4) | inferred |
| 15 | 0x361830 | (unique, 0x100001cd, 8) = copy((const, 0x810e3b, 8)) | (unique, 0x100001cd, 8) | (const, 0x810e3b, 8) | inferred |
| 16 | 0x361834 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x361834 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x361838 | if ((register, 0x108, 1)) goto (ram, 0x361844, 1) |  | (ram, 0x361844, 1), (register, 0x108, 1) | inferred |
| 19 | 0x361840 | (ram, 0x32af50, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x361840 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x4f, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x4f, 4) | inferred |
| 21 | 0x361844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x361844 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 23 | 0x361850 | (register, 0x4000, 8) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000145, 8)) | (register, 0x4000, 8) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000145, 8) | inferred |
| 24 | 0x361850 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x5c, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x5c, 4) | inferred |
| 25 | 0x361850 | (unique, 0x10000145, 8) = copy((const, 0x810d3d, 8)) | (unique, 0x10000145, 8) | (const, 0x810d3d, 8) | inferred |
| 26 | 0x361854 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x361854 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x361858 | if ((register, 0x108, 1)) goto (ram, 0x361864, 1) |  | (ram, 0x361864, 1), (register, 0x108, 1) | inferred |
| 29 | 0x361860 | (ram, 0x32af50, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (ram, 0x32af50, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 30 | 0x361860 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x6a, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x6a, 4) | inferred |
| 31 | 0x361864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x361864 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 33 | 0x361864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 34 | 0x361870 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000014d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000014d, 8) | inferred |
| 35 | 0x361870 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x77, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x77, 4) | inferred |
| 36 | 0x361870 | (unique, 0x1000014d, 8) = copy((const, 0x810d44, 8)) | (unique, 0x1000014d, 8) | (const, 0x810d44, 8) | inferred |
| 37 | 0x361874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x361874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 39 | 0x36187c | *((unique, 0x100005d6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d6, 8), (register, 0x4000, 4) | exact |
| 40 | 0x36187c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x7d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x7d, 4) | inferred |
| 41 | 0x36187c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 42 | 0x36187c | (unique, 0x1000026d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36187c | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x361888 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000155, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000155, 8) | inferred |
| 45 | 0x361888 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x87, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x87, 4) | inferred |
| 46 | 0x361888 | (unique, 0x10000155, 8) = copy((const, 0x810d4f, 8)) | (unique, 0x10000155, 8) | (const, 0x810d4f, 8) | inferred |
| 47 | 0x36188c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x36188c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 49 | 0x361894 | *((unique, 0x100005de, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (register, 0x4000, 4) | exact |
| 50 | 0x361894 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x8d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x8d, 4) | inferred |
| 51 | 0x361894 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 52 | 0x361894 | (unique, 0x1000028d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x361894 | (unique, 0x100005de, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x361894 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4c, 8) | inferred |
| 55 | 0x3618a0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000015d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000015d, 8) | inferred |
| 56 | 0x3618a0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x97, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x97, 4) | inferred |
| 57 | 0x3618a0 | (unique, 0x1000015d, 8) = copy((const, 0x810d5a, 8)) | (unique, 0x1000015d, 8) | (const, 0x810d5a, 8) | inferred |
| 58 | 0x3618a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x3618a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 60 | 0x3618ac | *((unique, 0x100005ee, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (register, 0x4000, 4) | exact |
| 61 | 0x3618ac | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x9d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x9d, 4) | inferred |
| 62 | 0x3618ac | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 63 | 0x3618ac | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3618ac | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3618ac | (unique, 0xc000, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x2, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029d, 8), (const, 0x2, 8), (const, 0x4c, 8) | inferred |
| 66 | 0x3618b8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000165, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000165, 8) | inferred |
| 67 | 0x3618b8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xa7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xa7, 4) | inferred |
| 68 | 0x3618b8 | (unique, 0x10000165, 8) = copy((const, 0x810d64, 8)) | (unique, 0x10000165, 8) | (const, 0x810d64, 8) | inferred |
| 69 | 0x3618bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x3618bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 71 | 0x3618c4 | *((unique, 0x100005fe, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x4000, 4) | exact |
| 72 | 0x3618c4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xad, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xad, 4) | inferred |
| 73 | 0x3618c4 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a8, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x2a8, 8) | inferred |
| 74 | 0x3618c4 | (unique, 0x100002cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3618c4 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3618c4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x4c, 8) | inferred |
| 77 | 0x3618d0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000016d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000016d, 8) | inferred |
| 78 | 0x3618d0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xb7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xb7, 4) | inferred |
| 79 | 0x3618d0 | (unique, 0x1000016d, 8) = copy((const, 0x810d71, 8)) | (unique, 0x1000016d, 8) | (const, 0x810d71, 8) | inferred |
| 80 | 0x3618d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3618d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 82 | 0x3618dc | *((unique, 0x1000060e, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x4000, 4) | exact |
| 83 | 0x3618dc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xbd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xbd, 4) | inferred |
| 84 | 0x3618dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3618dc | (unique, 0x100002e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3618dc | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3618e8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000175, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000175, 8) | inferred |
| 88 | 0x3618e8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xc7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xc7, 4) | inferred |
| 89 | 0x3618e8 | (unique, 0x10000175, 8) = copy((const, 0x810d83, 8)) | (unique, 0x10000175, 8) | (const, 0x810d83, 8) | inferred |
| 90 | 0x3618ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x3618ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 92 | 0x3618f4 | *((unique, 0x10000616, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x4000, 4) | exact |
| 93 | 0x3618f4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xcd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xcd, 4) | inferred |
| 94 | 0x3618f4 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3618f4 | (unique, 0x10000305, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3618f4 | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3618f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x361900 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000017d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000017d, 8) | inferred |
| 99 | 0x361900 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xd7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xd7, 4) | inferred |
| 100 | 0x361900 | (unique, 0x1000017d, 8) = copy((const, 0x810d98, 8)) | (unique, 0x1000017d, 8) | (const, 0x810d98, 8) | inferred |
| 101 | 0x361904 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x361904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 103 | 0x36190c | *((unique, 0x10000626, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000626, 8), (register, 0x4000, 4) | exact |
| 104 | 0x36190c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xdd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xdd, 4) | inferred |
| 105 | 0x36190c | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 106 | 0x36190c | (unique, 0x10000325, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x36190c | (unique, 0x10000626, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 108 | 0x36190c | (unique, 0xc000, 8) = ptradd((unique, 0x10000315, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 109 | 0x361918 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000185, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000185, 8) | inferred |
| 110 | 0x361918 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xe7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xe7, 4) | inferred |
| 111 | 0x361918 | (unique, 0x10000185, 8) = copy((const, 0x810daa, 8)) | (unique, 0x10000185, 8) | (const, 0x810daa, 8) | inferred |
| 112 | 0x36191c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x36191c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 114 | 0x361924 | *((unique, 0x10000636, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000636, 8), (register, 0x4000, 4) | exact |
| 115 | 0x361924 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xed, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xed, 4) | inferred |
| 116 | 0x361924 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 117 | 0x361924 | (unique, 0x10000345, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x361924 | (unique, 0x10000636, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 119 | 0x361924 | (unique, 0xc000, 8) = ptradd((unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 120 | 0x361930 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000018d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000018d, 8) | inferred |
| 121 | 0x361930 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xf7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xf7, 4) | inferred |
| 122 | 0x361930 | (unique, 0x1000018d, 8) = copy((const, 0x810dc0, 8)) | (unique, 0x1000018d, 8) | (const, 0x810dc0, 8) | inferred |
| 123 | 0x361934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x361934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 125 | 0x36193c | *((unique, 0x10000646, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x4000, 4) | exact |
| 126 | 0x36193c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xfd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xfd, 4) | inferred |
| 127 | 0x36193c | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 128 | 0x36193c | (unique, 0x10000365, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x36193c | (unique, 0x10000646, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 130 | 0x36193c | (unique, 0xc000, 8) = ptradd((unique, 0x10000355, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x361948 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000195, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000195, 8) | inferred |
| 132 | 0x361948 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x107, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x107, 4) | inferred |
| 133 | 0x361948 | (unique, 0x10000195, 8) = copy((const, 0x810dd6, 8)) | (unique, 0x10000195, 8) | (const, 0x810dd6, 8) | inferred |
| 134 | 0x36194c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x36194c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 136 | 0x361954 | *((unique, 0x10000656, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000656, 8), (register, 0x4000, 4) | exact |
| 137 | 0x361954 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x10d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x10d, 4) | inferred |
| 138 | 0x361954 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x361954 | (unique, 0x10000385, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x361954 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 141 | 0x361954 | (unique, 0xc000, 8) = ptradd((unique, 0x10000375, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 142 | 0x361960 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000019d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000019d, 8) | inferred |
| 143 | 0x361960 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x117, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x117, 4) | inferred |
| 144 | 0x361960 | (unique, 0x1000019d, 8) = copy((const, 0x810de9, 8)) | (unique, 0x1000019d, 8) | (const, 0x810de9, 8) | inferred |
| 145 | 0x361964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x361964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 147 | 0x36196c | *((unique, 0x10000666, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000666, 8), (register, 0x4000, 4) | exact |
| 148 | 0x36196c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x11d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x11d, 4) | inferred |
| 149 | 0x36196c | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 150 | 0x36196c | (unique, 0x100003a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x36196c | (unique, 0x10000666, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 152 | 0x36196c | (unique, 0xc000, 8) = ptradd((unique, 0x10000395, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 153 | 0x361978 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001a5, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001a5, 8) | inferred |
| 154 | 0x361978 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x127, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x127, 4) | inferred |
| 155 | 0x361978 | (unique, 0x100001a5, 8) = copy((const, 0x810dff, 8)) | (unique, 0x100001a5, 8) | (const, 0x810dff, 8) | inferred |
| 156 | 0x36197c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x36197c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 158 | 0x361984 | *((unique, 0x10000676, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4000, 4) | exact |
| 159 | 0x361984 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x12d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x12d, 4) | inferred |
| 160 | 0x361984 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x361984 | (unique, 0x100003c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x361984 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 163 | 0x361984 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b5, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x361990 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001ad, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001ad, 8) | inferred |
| 165 | 0x361990 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x137, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x137, 4) | inferred |
| 166 | 0x361990 | (unique, 0x100001ad, 8) = copy((const, 0x810e12, 8)) | (unique, 0x100001ad, 8) | (const, 0x810e12, 8) | inferred |
| 167 | 0x361994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x361994 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 169 | 0x36199c | *((unique, 0x10000686, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x4000, 4) | exact |
| 170 | 0x36199c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x13d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x13d, 4) | inferred |
| 171 | 0x36199c | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x36199c | (unique, 0x100003e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x36199c | (unique, 0x10000686, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 174 | 0x36199c | (unique, 0xc000, 8) = ptradd((unique, 0x100003d5, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 175 | 0x3619a8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001b5, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001b5, 8) | inferred |
| 176 | 0x3619a8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x147, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x147, 4) | inferred |
| 177 | 0x3619a8 | (unique, 0x100001b5, 8) = copy((const, 0x810e23, 8)) | (unique, 0x100001b5, 8) | (const, 0x810e23, 8) | inferred |
| 178 | 0x3619ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x3619ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 180 | 0x3619b4 | *((unique, 0x10000696, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x4000, 4) | exact |
| 181 | 0x3619b4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x14d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x14d, 4) | inferred |
| 182 | 0x3619b4 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3619b4 | (unique, 0x10000405, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3619b4 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3619b4 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f5, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 186 | 0x3619c0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001bd, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001bd, 8) | inferred |
| 187 | 0x3619c0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x157, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x157, 4) | inferred |
| 188 | 0x3619c0 | (unique, 0x100001bd, 8) = copy((const, 0x810e33, 8)) | (unique, 0x100001bd, 8) | (const, 0x810e33, 8) | inferred |
| 189 | 0x3619c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x3619c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 191 | 0x3619cc | *((unique, 0x100006a6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a6, 8), (register, 0x4000, 4) | exact |
| 192 | 0x3619cc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x15d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x15d, 4) | inferred |
| 193 | 0x3619cc | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 194 | 0x3619cc | (unique, 0x10000425, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3619cc | (unique, 0x100006a6, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3619cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000415, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 197 | 0x3619d8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001d5, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001d5, 8) | inferred |
| 198 | 0x3619d8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x167, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x167, 4) | inferred |
| 199 | 0x3619d8 | (unique, 0x100001d5, 8) = copy((const, 0x810e43, 8)) | (unique, 0x100001d5, 8) | (const, 0x810e43, 8) | inferred |
| 200 | 0x3619dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x3619dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 202 | 0x3619e4 | *((unique, 0x100006b6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b6, 8), (register, 0x4000, 4) | exact |
| 203 | 0x3619e4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x16d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x16d, 4) | inferred |
| 204 | 0x3619e4 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3619e4 | (unique, 0x10000445, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x3619e4 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3619e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000435, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000435, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 208 | 0x3619f0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001dd, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001dd, 8) | inferred |
| 209 | 0x3619f0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x177, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x177, 4) | inferred |
| 210 | 0x3619f0 | (unique, 0x100001dd, 8) = copy((const, 0x810e55, 8)) | (unique, 0x100001dd, 8) | (const, 0x810e55, 8) | inferred |
| 211 | 0x3619f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x3619f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 213 | 0x3619fc | *((unique, 0x100006c6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c6, 8), (register, 0x4000, 4) | exact |
| 214 | 0x3619fc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x17d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x17d, 4) | inferred |
| 215 | 0x3619fc | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 216 | 0x3619fc | (unique, 0x10000465, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3619fc | (unique, 0x100006c6, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3619fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000455, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000455, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 219 | 0x361a08 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001e5, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001e5, 8) | inferred |
| 220 | 0x361a08 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x187, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x187, 4) | inferred |
| 221 | 0x361a08 | (unique, 0x100001e5, 8) = copy((const, 0x810e64, 8)) | (unique, 0x100001e5, 8) | (const, 0x810e64, 8) | inferred |
| 222 | 0x361a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x361a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 224 | 0x361a14 | *((unique, 0x100006d6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d6, 8), (register, 0x4000, 4) | exact |
| 225 | 0x361a14 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x18d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x18d, 4) | inferred |
| 226 | 0x361a14 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 227 | 0x361a14 | (unique, 0x10000485, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x361a14 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 229 | 0x361a14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000475, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 230 | 0x361a20 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001ed, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001ed, 8) | inferred |
| 231 | 0x361a20 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x197, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x197, 4) | inferred |
| 232 | 0x361a20 | (unique, 0x100001ed, 8) = copy((const, 0x810e71, 8)) | (unique, 0x100001ed, 8) | (const, 0x810e71, 8) | inferred |
| 233 | 0x361a24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x361a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 235 | 0x361a2c | *((unique, 0x100006e6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e6, 8), (register, 0x4000, 4) | exact |
| 236 | 0x361a2c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x19d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x19d, 4) | inferred |
| 237 | 0x361a2c | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 238 | 0x361a2c | (unique, 0x100004a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x361a2c | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 240 | 0x361a2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000495, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000495, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 241 | 0x361a38 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001f5, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001f5, 8) | inferred |
| 242 | 0x361a38 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1a7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1a7, 4) | inferred |
| 243 | 0x361a38 | (unique, 0x100001f5, 8) = copy((const, 0x810e7a, 8)) | (unique, 0x100001f5, 8) | (const, 0x810e7a, 8) | inferred |
| 244 | 0x361a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x361a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 246 | 0x361a44 | *((unique, 0x100006f6, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f6, 8), (register, 0x4000, 4) | exact |
| 247 | 0x361a44 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1ad, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1ad, 4) | inferred |
| 248 | 0x361a44 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 249 | 0x361a44 | (unique, 0x100004c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x361a44 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 251 | 0x361a44 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b5, 8), (const, 0x17, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b5, 8), (const, 0x17, 8), (const, 0x1c, 8) | inferred |
| 252 | 0x361a50 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x100001fd, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x100001fd, 8) | inferred |
| 253 | 0x361a50 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1b7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1b7, 4) | inferred |
| 254 | 0x361a50 | (unique, 0x100001fd, 8) = copy((const, 0x810e85, 8)) | (unique, 0x100001fd, 8) | (const, 0x810e85, 8) | inferred |
| 255 | 0x361a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x361a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 257 | 0x361a5c | *((unique, 0x10000706, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000706, 8), (register, 0x4000, 4) | exact |
| 258 | 0x361a5c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1bd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1bd, 4) | inferred |
| 259 | 0x361a5c | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 260 | 0x361a5c | (unique, 0x100004e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x361a5c | (unique, 0x10000706, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 262 | 0x361a5c | (unique, 0xc000, 8) = ptradd((unique, 0x100004d5, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d5, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 263 | 0x361a68 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000205, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000205, 8) | inferred |
| 264 | 0x361a68 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1c7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1c7, 4) | inferred |
| 265 | 0x361a68 | (unique, 0x10000205, 8) = copy((const, 0x810e92, 8)) | (unique, 0x10000205, 8) | (const, 0x810e92, 8) | inferred |
| 266 | 0x361a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x361a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 268 | 0x361a74 | *((unique, 0x10000716, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000716, 8), (register, 0x4000, 4) | exact |
| 269 | 0x361a74 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1cd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1cd, 4) | inferred |
| 270 | 0x361a74 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 271 | 0x361a74 | (unique, 0x10000505, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x361a74 | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 273 | 0x361a74 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f5, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f5, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 274 | 0x361a80 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000020d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000020d, 8) | inferred |
| 275 | 0x361a80 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1d7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1d7, 4) | inferred |
| 276 | 0x361a80 | (unique, 0x1000020d, 8) = copy((const, 0x810e9e, 8)) | (unique, 0x1000020d, 8) | (const, 0x810e9e, 8) | inferred |
| 277 | 0x361a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x361a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 279 | 0x361a8c | *((unique, 0x10000726, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000726, 8), (register, 0x4000, 4) | exact |
| 280 | 0x361a8c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1dd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1dd, 4) | inferred |
| 281 | 0x361a8c | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 282 | 0x361a8c | (unique, 0x10000525, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x361a8c | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 284 | 0x361a8c | (unique, 0xc000, 8) = ptradd((unique, 0x10000515, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000515, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |
| 285 | 0x361a98 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000215, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000215, 8) | inferred |
| 286 | 0x361a98 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1e7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1e7, 4) | inferred |
| 287 | 0x361a98 | (unique, 0x10000215, 8) = copy((const, 0x810eab, 8)) | (unique, 0x10000215, 8) | (const, 0x810eab, 8) | inferred |
| 288 | 0x361a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x361a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 290 | 0x361aa4 | *((unique, 0x10000736, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000736, 8), (register, 0x4000, 4) | exact |
| 291 | 0x361aa4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1ed, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1ed, 4) | inferred |
| 292 | 0x361aa4 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 293 | 0x361aa4 | (unique, 0x10000545, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x361aa4 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 295 | 0x361aa4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000535, 8), (const, 0x12, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000535, 8), (const, 0x12, 8), (const, 0x1c, 8) | inferred |
| 296 | 0x361ab0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000021d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000021d, 8) | inferred |
| 297 | 0x361ab0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1f7, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1f7, 4) | inferred |
| 298 | 0x361ab0 | (unique, 0x1000021d, 8) = copy((const, 0x810eb9, 8)) | (unique, 0x1000021d, 8) | (const, 0x810eb9, 8) | inferred |
| 299 | 0x361ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x361ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 301 | 0x361abc | *((unique, 0x10000746, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000746, 8), (register, 0x4000, 4) | exact |
| 302 | 0x361abc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1fd, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1fd, 4) | inferred |
| 303 | 0x361abc | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 304 | 0x361abc | (unique, 0x10000565, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x361abc | (unique, 0x10000746, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 306 | 0x361abc | (unique, 0xc000, 8) = ptradd((unique, 0x10000555, 8), (const, 0x13, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000555, 8), (const, 0x13, 8), (const, 0x1c, 8) | inferred |
| 307 | 0x361ac8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000225, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000225, 8) | inferred |
| 308 | 0x361ac8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x207, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x207, 4) | inferred |
| 309 | 0x361ac8 | (unique, 0x10000225, 8) = copy((const, 0x810ec5, 8)) | (unique, 0x10000225, 8) | (const, 0x810ec5, 8) | inferred |
| 310 | 0x361acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x361acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 312 | 0x361ad4 | *((unique, 0x10000756, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000756, 8), (register, 0x4000, 4) | exact |
| 313 | 0x361ad4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x20d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x20d, 4) | inferred |
| 314 | 0x361ad4 | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 315 | 0x361ad4 | (unique, 0x10000585, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x361ad4 | (unique, 0x10000756, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x10000585, 8), (const, 0x0, 8) | inferred |
| 317 | 0x361ad4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000575, 8), (const, 0x14, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000575, 8), (const, 0x14, 8), (const, 0x1c, 8) | inferred |
| 318 | 0x361ae0 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000022d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000022d, 8) | inferred |
| 319 | 0x361ae0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x217, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x217, 4) | inferred |
| 320 | 0x361ae0 | (unique, 0x1000022d, 8) = copy((const, 0x810ece, 8)) | (unique, 0x1000022d, 8) | (const, 0x810ece, 8) | inferred |
| 321 | 0x361ae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x361ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 323 | 0x361aec | *((unique, 0x10000766, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x4000, 4) | exact |
| 324 | 0x361aec | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x21d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x21d, 4) | inferred |
| 325 | 0x361aec | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 326 | 0x361aec | (unique, 0x100005a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x361aec | (unique, 0x10000766, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 328 | 0x361aec | (unique, 0xc000, 8) = ptradd((unique, 0x10000595, 8), (const, 0x15, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000595, 8), (const, 0x15, 8), (const, 0x1c, 8) | inferred |
| 329 | 0x361af8 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x10000235, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x10000235, 8) | inferred |
| 330 | 0x361af8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x227, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x227, 4) | inferred |
| 331 | 0x361af8 | (unique, 0x10000235, 8) = copy((const, 0x810ed9, 8)) | (unique, 0x10000235, 8) | (const, 0x810ed9, 8) | inferred |
| 332 | 0x361afc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x361afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 334 | 0x361b04 | *((unique, 0x10000776, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x4000, 4) | exact |
| 335 | 0x361b04 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x22d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x22d, 4) | inferred |
| 336 | 0x361b04 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 337 | 0x361b04 | (unique, 0x100005c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x361b04 | (unique, 0x10000776, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 339 | 0x361b04 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b5, 8), (const, 0x16, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b5, 8), (const, 0x16, 8), (const, 0x1c, 8) | inferred |
| 340 | 0x361b10 | (register, 0x4000, 4) = (ram, 0x31e600, 8)((unique, 0x48f00, 4), (unique, 0x1000023d, 8)) | (register, 0x4000, 4) | (ram, 0x31e600, 8), (unique, 0x48f00, 4), (unique, 0x1000023d, 8) | inferred |
| 341 | 0x361b10 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x237, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x237, 4) | inferred |
| 342 | 0x361b10 | (unique, 0x1000023d, 8) = copy((const, 0x810ee3, 8)) | (unique, 0x1000023d, 8) | (const, 0x810ee3, 8) | inferred |
| 343 | 0x361b14 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 344 | 0x361b14 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x239, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x239, 4) | inferred |
| 345 | 0x361b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3d8, 8) | inferred |
| 346 | 0x361b20 | return  |  | (const, 0x0, 8) | inferred |
| 347 | 0x361b20 | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3617e4\n0x361808"]
    BB1["Block 1\n0x36180c\n0x36181c"]
    BB2["Block 2\n0x361824\n0x361838"]
    BB3["Block 3\n0x36183c\n0x361840"]
    BB4["Block 4\n0x361844\n0x361858"]
    BB5["Block 5\n0x36185c\n0x361860"]
    BB6["Block 6\n0x361864\n0x361b20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3617e4 | 0x361808 | 0 | 2 |
| 1 | 0x36180c | 0x36181c | 1 | 1 |
| 2 | 0x361824 | 0x361838 | 2 | 2 |
| 3 | 0x36183c | 0x361840 | 1 | 1 |
| 4 | 0x361844 | 0x361858 | 2 | 2 |
| 5 | 0x36185c | 0x361860 | 1 | 1 |
| 6 | 0x361864 | 0x361b20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3617e4\n0x36180b"]
    BB1["Block 1\n0x36180c\n0x36181f"]
    BB2["Block 2\n0x361820\n0x361823"]
    BB3["Block 3\n0x361824\n0x36183b"]
    BB4["Block 4\n0x36183c\n0x361843"]
    BB5["Block 5\n0x361844\n0x36185b"]
    BB6["Block 6\n0x36185c\n0x361863"]
    BB7["Block 7\n0x361864\n0x361b23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3617e4 | 0x36180b | 10 |
| 1 | 0x36180c | 0x36181f | 5 |
| 2 | 0x361820 | 0x361823 | 1 |
| 3 | 0x361824 | 0x36183b | 6 |
| 4 | 0x36183c | 0x361843 | 2 |
| 5 | 0x361844 | 0x36185b | 6 |
| 6 | 0x36185c | 0x361863 | 2 |
| 7 | 0x361864 | 0x361b23 | 176 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cc10, 8) |
| call_arg | callee: (ram, 0x328b40, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| call_arg | callee: (ram, 0x32af50, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| call_arg | callee: (ram, 0x32af50, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x100005d6, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x100005fe, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x1000060e, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000616, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000626, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000636, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000646, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000656, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000666, 8) |
| call_arg | callee: (ram, 0x31e600, 8) |
| global_write | addr: (unique, 0x10000676, 8) |

## Call Graph

```mermaid
flowchart LR
    InitializeAfterCompile["InitializeAfterCompile"]
    Build_caller["Build"]
    Build_caller --> InitializeAfterCompile
    RQ_CheckThread_callee["RQ_CheckThread"]
    InitializeAfterCompile -->|"call"| RQ_CheckThread_callee
    glUseProgram_callee["glUseProgram"]
    InitializeAfterCompile -->|"call"| glUseProgram_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glUniform1i_callee["glUniform1i"]
    InitializeAfterCompile -->|"call"| glUniform1i_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glUniform1i_callee["glUniform1i"]
    InitializeAfterCompile -->|"call"| glUniform1i_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
    glGetUniformLocation_callee["glGetUniformLocation"]
    InitializeAfterCompile -->|"call"| glGetUniformLocation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQ_CheckThread` | `—` | `0x31cc10` | `0x3617f4` | No | Yes | RQ_CheckThread |
| `glUseProgram` | `<EXTERNAL>` | `0x328b40` | `0x361818` | No | Yes | glUseProgram |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361830` | No | Yes | glGetUniformLocation |
| `glUniform1i` | `<EXTERNAL>` | `0x32af50` | `0x361840` | No | Yes | glUniform1i |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361850` | No | Yes | glGetUniformLocation |
| `glUniform1i` | `<EXTERNAL>` | `0x32af50` | `0x361860` | No | Yes | glUniform1i |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361870` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361888` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3618a0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3618b8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3618d0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3618e8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361900` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361918` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361930` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361948` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361960` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361978` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361990` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3619a8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3619c0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3619d8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x3619f0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a08` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a20` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a38` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a50` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a68` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a80` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361a98` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361ab0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361ac8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361ae0` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361af8` | No | Yes | glGetUniformLocation |
| `glGetUniformLocation` | `<EXTERNAL>` | `0x31e600` | `0x361b10` | No | Yes | glGetUniformLocation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868378` | — | — | INDIRECTION | No | Yes |
| `0x88d850` | — | — | DATA | No | Yes |
| `0x36213c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Shader::InitializeAfterCompile | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
