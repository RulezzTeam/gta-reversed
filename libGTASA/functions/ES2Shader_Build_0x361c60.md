# Function: `Build`

> **Qualified Name:** `ES2Shader::Build`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361c60` |
| **Signature** | `bool Build(ES2Shader * this, char * pCode, char * vCode)` |
| **Return Type** | `bool` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 326 |
| **Body Range** | `0x361c60` .. `0x362177` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:148
DWARF DIE: ab694
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Build(ES2Shader * this, char * pCode, char * vCode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361c60
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: bool Build(ES2Shader * this, char * pCode, char * vCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: glCreateProgram @ 0x32e250 | <EXTERNAL>
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: glCreateShader @ 0x324240 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: glShaderSource @ 0x330e90 | <EXTERNAL>
 * CALLEE: glCompileShader @ 0x322e40 | <EXTERNAL>
 * CALLEE: CheckCompile @ 0x3616a0 | ES2Shader
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: glAttachShader @ 0x32e020 | <EXTERNAL>
 * CALLEE: glBindAttribLocation @ 0x3307a0 | <EXTERNAL>
 * CALLEE: glLinkProgram @ 0x330c60 | <EXTERNAL>
 * CALLEE: glGetProgramiv @ 0x320330 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strncat @ 0x3264e0 | <EXTERNAL>
 * CALLEE: OS_DebugOut @ 0x31d2d0 | (global)
 * CALLEE: InitializeAfterCompile @ 0x3617e4 | ES2Shader
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: char * * | char
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: /DWARF/RQES2Shader.cpp/RQCompiledShader
pack()
Structure RQCompiledShader {
   0   uint   4   codeHa | /DWARF/RQES2Shader.cpp/RQCompiledShader
pack()
Structure RQCompiledShader {
   0   uint   4   codeHash   ""
   4   GLuint   4   shaderId   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: char *[65] | char *[65
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: RQCompiledShader * | RQCompiledShader
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: bool | bool
 */

/* RQES2Shader.cpp:148
   DWARF DIE: ab694
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Build(ES2Shader * this, char * pCode, char * vCode) */

bool __thiscall ES2Shader::Build(ES2Shader *this,char *pCode,char *vCode)

{
  uint uVar1;
  RQCompiledShader RVar2;
  RQCompiledShader RVar3;
  char *pcVar4;
  byte bVar5;
  long lVar6;
  RQCompiledShader *pRVar7;
  bool bVar8;
  GLuint GVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  ES2Shader *pEVar13;
  RQCompiledShader *pRVar14;
  char **ppcVar15;
  long lVar16;
  byte *pbVar17;
  ulong uVar18;
  byte bVar19;
  int local_26c;
  char *local_268 [65];
  
                    /* Unresolved local var: RQCompiledShader * existingShader@[???] */
  lVar6 = tpidr_el0;
  lVar16 = *(long *)(lVar6 + 0x28);
  GVar9 = glCreateProgram();
  this->fullProgram = GVar9;
                    /* Begin: inline RQCompiledShader * GetCompiledShaderWithCode(char * code,
                       TDBArray<RQCompiledShader> * fromArray)
                       Unresolved local var: uint hash@[???] */
  uVar10 = HashString(pCode);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<RQCompiledShader> * this) */
  if (pixelShaders.numEntries != 0) {
    uVar11 = 0;
    do {
                    /* Begin: inline RQCompiledShader * operator[](TDBArray<RQCompiledShader> *
                       this, uint index) */
      if (pixelShaders.dataPtr[uVar11].codeHash == uVar10) {
        if (pixelShaders.dataPtr + uVar11 != (RQCompiledShader *)0x0) {
          GVar9 = pixelShaders.dataPtr[uVar11].shaderId;
          this->ownsPixelShader = false;
          this->pixelShader = GVar9;
          goto LAB_00361de8;
        }
        break;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < pixelShaders.numEntries);
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: char * pixelSourceContents@[???]
                       Unresolved local var: int length@[???]
                       Unresolved local var: RQCompiledShader newShader@[???] */
  GVar9 = glCreateShader(0x8b30);
  this->pixelShader = GVar9;
  this->ownsPixelShader = true;
  sVar12 = strlen(pCode);
  local_26c = (int)sVar12;
  ppcVar15 = local_268;
  local_268[0] = pCode;
  glShaderSource(GVar9,1,ppcVar15,&local_26c);
  GVar9 = (GLuint)ppcVar15;
  pEVar13 = (ES2Shader *)glCompileShader(this->pixelShader);
  bVar8 = CheckCompile(pEVar13,this->pixelShader,GVar9,pCode);
  if (bVar8) {
    uVar11 = HashString(pCode);
                    /* Begin: inline uint Add(TDBArray<RQCompiledShader> * this, RQCompiledShader *
                       Item) */
    uVar18 = (ulong)pixelShaders.numEntries;
    GVar9 = this->pixelShader;
    uVar10 = pixelShaders.numAlloced;
    pRVar14 = pixelShaders.dataPtr;
                    /* Begin: inline void Realloc(TDBArray<RQCompiledShader> * this, uint minSize,
                       bool expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: RQCompiledShader * newPtr@[???] */
    if (((pixelShaders.numAlloced < pixelShaders.numEntries + 1) &&
        (uVar1 = ((pixelShaders.numEntries + 1) * 3 >> 1) + 3, uVar1 != pixelShaders.numAlloced)) &&
       (pRVar14 = malloc((ulong)(uVar1 * 8)), pRVar7 = pixelShaders.dataPtr, uVar10 = uVar1,
       pixelShaders.dataPtr != (RQCompiledShader *)0x0)) {
      memmove(pRVar14,pixelShaders.dataPtr,uVar18 << 3);
      free(pRVar7);
      uVar18 = (ulong)pixelShaders.numEntries;
    }
    pixelShaders.dataPtr = pRVar14;
    pixelShaders.numAlloced = uVar10;
    RVar2.shaderId = GVar9;
    RVar2.codeHash = uVar11;
    pixelShaders.dataPtr[uVar18] = RVar2;
    pixelShaders.numEntries = pixelShaders.numEntries + 1;
LAB_00361de8:
                    /* Begin: inline RQCompiledShader * GetCompiledShaderWithCode(char * code,
                       TDBArray<RQCompiledShader> * fromArray)
                       Unresolved local var: uint hash@[???] */
    uVar10 = HashString(vCode);
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<RQCompiledShader> * this) */
    if (vertexShaders.numEntries != 0) {
      uVar11 = 0;
      do {
                    /* Begin: inline RQCompiledShader * operator[](TDBArray<RQCompiledShader> *
                       this, uint index) */
        if (vertexShaders.dataPtr[uVar11].codeHash == uVar10) {
          if (vertexShaders.dataPtr + uVar11 != (RQCompiledShader *)0x0) {
            GVar9 = vertexShaders.dataPtr[uVar11].shaderId;
            this->ownsVertexShader = false;
            this->vertexShader = GVar9;
            goto LAB_00361f30;
          }
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < vertexShaders.numEntries);
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: char * vertexSourceContents@[???]
                       Unresolved local var: int length@[???]
                       Unresolved local var: RQCompiledShader newShader@[???] */
    GVar9 = glCreateShader(0x8b31);
    this->vertexShader = GVar9;
    this->ownsVertexShader = true;
    sVar12 = strlen(vCode);
    local_26c = (int)sVar12;
    ppcVar15 = local_268;
    local_268[0] = vCode;
    glShaderSource(GVar9,1,ppcVar15,&local_26c);
    GVar9 = (GLuint)ppcVar15;
    pEVar13 = (ES2Shader *)glCompileShader(this->vertexShader);
    bVar8 = CheckCompile(pEVar13,this->vertexShader,GVar9,vCode);
    if (bVar8) {
      uVar11 = HashString(vCode);
                    /* Begin: inline uint Add(TDBArray<RQCompiledShader> * this, RQCompiledShader *
                       Item) */
      uVar18 = (ulong)vertexShaders.numEntries;
      GVar9 = this->vertexShader;
      uVar10 = vertexShaders.numAlloced;
      pRVar14 = vertexShaders.dataPtr;
                    /* Begin: inline void Realloc(TDBArray<RQCompiledShader> * this, uint minSize,
                       bool expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_3_0_0_0 - Disjoint
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: RQCompiledShader * newPtr@[???] */
      if (((vertexShaders.numAlloced < vertexShaders.numEntries + 1) &&
          (uVar1 = ((vertexShaders.numEntries + 1) * 3 >> 1) + 3, uVar1 != vertexShaders.numAlloced)
          ) && (pRVar14 = malloc((ulong)(uVar1 * 8)), pRVar7 = vertexShaders.dataPtr, uVar10 = uVar1
               , vertexShaders.dataPtr != (RQCompiledShader *)0x0)) {
        memmove(pRVar14,vertexShaders.dataPtr,uVar18 << 3);
        free(pRVar7);
        uVar18 = (ulong)vertexShaders.numEntries;
      }
      vertexShaders.dataPtr = pRVar14;
      vertexShaders.numAlloced = uVar10;
      RVar3.shaderId = GVar9;
      RVar3.codeHash = uVar11;
      vertexShaders.dataPtr[uVar18] = RVar3;
      vertexShaders.numEntries = vertexShaders.numEntries + 1;
      GVar9 = this->vertexShader;
LAB_00361f30:
                    /* Begin: lexical_block_4
                       Unresolved local var: GLint success@[???] */
      glAttachShader(this->fullProgram,GVar9);
      glAttachShader(this->fullProgram,this->pixelShader);
      glBindAttribLocation(this->fullProgram,0,"Position");
      glBindAttribLocation(this->fullProgram,1,"TexCoord0");
      glBindAttribLocation(this->fullProgram,2,"Normal");
      glBindAttribLocation(this->fullProgram,3,"GlobalColor");
      glBindAttribLocation(this->fullProgram,4,"BoneWeight");
      glBindAttribLocation(this->fullProgram,5,&DAT_00810f11);
      glBindAttribLocation(this->fullProgram,6,"Color2");
      glLinkProgram(this->fullProgram);
      local_26c = 0;
      glGetProgramiv(this->fullProgram,0x8b82,&local_26c);
      if (local_26c == 0) {
        bVar19 = 0;
        pbVar17 = (byte *)pCode;
        do {
          for (; bVar5 = *pbVar17, 0x7a < bVar5; pbVar17 = pbVar17 + 1) {
            if ((bVar5 == 0x7b) || (bVar5 == 0x7d)) goto LAB_00362048;
LAB_00362018:
                    /* Begin: inline void OutputShaderCode(char * source)
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +40]
                       Unresolved local var: bool tab@[???]
                       Unresolved local var: char * start@[???] */
          }
          if (bVar5 == 0) goto LAB_003620a0;
          if (bVar5 != 0x3b) goto LAB_00362018;
LAB_00362048:
          pcVar4 = "    ";
          if (!(bool)(bVar19 & bVar5 != 0x7d)) {
            pcVar4 = "";
          }
          strcpy((char *)local_268,pcVar4);
          strncat((char *)local_268,pCode,(size_t)(pbVar17 + (1 - (long)pCode)));
          pCode = (char *)(pbVar17 + 1);
          bVar19 = bVar19 & bVar5 != 0x7d | *pbVar17 == 0x7b;
          OS_DebugOut((char *)local_268);
          pbVar17 = (byte *)pCode;
        } while( true );
      }
LAB_00362138:
      InitializeAfterCompile(this);
      bVar8 = true;
      goto LAB_00362144;
    }
  }
  bVar8 = false;
LAB_00362144:
  if (*(long *)(lVar6 + 0x28) != lVar16) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar8;
LAB_003620a0:
  bVar19 = 0;
  pbVar17 = (byte *)vCode;
  do {
    for (; bVar5 = *pbVar17, 0x7a < bVar5; pbVar17 = pbVar17 + 1) {
      if ((bVar5 == 0x7b) || (bVar5 == 0x7d)) goto LAB_003620e0;
LAB_003620b0:
                    /* Begin: inline void OutputShaderCode(char * source)
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +40]
                       Unresolved local var: bool tab@[???]
                       Unresolved local var: char * start@[???] */
    }
    if (bVar5 == 0) goto LAB_00362138;
    if (bVar5 != 0x3b) goto LAB_003620b0;
LAB_003620e0:
    pcVar4 = "    ";
    if (!(bool)(bVar19 & bVar5 != 0x7d)) {
      pcVar4 = "";
    }
    strcpy((char *)local_268,pcVar4);
    strncat((char *)local_268,vCode,(size_t)(pbVar17 + (1 - (long)vCode)));
    vCode = (char *)(pbVar17 + 1);
    bVar19 = bVar19 & bVar5 != 0x7d | *pbVar17 == 0x7b;
    OS_DebugOut((char *)local_268);
    pbVar17 = (byte *)vCode;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361c80` | **CALLOTHER** | `(unique, 0x10000168, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x361c84` | **INT_ADD** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000168, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x361c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x361c84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000053b, 8)` | Type cast without changing bit representation |
| 4 | `0x361c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e250, 8)` | Direct function call |
| 5 | `0x361c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x361c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x361c9c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x361c9c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x361c9c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x361c9c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x361c9c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x361c9c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x361ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 14 | `0x361ca0` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x361ca0` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x361ca0` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x361ca0` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x361ca0` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x361ca0` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x361ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x361ca8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x361ca8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x361ca8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x361ca8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x361ca8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x361ca8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x361ca8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x361ca8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x361ca8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x361cb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996174, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x361cb8` | **CBRANCH** | `` | `(ram, 0x361d00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x361cc0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x361cc4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x361cc4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x361cc4` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x996178, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x361cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 37 | `0x361cc8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x361ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 39 | `0x361cd0` | **CBRANCH** | `` | `(ram, 0x361ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x361cd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x361cd8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x996174, 4)` | Unsigned integer less-than (<) |
| 42 | `0x361cdc` | **CBRANCH** | `` | `(ram, 0x361cc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x361ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x361ce4` | **CBRANCH** | `` | `(ram, 0x361d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x361ce8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x361cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x361cf0` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(ram, 0x996178, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x361cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x361cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x361cf4` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x361cf4` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x361cf4` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x361cf4` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x361cf4` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x361cf4` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x361cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x361cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x361cf8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x361cf8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x361cf8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x361cf8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x361cf8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x361cf8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x361cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x361cfc` | **BRANCH** | `` | `(ram, 0x361de8, 1)` | Unconditional jump to target address |
| 66 | `0x361d04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324240, 8), (const, 0x8b30, 8)` | Direct function call |
| 67 | `0x361d04` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x361d04` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x361d04` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x361d04` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x361d04` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x361d04` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x361d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 74 | `0x361d14` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x361d14` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x361d14` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x361d14` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x361d14` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x361d14` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x361d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x361d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x361d18` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x361d18` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x361d18` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x361d18` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x361d18` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x361d18` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x361d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x361d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x361d1c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x361d1c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x361d1c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x361d1c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x361d1c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x361d1c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x361d20` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x361d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x361d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd94, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x361d38` | **CALL** | `` | `(ram, 0x330e90, 8), (register, 0x4000, 4), (const, 0x1, 8), (unique, ...` | Direct function call |
| 100 | `0x361d38` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x361d38` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x361d38` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x361d38` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(unique, 0x100004b3, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x361d38` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x361d38` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x361d38` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x361d38` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x361d38` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x361d38` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x361d38` | **COPY** | `(unique, 0x100004b3, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 111 | `0x361d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x361d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x361d40` | **CALL** | `(unique, 0x10000543, 8)` | `(ram, 0x322e40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 114 | `0x361d40` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x361d40` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x361d40` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x361d40` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x361d40` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x361d40` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x361d40` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x361d40` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x361d40` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x361d40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 124 | `0x361d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x361d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x361d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3616a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 127 | `0x361d4c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x361d4c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x361d4c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x361d4c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x361d4c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x361d4c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x361d4c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x361d4c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x361d50` | **CBRANCH** | `` | `(ram, 0x362098, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 136 | `0x361d58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x361d58` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x361d58` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x361d58` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x361d58` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x361d58` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x361d58` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x361d58` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x361d58` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x361d5c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x996174, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x361d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x361d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x361d68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x996174, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x361d6c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x996170, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 150 | `0x361d70` | **CBRANCH** | `` | `(ram, 0x361dcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x361d70` | **COPY** | `(unique, 0x100004c3, 4)` | `(ram, 0x996170, 4)` | Direct copy/assignment of a value |
| 152 | `0x361d70` | **COPY** | `(unique, 0x100004d7, 8)` | `(ram, 0x996178, 8)` | Direct copy/assignment of a value |
| 153 | `0x361d74` | **INT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 154 | `0x361d78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000268, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x361d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 156 | `0x361d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x996170, 4)` | Integer inequality comparison (!=) |
| 157 | `0x361d84` | **CBRANCH** | `` | `(ram, 0x361dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x361d88` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 159 | `0x361d88` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x361d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x361d90` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x361d90` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x361d90` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x361d90` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x361d90` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x361d90` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x361d90` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x361d90` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x361d90` | **COPY** | `(unique, 0x10000463, 8)` | `(ram, 0x996178, 8)` | Direct copy/assignment of a value |
| 170 | `0x361d9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996178, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x361d9c` | **CBRANCH** | `` | `(ram, 0x361dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x361d9c` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 173 | `0x361d9c` | **COPY** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 174 | `0x361da0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 175 | `0x361dac` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x996178, 8), (regis...` | Direct function call |
| 176 | `0x361dac` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x361dac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x361dac` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x361dac` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x361dac` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x361dac` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x361dac` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x361dac` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x361db4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000463, 8)` | Direct function call |
| 185 | `0x361db4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x361db4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x361db4` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x361db4` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x361db4` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x361db4` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x361db4` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x361db4` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x361db8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(ram, 0x996174, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x361db8` | **COPY** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 195 | `0x361dcc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x361dcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x361dcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x361dcc` | **MULTIEQUAL** | `(unique, 0x100004d3, 4)` | `(unique, 0x100004c3, 4), (unique, 0x100004c3, 4), (unique, 0x100004cb...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x361dcc` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x361dcc` | **MULTIEQUAL** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004d7, 8), (unique, 0x100004d7, 8), (unique, 0x100004e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x361dcc` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x361dcc` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x361dcc` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x361dcc` | **COPY** | `(ram, 0x996170, 4)` | `(unique, 0x100004d3, 4)` | Direct copy/assignment of a value |
| 205 | `0x361dcc` | **COPY** | `(ram, 0x996178, 8)` | `(unique, 0x100004f7, 8)` | Direct copy/assignment of a value |
| 206 | `0x361dd4` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 207 | `0x361dd4` | **COPY** | `(unique, 0x29604, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 208 | `0x361dd4` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 209 | `0x361dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8)` | Store value to memory address |
| 210 | `0x361dd8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x361dd8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x361dd8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x361dd8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x361dd8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x361dd8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x361dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x996178, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x361de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x996174, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x361de8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x361de8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(unique, 0x22f00, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x361de8` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x361dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4010, 8)` | Direct function call |
| 227 | `0x361dec` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x361dec` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x361dec` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x361dec` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x361dec` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x361dec` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x361dec` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x361dec` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x361dfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996184, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x361dfc` | **CBRANCH** | `` | `(ram, 0x361e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x361e04` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x361e08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x361e08` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x361e08` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x996188, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x361e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 242 | `0x361e0c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x361e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 244 | `0x361e14` | **CBRANCH** | `` | `(ram, 0x361e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x361e18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 246 | `0x361e1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x996184, 4)` | Unsigned integer less-than (<) |
| 247 | `0x361e20` | **CBRANCH** | `` | `(ram, 0x361e08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 248 | `0x361e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x361e28` | **CBRANCH** | `` | `(ram, 0x361e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x361e2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 251 | `0x361e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x361e34` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(ram, 0x996188, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x361e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x361e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 255 | `0x361e38` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x361e38` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x361e38` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x361e38` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x361e38` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x361e38` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x361e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x361e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 263 | `0x361e3c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x361e3c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x361e3c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x361e3c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x361e3c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x361e3c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x361e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x361e40` | **BRANCH** | `` | `(ram, 0x361f30, 1)` | Unconditional jump to target address |
| 271 | `0x361e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324240, 8), (const, 0x8b31, 8)` | Direct function call |
| 272 | `0x361e48` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x361e48` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x361e48` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x361e48` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x361e48` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x361e48` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x361e48` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x361e48` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x361e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 281 | `0x361e58` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x361e58` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x361e58` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x361e58` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x361e58` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x361e58` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x361e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x361e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 289 | `0x361e5c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x361e5c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x361e5c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x361e5c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x361e5c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x361e5c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x361e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x361e60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 297 | `0x361e60` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x361e60` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x361e60` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x361e60` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x361e60` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x361e60` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x361e60` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x361e60` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x361e64` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x361e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x361e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd94, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x361e7c` | **CALL** | `` | `(ram, 0x330e90, 8), (register, 0x4000, 4), (const, 0x1, 8), (unique, ...` | Direct function call |
| 309 | `0x361e7c` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x361e7c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x361e7c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x361e7c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(unique, 0x100004bb, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x361e7c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x361e7c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x361e7c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x361e7c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x361e7c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x361e7c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x361e7c` | **COPY** | `(unique, 0x100004bb, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 320 | `0x361e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x361e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x361e84` | **CALL** | `(unique, 0x1000054b, 8)` | `(ram, 0x322e40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 323 | `0x361e84` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x361e84` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x361e84` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x361e84` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x361e84` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x361e84` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x361e84` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x361e84` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x361e84` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x361e84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000054b, 8)` | Type cast without changing bit representation |
| 333 | `0x361e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x361e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x361e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3616a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 336 | `0x361e90` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x361e90` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x361e90` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x361e90` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x361e90` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x361e90` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x361e90` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x361e90` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x361e94` | **CBRANCH** | `` | `(ram, 0x362098, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 345 | `0x361e9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4010, 8)` | Direct function call |
| 346 | `0x361e9c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x361e9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x361e9c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x361e9c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x361e9c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x361e9c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x361e9c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x361e9c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x361ea0` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x996184, 4)` | Zero-extend integer to a larger bit-width |
| 355 | `0x361ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x361ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x361eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x996184, 4), (const, 0x1, 4)` | Integer addition |
| 358 | `0x361eb0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x996180, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 359 | `0x361eb4` | **CBRANCH** | `` | `(ram, 0x361f10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 360 | `0x361eb4` | **COPY** | `(unique, 0x100004ff, 4)` | `(ram, 0x996180, 4)` | Direct copy/assignment of a value |
| 361 | `0x361eb4` | **COPY** | `(unique, 0x10000513, 8)` | `(ram, 0x996188, 8)` | Direct copy/assignment of a value |
| 362 | `0x361eb8` | **INT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 363 | `0x361ebc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000026c, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x361ec0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 365 | `0x361ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x996180, 4)` | Integer inequality comparison (!=) |
| 366 | `0x361ec8` | **CBRANCH** | `` | `(ram, 0x361f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x361ecc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 368 | `0x361ecc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x361ed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 370 | `0x361ed4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x361ed4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x361ed4` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x361ed4` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x361ed4` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x361ed4` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x361ed4` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x361ed4` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x361ed4` | **COPY** | `(unique, 0x1000046b, 8)` | `(ram, 0x996188, 8)` | Direct copy/assignment of a value |
| 379 | `0x361ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996188, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x361ee0` | **CBRANCH** | `` | `(ram, 0x361f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x361ee0` | **COPY** | `(unique, 0x10000507, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 382 | `0x361ee0` | **COPY** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 383 | `0x361ee4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 384 | `0x361ef0` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x996188, 8), (regis...` | Direct function call |
| 385 | `0x361ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x361ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x361ef0` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x361ef0` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x361ef0` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x361ef0` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x361ef0` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x361ef0` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x361ef8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000046b, 8)` | Direct function call |
| 394 | `0x361ef8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x361ef8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x361ef8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x361ef8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x361ef8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x361ef8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x361ef8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x361ef8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x361efc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(ram, 0x996184, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x361efc` | **COPY** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 404 | `0x361f10` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x361f10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x361f10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x361f10` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x361f10` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x361f10` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x361f10` | **MULTIEQUAL** | `(unique, 0x1000050f, 4)` | `(unique, 0x100004ff, 4), (unique, 0x100004ff, 4), (unique, 0x10000507...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x361f10` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x361f10` | **MULTIEQUAL** | `(unique, 0x10000533, 8)` | `(unique, 0x10000513, 8), (unique, 0x10000513, 8), (unique, 0x10000523...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x361f10` | **COPY** | `(ram, 0x996180, 4)` | `(unique, 0x1000050f, 4)` | Direct copy/assignment of a value |
| 414 | `0x361f10` | **COPY** | `(ram, 0x996188, 8)` | `(unique, 0x10000533, 8)` | Direct copy/assignment of a value |
| 415 | `0x361f18` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 416 | `0x361f18` | **COPY** | `(unique, 0x29604, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 417 | `0x361f18` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 418 | `0x361f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8)` | Store value to memory address |
| 419 | `0x361f1c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x361f1c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x361f1c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x361f1c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x361f1c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x361f1c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x361f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x996188, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x361f24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x996184, 4), (const, 0x1, 4)` | Integer addition |
| 427 | `0x361f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x361f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x361f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 430 | `0x361f30` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x361f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x361f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(unique, 0x22f00, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x361f30` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x361f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x361f34` | **CALL** | `` | `(ram, 0x32e020, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 441 | `0x361f34` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x361f34` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x361f34` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x361f34` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x361f34` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x361f34` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x361f34` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x361f34` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x361f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x361f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x361f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x361f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x361f40` | **CALL** | `` | `(ram, 0x32e020, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 454 | `0x361f40` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x361f40` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x361f40` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x361f40` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x361f40` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x361f40` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x361f40` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x361f40` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x361f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x361f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x361f54` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (unique, 0...` | Direct function call |
| 465 | `0x361f54` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x361f54` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x361f54` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x361f54` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x361f54` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x361f54` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x361f54` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x361f54` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x361f54` | **COPY** | `(unique, 0x1000028a, 8)` | `(const, 0x810e5b, 8)` | Direct copy/assignment of a value |
| 474 | `0x361f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x361f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x361f68` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x1, 8), (unique, 0...` | Direct function call |
| 477 | `0x361f68` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x361f68` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x361f68` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x361f68` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x361f68` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x361f68` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x361f68` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x361f68` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x361f68` | **COPY** | `(unique, 0x10000292, 8)` | `(const, 0x810ee9, 8)` | Direct copy/assignment of a value |
| 486 | `0x361f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x361f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x361f7c` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x2, 8), (unique, 0...` | Direct function call |
| 489 | `0x361f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x361f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x361f7c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x361f7c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x361f7c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x361f7c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x361f7c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x361f7c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x361f7c` | **COPY** | `(unique, 0x1000029a, 8)` | `(const, 0x810ef3, 8)` | Direct copy/assignment of a value |
| 498 | `0x361f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x361f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x361f90` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x3, 8), (unique, 0...` | Direct function call |
| 501 | `0x361f90` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x361f90` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x361f90` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x361f90` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x361f90` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x361f90` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x361f90` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x361f90` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x361f90` | **COPY** | `(unique, 0x100002a2, 8)` | `(const, 0x810efa, 8)` | Direct copy/assignment of a value |
| 510 | `0x361f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x361f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x361fa4` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x4, 8), (unique, 0...` | Direct function call |
| 513 | `0x361fa4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x361fa4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x361fa4` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x361fa4` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x361fa4` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x361fa4` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x361fa4` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x361fa4` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x361fa4` | **COPY** | `(unique, 0x100002aa, 8)` | `(const, 0x810f06, 8)` | Direct copy/assignment of a value |
| 522 | `0x361fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x361fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x361fb8` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x5, 8), (unique, 0...` | Direct function call |
| 525 | `0x361fb8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x361fb8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x361fb8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x361fb8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x361fb8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x361fb8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x361fb8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x361fb8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x361fb8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(const, 0x0, 8), (const, 0x810f11, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x361fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 535 | `0x361fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x361fcc` | **CALL** | `` | `(ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x6, 8), (unique, 0...` | Direct function call |
| 537 | `0x361fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x361fcc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x361fcc` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x361fcc` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x361fcc` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x361fcc` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x361fcc` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x361fcc` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x361fcc` | **COPY** | `(unique, 0x100002ba, 8)` | `(const, 0x810f1d, 8)` | Direct copy/assignment of a value |
| 546 | `0x361fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x361fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x361fd4` | **CALL** | `` | `(ram, 0x330c60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 549 | `0x361fd4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x361fd4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x361fd4` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x361fd4` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x361fd4` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x361fd4` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x361fd4` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x361fd4` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x361fd8` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x361fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x361fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x361fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd94, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x361fe8` | **CALL** | `` | `(ram, 0x320330, 8), (unique, 0x48f00, 4), (const, 0x8b82, 8), (unique...` | Direct function call |
| 562 | `0x361fe8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x361fe8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x361fe8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x361fe8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x361fe8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x361fe8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x361fe8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x361fe8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x361ff0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 571 | `0x361ff0` | **CBRANCH** | `` | `(ram, 0x362138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 572 | `0x362000` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 573 | `0x362004` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 574 | `0x362008` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810d38, 8)` | Direct copy/assignment of a value |
| 575 | `0x362014` | **BRANCH** | `` | `(ram, 0x36201c, 1)` | Unconditional jump to target address |
| 576 | `0x362014` | **COPY** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000553, 8)` | Direct copy/assignment of a value |
| 577 | `0x362014` | **CAST** | `(unique, 0x10000553, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 578 | `0x362018` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x36201c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 580 | `0x36201c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (register, 0x40d8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x36201c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004ab, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x36201c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x36201c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x36201c` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (unique, 0x5a100, 1), (register, 0x40e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x36201c` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x362024` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x7a, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 592 | `0x362024` | **CBRANCH** | `` | `(ram, 0x362038, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 593 | `0x362028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 594 | `0x362028` | **CBRANCH** | `` | `(ram, 0x3620a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 595 | `0x36202c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 596 | `0x362030` | **CBRANCH** | `` | `(ram, 0x362018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x362038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 598 | `0x36203c` | **CBRANCH** | `` | `(ram, 0x362048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x362040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| 600 | `0x362044` | **CBRANCH** | `` | `(ram, 0x362018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x362048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| 602 | `0x362050` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40e0, 1), (register, 0x108, 1)` | Bitwise AND |
| 603 | `0x362054` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 604 | `0x362054` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000483, 8), (unique, 0x1000048b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x362054` | **BOOL_NEGATE** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000059c, 1)` | Boolean NOT (logical negation) |
| 606 | `0x362054` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 607 | `0x362054` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 608 | `0x362054` | **CAST** | `(unique, 0x1000059c, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 609 | `0x362058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x36205c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40e0, 1), (register, 0x108, 1)` | Bitwise AND |
| 611 | `0x362060` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000059d, 8), (unique, 0x3b500, 8)` | Direct function call |
| 612 | `0x362060` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x362060` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x362060` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x362060` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x362060` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x362060` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x362060` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x362060` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x362060` | **CAST** | `(unique, 0x1000059d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 621 | `0x362064` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x100005a5, 8)` | Integer subtraction |
| 622 | `0x362064` | **CAST** | `(unique, 0x100005a5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 623 | `0x362068` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x36206c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x362074` | **CALL** | `` | `(ram, 0x3264e0, 8), (unique, 0x100005ad, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 626 | `0x362074` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x362074` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x362074` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x362074` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x362074` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x362074` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x362074` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x362074` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x362074` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 635 | `0x362074` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 636 | `0x362078` | **PTRADD** | `(unique, 0x100005bd, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x362078` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 638 | `0x362078` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 639 | `0x36207c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x362080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 641 | `0x362088` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (register, 0x108, 1)` | Bitwise OR |
| 642 | `0x36208c` | **CALL** | `` | `(ram, 0x31d2d0, 8), (unique, 0x100005c5, 8)` | Direct function call |
| 643 | `0x36208c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x36208c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x36208c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x36208c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x36208c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x36208c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x36208c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x36208c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x36208c` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 652 | `0x362094` | **BRANCH** | `` | `(ram, 0x36201c, 1)` | Unconditional jump to target address |
| 653 | `0x362094` | **COPY** | `(unique, 0x100004ab, 8)` | `(unique, 0x100005cd, 8)` | Direct copy/assignment of a value |
| 654 | `0x362094` | **CAST** | `(unique, 0x100005cd, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 655 | `0x362098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x362098` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x362098` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 658 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x362098` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x36209c` | **BRANCH** | `` | `(ram, 0x362144, 1)` | Unconditional jump to target address |
| 665 | `0x3620a0` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 666 | `0x3620ac` | **BRANCH** | `` | `(ram, 0x3620b4, 1)` | Unconditional jump to target address |
| 667 | `0x3620ac` | **COPY** | `(unique, 0x10000493, 8)` | `(unique, 0x1000055b, 8)` | Direct copy/assignment of a value |
| 668 | `0x3620ac` | **CAST** | `(unique, 0x1000055b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 669 | `0x3620b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x3620b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 671 | `0x3620b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3620b4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000493, 8), (unique, 0x1000049b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3620b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3620b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3620b4` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (unique, 0x5a100, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x3620b4` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3620bc` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x7a, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 683 | `0x3620bc` | **CBRANCH** | `` | `(ram, 0x3620d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 684 | `0x3620c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 685 | `0x3620c0` | **CBRANCH** | `` | `(ram, 0x362130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 686 | `0x3620c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 687 | `0x3620c8` | **CBRANCH** | `` | `(ram, 0x3620b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 688 | `0x3620d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 689 | `0x3620d4` | **CBRANCH** | `` | `(ram, 0x3620e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 690 | `0x3620d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| 691 | `0x3620dc` | **CBRANCH** | `` | `(ram, 0x3620b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 692 | `0x3620e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| 693 | `0x3620e8` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40d8, 1), (register, 0x108, 1)` | Bitwise AND |
| 694 | `0x3620ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 695 | `0x3620ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000473, 8), (unique, 0x1000047b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3620ec` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(unique, 0x10000563, 1)` | Boolean NOT (logical negation) |
| 697 | `0x3620ec` | **COPY** | `(unique, 0x10000473, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 698 | `0x3620ec` | **COPY** | `(unique, 0x1000047b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 699 | `0x3620ec` | **CAST** | `(unique, 0x10000563, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 700 | `0x3620f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x3620f4` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40d8, 1), (register, 0x108, 1)` | Bitwise AND |
| 702 | `0x3620f8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000564, 8), (unique, 0x3b500, 8)` | Direct function call |
| 703 | `0x3620f8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3620f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3620f8` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3620f8` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3620f8` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3620f8` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3620f8` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x3620f8` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3620f8` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x3620fc` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x1000056c, 8)` | Integer subtraction |
| 713 | `0x3620fc` | **CAST** | `(unique, 0x1000056c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 714 | `0x362100` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x362104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x36210c` | **CALL** | `` | `(ram, 0x3264e0, 8), (unique, 0x10000574, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 717 | `0x36210c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x36210c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x36210c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x36210c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x36210c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x36210c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x36210c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x36210c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x36210c` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 726 | `0x36210c` | **CAST** | `(unique, 0x1000057c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 727 | `0x362110` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x362110` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 729 | `0x362110` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 730 | `0x362114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x362118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 732 | `0x362120` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (register, 0x108, 1)` | Bitwise OR |
| 733 | `0x362124` | **CALL** | `` | `(ram, 0x31d2d0, 8), (unique, 0x1000058c, 8)` | Direct function call |
| 734 | `0x362124` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x362124` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x362124` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x362124` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x362124` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x362124` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x362124` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x362124` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x362124` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 743 | `0x36212c` | **BRANCH** | `` | `(ram, 0x3620b4, 1)` | Unconditional jump to target address |
| 744 | `0x36212c` | **COPY** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000594, 8)` | Direct copy/assignment of a value |
| 745 | `0x36212c` | **CAST** | `(unique, 0x10000594, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 746 | `0x362138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x362138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x362138` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x36213c` | **CALL** | `` | `(ram, 0x3617e4, 8), (register, 0x4000, 8)` | Direct function call |
| 755 | `0x36213c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x36213c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x36213c` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x36213c` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x36213c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x36213c` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x36213c` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x36213c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x362140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 764 | `0x362144` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000168, 8), (const, 0x28, 8)` | Integer addition |
| 765 | `0x362144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x362144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x362144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x362144` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (ram, 0x996170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (ram, 0x996174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (ram, 0x996178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (ram, 0x996180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (ram, 0x996184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x362144` | **MULTIEQUAL** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (ram, 0x996188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x362144` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 776 | `0x36214c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 777 | `0x362150` | **CBRANCH** | `` | `(ram, 0x362174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x362170` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 779 | `0x362170` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 780 | `0x362170` | **COPY** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4)` | Direct copy/assignment of a value |
| 781 | `0x362170` | **COPY** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4)` | Direct copy/assignment of a value |
| 782 | `0x362170` | **COPY** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8)` | Direct copy/assignment of a value |
| 783 | `0x362170` | **COPY** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4)` | Direct copy/assignment of a value |
| 784 | `0x362170` | **COPY** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4)` | Direct copy/assignment of a value |
| 785 | `0x362170` | **COPY** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8)` | Direct copy/assignment of a value |
| 786 | `0x362174` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 787 | `0x362174` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 788 | `0x362174` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x362174` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 8)` | `(stack, 0xfffffffffffffd98, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x362174` | **INDIRECT** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x362174` | **COPY** | `(ram, 0x996170, 4)` | `(ram, 0x996170, 4)` | Direct copy/assignment of a value |
| 792 | `0x362174` | **INDIRECT** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x362174` | **COPY** | `(ram, 0x996174, 4)` | `(ram, 0x996174, 4)` | Direct copy/assignment of a value |
| 794 | `0x362174` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x362174` | **COPY** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8)` | Direct copy/assignment of a value |
| 796 | `0x362174` | **INDIRECT** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x362174` | **COPY** | `(ram, 0x996180, 4)` | `(ram, 0x996180, 4)` | Direct copy/assignment of a value |
| 798 | `0x362174` | **INDIRECT** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x362174` | **COPY** | `(ram, 0x996184, 4)` | `(ram, 0x996184, 4)` | Direct copy/assignment of a value |
| 800 | `0x362174` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x362174` | **COPY** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar19 | (unique, 0x5a100, 1) | ? | — | 3810 | 3812 | 2 |
| bVar19 | (unique, 0x5a100, 1) | ? | — | 3820 | 3822 | 2 |
| bVar19 | (register, 0x40d8, 1) | ? | — | 3817 | 3822 | 5 |
| bVar19 | (register, 0x40d8, 1) | ? | — | 3822 | 3823 | 1 |
| bVar19 | (register, 0x40e0, 1) | ? | — | 3807 | 3812 | 5 |
| bVar19 | (register, 0x40e0, 1) | ? | — | 3812 | 3813 | 1 |
| pbVar17 | (unique, 0x23700, 8) | ? | — | 824 | 2834 | 2010 |
| pbVar17 | (unique, 0x23700, 8) | ? | — | 949 | 2785 | 1836 |
| pbVar17 | (unique, 0x10000493, 8) | ? | — | 2785 | 4293 | 1508 |
| pbVar17 | (unique, 0x1000049b, 8) | ? | — | 2785 | 4294 | 1509 |
| pbVar17 | (unique, 0x100004a3, 8) | ? | — | 2834 | 4295 | 1461 |
| pbVar17 | (unique, 0x100004ab, 8) | ? | — | 2834 | 4296 | 1462 |
| pbVar17 | (register, 0x40c0, 8) | ? | — | 834 | 2785 | 1951 |
| pbVar17 | (register, 0x40d8, 8) | ? | — | 709 | 2834 | 2125 |
| uVar18 | (unique, 0x48200, 8) | ? | — | 179 | 2824 | 2645 |
| uVar18 | (unique, 0x48200, 8) | ? | — | 418 | 2822 | 2404 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 2824 | 4238 | 1414 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 251 | 2824 | 2573 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 2822 | 4253 | 1431 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 490 | 2822 | 2332 |
| ppcVar15 | (unique, 0x23700, 8) | ? | — | 154 | 4233 | 4079 |
| ppcVar15 | (unique, 0x23700, 8) | ? | — | 393 | 4248 | 3855 |
| ppcVar15 | (register, 0x4010, 8) | ? | — | 2273 | 2876 | 603 |
| ppcVar15 | (register, 0x4010, 8) | ? | — | 2283 | 2910 | 627 |
| lVar16 | (register, 0x4040, 8) | ? | — | 46 | 973 | 927 |
| pCode | (register, 0x4008, 8) | ? | — | 65 | 4322 | 4257 |
| pCode | (register, 0x40a8, 8) | ? | — | 792 | 4334 | 3542 |
| pCode | (register, 0x40d8, 8) | ? | — | 2764 | 4339 | 1575 |
| vCode | (register, 0x4010, 8) | ? | — | 304 | 4323 | 4019 |
| vCode | (register, 0x40a0, 8) | ? | — | 917 | 4326 | 3409 |
| vCode | (register, 0x40c0, 8) | ? | — | 2760 | 4331 | 1571 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 709 | 1069 | 360 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 834 | 1046 | 212 |
| lVar6 | (unique, 0x10000168, 8) | ? | — | 45 | 1207 | 1162 |
| local_26c | (register, 0x4000, 4) | ? | — | 2153 | 3077 | 924 |
| local_26c | (register, 0x4000, 4) | ? | — | 2146 | 3067 | 921 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3063 | 3063 | 0 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3063 | 3064 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3064 | 3111 | 47 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3067 | 3068 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3068 | 3069 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3069 | 3113 | 44 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3070 | 3109 | 39 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3071 | 3109 | 38 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3072 | 3073 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3073 | 3109 | 36 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3109 | 3111 | 2 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3074 | 3111 | 37 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3074 | 3110 | 36 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3075 | 3076 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3076 | 3076 | 0 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3077 | 3078 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3078 | 3079 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3079 | 3113 | 34 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3080 | 3107 | 27 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3081 | 3107 | 26 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3082 | 3083 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3083 | 3107 | 24 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3107 | 3110 | 3 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3084 | 3110 | 26 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3084 | 3085 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3085 | 3086 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3086 | 3087 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3087 | 3088 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3088 | 3089 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3089 | 3090 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3090 | 3091 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3091 | 3092 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3092 | 3093 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3093 | 3093 | 0 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 667 | 3094 | 2427 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 684 | 3105 | 2421 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3100 | 3105 | 5 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3100 | 3101 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3101 | 3102 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3102 | 3105 | 3 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3112 | 3113 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3097 | 3104 | 7 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3097 | 3098 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3098 | 3099 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3099 | 3103 | 4 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3095 | 3104 | 9 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3095 | 3112 | 17 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3096 | 3112 | 16 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 3096 | 3096 | 0 |
| RVar3 | (unique, 0x29600, 8) | ? | — | 518 | 528 | 10 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 899 | 1532 | 633 |
| pcVar4 | (unique, 0x3b500, 8) | ? | — | 774 | 1535 | 761 |
| pcVar4 | (unique, 0x10000473, 8) | ? | — | 1532 | 4289 | 2757 |
| pcVar4 | (unique, 0x1000047b, 8) | ? | — | 1532 | 4290 | 2758 |
| pcVar4 | (unique, 0x10000483, 8) | ? | — | 1535 | 4291 | 2756 |
| pcVar4 | (unique, 0x1000048b, 8) | ? | — | 1535 | 4292 | 2757 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 216 | 4301 | 4085 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 455 | 4311 | 3856 |
| RVar2 | (unique, 0x29600, 8) | ? | — | 279 | 289 | 10 |
| local_268 | (unique, 0x100004b3, 8) | ? | — | 3118 | 4297 | 1179 |
| local_268 | (unique, 0x100004bb, 8) | ? | — | 3128 | 4298 | 1170 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3114 | 3114 | 0 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3114 | 3115 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3115 | 3162 | 47 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3118 | 3119 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3119 | 3120 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3120 | 3164 | 44 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3121 | 3160 | 39 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3122 | 3160 | 38 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3123 | 3124 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3124 | 3160 | 36 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3160 | 3162 | 2 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3125 | 3162 | 37 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3125 | 3161 | 36 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3126 | 3127 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3127 | 3127 | 0 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3128 | 3129 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3129 | 3130 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3130 | 3164 | 34 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3131 | 3158 | 27 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3132 | 3158 | 26 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3133 | 3134 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3134 | 3158 | 24 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3158 | 3161 | 3 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3135 | 3161 | 26 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3135 | 3136 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3136 | 3137 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3137 | 3138 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3138 | 3139 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3139 | 3140 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3140 | 3141 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3141 | 3142 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3142 | 3143 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3143 | 3144 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3144 | 3145 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3145 | 3156 | 11 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3151 | 3156 | 5 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3151 | 3152 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3152 | 3153 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3153 | 3156 | 3 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3163 | 3164 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3148 | 3155 | 7 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3148 | 3149 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3149 | 3150 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3150 | 3154 | 4 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3146 | 3155 | 9 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3146 | 3163 | 17 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3147 | 3163 | 16 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | ? | — | 3147 | 3147 | 0 |
| this | (register, 0x4000, 8) | ? | — | 963 | 4266 | 3303 |
| pEVar13 | (register, 0x4000, 8) | ? | — | 165 | 4320 | 4155 |
| pEVar13 | (register, 0x4000, 8) | ? | — | 404 | 4321 | 3917 |
| pRVar14 | (unique, 0x100004d7, 8) | ? | — | 4017 | 4304 | 287 |
| pRVar14 | (unique, 0x100004e7, 8) | ? | — | 4017 | 4306 | 289 |
| pRVar14 | (unique, 0x100004ef, 8) | ? | — | 4017 | 4307 | 290 |
| pRVar14 | (unique, 0x100004f7, 8) | ? | — | 4017 | 4308 | 291 |
| pRVar14 | (unique, 0x10000513, 8) | ? | — | 4206 | 4314 | 108 |
| pRVar14 | (unique, 0x10000523, 8) | ? | — | 4206 | 4316 | 110 |
| pRVar14 | (unique, 0x1000052b, 8) | ? | — | 4206 | 4317 | 111 |
| pRVar14 | (unique, 0x10000533, 8) | ? | — | 4206 | 4318 | 112 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 235 | 4307 | 4072 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 474 | 4317 | 3843 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 104 | 2862 | 2758 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 343 | 2897 | 2554 |
| uVar11 | (register, 0x4000, 4) | ? | — | 173 | 4284 | 4111 |
| uVar11 | (register, 0x4000, 4) | ? | — | 412 | 4286 | 3874 |
| uVar11 | (register, 0x4050, 4) | ? | — | 78 | 2862 | 2784 |
| uVar11 | (register, 0x4050, 4) | ? | — | 2861 | 2862 | 1 |
| uVar11 | (register, 0x4050, 4) | ? | — | 317 | 2897 | 2580 |
| uVar11 | (register, 0x4050, 4) | ? | — | 2896 | 2897 | 1 |
| sVar12 | (register, 0x4000, 8) | ? | — | 132 | 2146 | 2014 |
| sVar12 | (register, 0x4000, 8) | ? | — | 371 | 2153 | 1782 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 1112 | 1119 | 7 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 183 | 4283 | 4100 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 548 | 2926 | 2378 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 542 | 2926 | 2384 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 1091 | 2926 | 1835 |
| GVar9 | (unique, 0x48f00, 4) | ? | — | 422 | 4285 | 3863 |
| GVar9 | (register, 0x4000, 4) | ? | — | 60 | 62 | 2 |
| GVar9 | (register, 0x4000, 4) | ? | — | 122 | 154 | 32 |
| GVar9 | (register, 0x4000, 4) | ? | — | 361 | 393 | 32 |
| GVar9 | (register, 0x4010, 4) | ? | — | 165 | 2877 | 2712 |
| GVar9 | (register, 0x4010, 4) | ? | — | 2876 | 2877 | 1 |
| GVar9 | (register, 0x4010, 4) | ? | — | 404 | 2911 | 2507 |
| GVar9 | (register, 0x4010, 4) | ? | — | 2910 | 2911 | 1 |
| uVar10 | (unique, 0x100004c3, 4) | ? | — | 3889 | 4299 | 410 |
| uVar10 | (unique, 0x100004cb, 4) | ? | — | 3889 | 4301 | 412 |
| uVar10 | (unique, 0x100004d3, 4) | ? | — | 3889 | 4303 | 414 |
| uVar10 | (unique, 0x100004ff, 4) | ? | — | 4078 | 4309 | 231 |
| uVar10 | (unique, 0x10000507, 4) | ? | — | 4078 | 4311 | 233 |
| uVar10 | (unique, 0x1000050f, 4) | ? | — | 4078 | 4313 | 235 |
| uVar10 | (register, 0x4000, 4) | ? | — | 65 | 95 | 30 |
| uVar10 | (register, 0x4000, 4) | ? | — | 304 | 334 | 30 |
| pRVar7 | (unique, 0x10000463, 8) | ? | — | 248 | 4287 | 4039 |
| pRVar7 | (unique, 0x1000046b, 8) | ? | — | 487 | 4288 | 3801 |
| bVar8 | (register, 0x4000, 1) | ? | — | 165 | 170 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 404 | 409 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2138 | 3828 | 1690 |
| bVar8 | (register, 0x4000, 1) | ? | — | 3826 | 3828 | 2 |
| bVar8 | (register, 0x4000, 1) | ? | — | 3827 | 3828 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCode | char * | 3 |
| vCode | char * | 3 |
| this | ES2Shader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar19 | (register, 0x40d8, 1) | 0x3620b4 | MULTIEQUAL@0x3620b4, INT_AND@0x3620e8, INT_AND@0x3620f4 |
| bVar19 | (register, 0x40e0, 1) | 0x36201c | MULTIEQUAL@0x36201c, INT_AND@0x362050, INT_AND@0x36205c |
| pbVar17 | (register, 0x40c0, 8) | 0x3620b4 | LOAD@0x3620b4, PTRADD@0x362100, PTRADD@0x362110, LOAD@0x362110, PTRADD@0x3620b0 |
| pbVar17 | (register, 0x40d8, 8) | 0x36201c | LOAD@0x36201c, PTRADD@0x362068, PTRADD@0x362078, LOAD@0x362078, PTRADD@0x362018 |
| uVar18 | (register, 0x40d0, 8) | 0x361dcc | PTRADD@0x361dd8 |
| uVar18 | (register, 0x40d0, 8) | 0x361f10 | PTRADD@0x361f1c |
| pCode | (register, 0x40a8, 8) | 0x36201c | MULTIEQUAL@0x36201c, CAST@0x362064, CALL@0x362074 |
| vCode | (register, 0x40a0, 8) | 0x3620b4 | MULTIEQUAL@0x3620b4, CAST@0x3620fc, CALL@0x36210c |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x361dcc | MULTIEQUAL@0x361de8 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x361de8 | INDIRECT@0x361dec |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x361f10 | MULTIEQUAL@0x361f30 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x361f30 | INDIRECT@0x361f34 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x36201c | MULTIEQUAL@0x36201c, MULTIEQUAL@0x3620b4, INDIRECT@0x362060 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x362098 | MULTIEQUAL@0x362144 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x3620b4 | MULTIEQUAL@0x3620b4, INDIRECT@0x3620f8, MULTIEQUAL@0x362138 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x362138 | INDIRECT@0x36213c |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x362144 | INDIRECT@0x362174 |
| pcVar4 | (unique, 0x3b500, 8) | 0x3620ec | CALL@0x3620f8 |
| pcVar4 | (unique, 0x3b500, 8) | 0x362054 | CALL@0x362060 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x361dcc | MULTIEQUAL@0x361de8 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x361de8 | INDIRECT@0x361dec |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x361f10 | MULTIEQUAL@0x361f30 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x361f30 | INDIRECT@0x361f34 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x36201c | MULTIEQUAL@0x36201c, MULTIEQUAL@0x3620b4, INDIRECT@0x362060 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x362098 | MULTIEQUAL@0x362144 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x3620b4 | MULTIEQUAL@0x3620b4, INDIRECT@0x3620f8, MULTIEQUAL@0x362138 |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x362138 | INDIRECT@0x36213c |
| local_268 | (stack, 0xfffffffffffffd98, 8) | 0x362144 | INDIRECT@0x362174 |
| pRVar14 | (unique, 0x100004f7, 8) | 0x361dcc | COPY@0x361dcc |
| pRVar14 | (unique, 0x10000533, 8) | 0x361f10 | COPY@0x361f10 |
| uVar11 | (register, 0x4050, 4) | 0x361cc4 | INT_ZEXT@0x361cc4, INT_ZEXT@0x361ce8, INT_ADD@0x361cd4 |
| uVar11 | (register, 0x4050, 4) | 0x361e08 | INT_ZEXT@0x361e08, INT_ZEXT@0x361e2c, INT_ADD@0x361e18 |
| GVar9 | (unique, 0x48f00, 4) | 0x361f30 | CALL@0x361f34 |
| uVar10 | (unique, 0x100004d3, 4) | 0x361dcc | COPY@0x361dcc |
| uVar10 | (unique, 0x1000050f, 4) | 0x361f10 | COPY@0x361f10 |
| bVar8 | (register, 0x4000, 1) | 0x362144 | COPY@0x362170 |

### SSA Def-Use Graph

Nodes: 196 | Edges: 511

## Decompiler AST

Nodes: 1655 | Edges: 1654

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361c60 | — |
| block_1 | BlockNode | B1 | 0x361cbc | — |
| block_2 | BlockNode | B2 | 0x361cc4 | — |
| block_3 | BlockNode | B3 | 0x361ce4 | — |
| block_4 | BlockNode | B4 | 0x361ce8 | — |
| block_5 | BlockNode | B5 | 0x361cd4 | — |
| block_6 | BlockNode | B6 | 0x361d00 | — |
| block_7 | BlockNode | B7 | 0x361d54 | — |
| block_8 | BlockNode | B8 | 0x361d74 | — |
| block_9 | BlockNode | B9 | 0x361d88 | — |
| block_10 | BlockNode | B10 | 0x361da0 | — |
| block_11 | BlockNode | B11 | 0x361dcc | — |
| block_12 | BlockNode | B12 | 0x361de8 | — |
| block_13 | BlockNode | B13 | 0x361e00 | — |
| block_14 | BlockNode | B14 | 0x361e08 | — |
| block_15 | BlockNode | B15 | 0x361e28 | — |
| block_16 | BlockNode | B16 | 0x361e2c | — |
| block_17 | BlockNode | B17 | 0x361e18 | — |
| block_18 | BlockNode | B18 | 0x361e44 | — |
| block_19 | BlockNode | B19 | 0x361e98 | — |
| block_20 | BlockNode | B20 | 0x361eb8 | — |
| block_21 | BlockNode | B21 | 0x361ecc | — |
| block_22 | BlockNode | B22 | 0x361ee4 | — |
| block_23 | BlockNode | B23 | 0x361f10 | — |
| block_24 | BlockNode | B24 | 0x361f30 | — |
| block_25 | BlockNode | B25 | 0x361ff4 | — |
| block_26 | BlockNode | B26 | 0x36201c | — |
| block_27 | BlockNode | B27 | 0x362038 | — |
| block_28 | BlockNode | B28 | 0x362040 | — |
| block_29 | BlockNode | B29 | 0x362028 | — |
| block_30 | BlockNode | B30 | 0x3620a0 | — |
| block_31 | BlockNode | B31 | 0x3620b4 | — |
| block_32 | BlockNode | B32 | 0x3620d0 | — |
| block_33 | BlockNode | B33 | 0x3620d8 | — |
| block_34 | BlockNode | B34 | 0x3620c0 | — |
| block_35 | BlockNode | B35 | 0x3620c4 | — |
| block_36 | BlockNode | B36 | 0x3620e0 | — |
| block_37 | BlockNode | B37 | 0x3620ec | — |
| block_38 | BlockNode | B38 | 0x3620ec | — |
| block_39 | BlockNode | B39 | 0x3620b0 | — |
| block_40 | BlockNode | B40 | 0x36202c | — |
| block_41 | BlockNode | B41 | 0x362048 | — |
| block_42 | BlockNode | B42 | 0x362054 | — |
| block_43 | BlockNode | B43 | 0x362054 | — |
| block_44 | BlockNode | B44 | 0x362018 | — |
| block_45 | BlockNode | B45 | 0x362138 | — |
| block_46 | BlockNode | B46 | 0x362098 | — |
| block_47 | BlockNode | B47 | 0x362144 | — |
| block_48 | BlockNode | B48 | 0x362154 | — |
| block_49 | BlockNode | B49 | 0x362174 | — |
| stmt_0 | StmtNode | call | 0x361c80 | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x361c84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000168, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x361c84 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x361c84 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053b, 8) | — | — |
| stmt_8 | StmtNode | call | 0x361c9c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32e250, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361c9c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x361c9c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x361c9c | 7 |
| expr_15 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x361c9c | 8 |
| expr_17 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x361c9c | 9 |
| expr_19 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x361c9c | 10 |
| expr_21 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x361c9c | 11 |
| expr_23 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x361c9c | 12 |
| expr_25 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | store | 0x361ca0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x361ca0 | 14 |
| expr_29 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x361ca0 | 15 |
| expr_31 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x361ca0 | 16 |
| expr_33 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x361ca0 | 17 |
| expr_35 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x361ca0 | 18 |
| expr_37 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x361ca0 | 19 |
| expr_39 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x361ca0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_42 | StmtNode | call | 0x361ca8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x361ca8 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x361ca8 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x361ca8 | 24 |
| expr_49 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x361ca8 | 25 |
| expr_51 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x361ca8 | 26 |
| expr_53 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x361ca8 | 27 |
| expr_55 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x361ca8 | 28 |
| expr_57 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x361ca8 | 29 |
| expr_59 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x361cb8 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (ram, 0x996174, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x361cb8 | 31 |
| expr_63 | ExprNode | None (ram, 0x361d00, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x361cc0 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x361cc4 | 33 |
| expr_67 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x361cc4 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x361cc4 | 35 |
| expr_71 | ExprNode | (unique, 0x22800, 8) (ram, 0x996178, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x361cc8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x361cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x361ccc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x361cd0 | 39 |
| expr_79 | ExprNode | None (ram, 0x361ce4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x361cd4 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x361cd8 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x996174, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x361cdc | 42 |
| expr_85 | ExprNode | None (ram, 0x361cc4, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x361ce4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x361ce4 | 44 |
| expr_89 | ExprNode | None (ram, 0x361d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x361ce8 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | load | 0x361cf0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x361cf0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e2, 8) (ram, 0x996178, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x361cf0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e2, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x361cf4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x361cf4 | 50 |
| expr_101 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x45d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x361cf4 | 51 |
| expr_103 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x45d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x361cf4 | 52 |
| expr_105 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x45d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x361cf4 | 53 |
| expr_107 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x45d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x361cf4 | 54 |
| expr_109 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x45d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x361cf4 | 55 |
| expr_111 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x45d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x361cf4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x361cf8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x361cf8 | 58 |
| expr_117 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x45f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x361cf8 | 59 |
| expr_119 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x45f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x361cf8 | 60 |
| expr_121 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x45f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x361cf8 | 61 |
| expr_123 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x45f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x361cf8 | 62 |
| expr_125 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x45f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x361cf8 | 63 |
| expr_127 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x45f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x361cf8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x361cfc | 65 |
| expr_131 | ExprNode | None (ram, 0x361de8, 1) | — | — |
| stmt_132 | StmtNode | call | 0x361d04 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x324240, 8), (const, 0x8b30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x361d04 | 67 |
| expr_135 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x361d04 | 68 |
| expr_137 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x361d04 | 69 |
| expr_139 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x361d04 | 70 |
| expr_141 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x361d04 | 71 |
| expr_143 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x361d04 | 72 |
| expr_145 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | store | 0x361d14 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x361d14 | 74 |
| expr_149 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x7f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x361d14 | 75 |
| expr_151 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x7f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x361d14 | 76 |
| expr_153 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x7f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x361d14 | 77 |
| expr_155 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x7f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x361d14 | 78 |
| expr_157 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x7f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x361d14 | 79 |
| expr_159 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x7f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x361d14 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_162 | StmtNode | store | 0x361d18 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x361d18 | 82 |
| expr_165 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x361d18 | 83 |
| expr_167 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x361d18 | 84 |
| expr_169 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x361d18 | 85 |
| expr_171 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x361d18 | 86 |
| expr_173 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x361d18 | 87 |
| expr_175 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x361d18 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x361d1c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x361d1c | 90 |
| expr_181 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x361d1c | 91 |
| expr_183 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x361d1c | 92 |
| expr_185 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x84, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x361d1c | 93 |
| expr_187 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x84, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x361d1c | 94 |
| expr_189 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x361d1c | 95 |
| expr_191 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x361d20 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x361d28 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x361d2c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd94, 8) | — | — |
| stmt_198 | StmtNode | call | 0x361d38 | 99 |
| expr_199 | ExprNode | None (ram, 0x330e90, 8), (register, 0x4000, 4), (const, 0x1, 8), (unique, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x361d38 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x361d38 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x361d38 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffd94, 4) (register, 0x4000, 4), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x361d38 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffd98, 8) (unique, 0x100004b3, 8), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x361d38 | 104 |
| expr_209 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x9a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x361d38 | 105 |
| expr_211 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x9a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x361d38 | 106 |
| expr_213 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x9a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x361d38 | 107 |
| expr_215 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x9a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x361d38 | 108 |
| expr_217 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x9a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x361d38 | 109 |
| expr_219 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x9a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x361d38 | 110 |
| expr_221 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | load | 0x361d3c | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x361d3c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_226 | StmtNode | call | 0x361d40 | 113 |
| expr_227 | ExprNode | (unique, 0x10000543, 8) (ram, 0x322e40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x361d40 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (const, 0x9f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x361d40 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x9f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x361d40 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0x9f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x361d40 | 117 |
| expr_235 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x9f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x361d40 | 118 |
| expr_237 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x9f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x361d40 | 119 |
| expr_239 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x361d40 | 120 |
| expr_241 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x9f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x361d40 | 121 |
| expr_243 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x9f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x361d40 | 122 |
| expr_245 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x9f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x361d40 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x10000543, 8) | — | — |
| stmt_248 | StmtNode | load | 0x361d44 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x361d44 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_252 | StmtNode | call | 0x361d4c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x3616a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x361d4c | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x361d4c | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xa5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x361d4c | 129 |
| expr_259 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x361d4c | 130 |
| expr_261 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0xa5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x361d4c | 131 |
| expr_263 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0xa5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x361d4c | 132 |
| expr_265 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0xa5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x361d4c | 133 |
| expr_267 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0xa5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x361d4c | 134 |
| expr_269 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x361d50 | 135 |
| expr_271 | ExprNode | None (ram, 0x362098, 1), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | call | 0x361d58 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x361d58 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xad, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x361d58 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xad, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x361d58 | 139 |
| expr_279 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0xad, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x361d58 | 140 |
| expr_281 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0xad, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x361d58 | 141 |
| expr_283 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0xad, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x361d58 | 142 |
| expr_285 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0xad, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x361d58 | 143 |
| expr_287 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0xad, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x361d58 | 144 |
| expr_289 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0xad, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x361d5c | 145 |
| expr_291 | ExprNode | (unique, 0x48200, 8) (ram, 0x996174, 4) | — | — |
| stmt_292 | StmtNode | load | 0x361d60 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x361d60 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x361d68 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (ram, 0x996174, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x361d6c | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (ram, 0x996170, 4), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x361d70 | 150 |
| expr_301 | ExprNode | None (ram, 0x361dcc, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x361d70 | 151 |
| expr_303 | ExprNode | (unique, 0x100004c3, 4) (ram, 0x996170, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x361d70 | 152 |
| expr_305 | ExprNode | (unique, 0x100004d7, 8) (ram, 0x996178, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x361d74 | 153 |
| expr_307 | ExprNode | (unique, 0x10000268, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x361d78 | 154 |
| expr_309 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000268, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x361d7c | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x361d80 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (ram, 0x996170, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x361d84 | 157 |
| expr_315 | ExprNode | None (ram, 0x361dcc, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x361d88 | 158 |
| expr_317 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x361d88 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_320 | StmtNode | call | 0x361d90 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x361d90 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xeb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x361d90 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xeb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x361d90 | 163 |
| expr_327 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0xeb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x361d90 | 164 |
| expr_329 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0xeb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x361d90 | 165 |
| expr_331 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0xeb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x361d90 | 166 |
| expr_333 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0xeb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x361d90 | 167 |
| expr_335 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0xeb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x361d90 | 168 |
| expr_337 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0xeb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x361d90 | 169 |
| expr_339 | ExprNode | (unique, 0x10000463, 8) (ram, 0x996178, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x361d9c | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (ram, 0x996178, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x361d9c | 171 |
| expr_343 | ExprNode | None (ram, 0x361dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x361d9c | 172 |
| expr_345 | ExprNode | (unique, 0x100004cb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x361d9c | 173 |
| expr_347 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x361da0 | 174 |
| expr_349 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_350 | StmtNode | call | 0x361dac | 175 |
| expr_351 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x996178, 8), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x361dac | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xf5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x361dac | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xf5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x361dac | 178 |
| expr_357 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0xf5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x361dac | 179 |
| expr_359 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0xf5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x361dac | 180 |
| expr_361 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0xf5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x361dac | 181 |
| expr_363 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0xf5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x361dac | 182 |
| expr_365 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0xf5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x361dac | 183 |
| expr_367 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0xf5, 4) | — | — |
| stmt_368 | StmtNode | call | 0x361db4 | 184 |
| expr_369 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000463, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x361db4 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xf8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x361db4 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (const, 0xf8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x361db4 | 187 |
| expr_375 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0xf8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x361db4 | 188 |
| expr_377 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0xf8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x361db4 | 189 |
| expr_379 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0xf8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x361db4 | 190 |
| expr_381 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0xf8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x361db4 | 191 |
| expr_383 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0xf8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x361db4 | 192 |
| expr_385 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0xf8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x361db8 | 193 |
| expr_387 | ExprNode | (register, 0x40d0, 8) (ram, 0x996174, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x361db8 | 194 |
| expr_389 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x361dcc | 195 |
| expr_391 | ExprNode | (register, 0x40d0, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x... | — | — |
| stmt_392 | StmtNode | assignment | 0x361dcc | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x361dcc | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x361dcc | 198 |
| expr_397 | ExprNode | (unique, 0x100004d3, 4) (unique, 0x100004c3, 4), (unique, 0x100004c3, 4), (un... | — | — |
| stmt_398 | StmtNode | assignment | 0x361dcc | 199 |
| expr_399 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4)... | — | — |
| stmt_400 | StmtNode | assignment | 0x361dcc | 200 |
| expr_401 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004d7, 8), (unique, 0x100004d7, 8), (un... | — | — |
| stmt_402 | StmtNode | assignment | 0x361dcc | 201 |
| expr_403 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4)... | — | — |
| stmt_404 | StmtNode | assignment | 0x361dcc | 202 |
| expr_405 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x361dcc | 203 |
| expr_407 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x361dcc | 204 |
| expr_409 | ExprNode | (ram, 0x996170, 4) (unique, 0x100004d3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x361dcc | 205 |
| expr_411 | ExprNode | (ram, 0x996178, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x361dd4 | 206 |
| expr_413 | ExprNode | (unique, 0x29600, 8) (unique, 0x29604, 4), (unique, 0x29600, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x361dd4 | 207 |
| expr_415 | ExprNode | (unique, 0x29604, 4) (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x361dd4 | 208 |
| expr_417 | ExprNode | (unique, 0x29600, 4) (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | store | 0x361dd8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x361dd8 | 210 |
| expr_421 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (const, 0x121, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x361dd8 | 211 |
| expr_423 | ExprNode | (ram, 0x996174, 4) (ram, 0x996174, 4), (const, 0x121, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x361dd8 | 212 |
| expr_425 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x121, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x361dd8 | 213 |
| expr_427 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (const, 0x121, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x361dd8 | 214 |
| expr_429 | ExprNode | (ram, 0x996184, 4) (ram, 0x996184, 4), (const, 0x121, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x361dd8 | 215 |
| expr_431 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x121, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x361dd8 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (ram, 0x996178, 8), (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x361de0 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (ram, 0x996174, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x361de8 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x361de8 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffd98, 8) (stack, 0xfffffffffffffd98, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x361de8 | 220 |
| expr_441 | ExprNode | (ram, 0x996170, 4) (ram, 0x996170, 4), (ram, 0x996170, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x361de8 | 221 |
| expr_443 | ExprNode | (ram, 0x996174, 4) (unique, 0x22f00, 4), (ram, 0x996174, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x361de8 | 222 |
| expr_445 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (ram, 0x996178, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x361de8 | 223 |
| expr_447 | ExprNode | (ram, 0x996180, 4) (ram, 0x996180, 4), (ram, 0x996180, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x361de8 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361c80 | (unique, 0x10000168, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000168, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x361c84 | (unique, 0x1000053b, 8) = (unique, 0x10000168, 8) + (const, 0x28, 8) | (unique, 0x1000053b, 8) | (unique, 0x10000168, 8), (const, 0x28, 8) | exact |
| 2 | 0x361c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x361c84 | (unique, 0xc200, 8) = cast((unique, 0x1000053b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053b, 8) | inferred |
| 4 | 0x361c9c | (register, 0x4000, 4) = (ram, 0x32e250, 8)() | (register, 0x4000, 4) | (ram, 0x32e250, 8) | inferred |
| 5 | 0x361c9c | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x3c, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x361c9c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x3c, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x3c, 4) | inferred |
| 7 | 0x361c9c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x3c, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x361c9c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x3c, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x361c9c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x3c, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x3c, 4) | inferred |
| 10 | 0x361c9c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x3c, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x361c9c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x3c, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x361c9c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x3c, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x361ca0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 14 | 0x361ca0 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x3e, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x361ca0 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x3e, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x361ca0 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x3e, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x361ca0 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x3e, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x361ca0 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x3e, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x361ca0 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x3e, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x361ca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 21 | 0x361ca8 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x361ca8 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x41, 4) | inferred |
| 23 | 0x361ca8 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x41, 4) | inferred |
| 24 | 0x361ca8 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x41, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x41, 4) | inferred |
| 25 | 0x361ca8 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x41, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x41, 4) | inferred |
| 26 | 0x361ca8 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x41, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x41, 4) | inferred |
| 27 | 0x361ca8 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x41, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x41, 4) | inferred |
| 28 | 0x361ca8 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x41, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x41, 4) | inferred |
| 29 | 0x361ca8 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x41, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x41, 4) | inferred |
| 30 | 0x361cb8 | (unique, 0x31500, 1) = int_notequal((ram, 0x996174, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x996174, 4), (const, 0x0, 4) | inferred |
| 31 | 0x361cb8 | if ((unique, 0x31500, 1)) goto (ram, 0x361d00, 1) |  | (ram, 0x361d00, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x361cc0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x361cc4 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 34 | 0x361cc4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x361cc4 | (unique, 0x22800, 8) = ptradd((ram, 0x996178, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0x996178, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 36 | 0x361cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 37 | 0x361cc8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 38 | 0x361ccc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x361cd0 | if ((register, 0x108, 1)) goto (ram, 0x361ce4, 1) |  | (ram, 0x361ce4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x361cd4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 41 | 0x361cd8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x996174, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x996174, 4) | inferred |
| 42 | 0x361cdc | if ((register, 0x105, 1)) goto (ram, 0x361cc4, 1) |  | (ram, 0x361cc4, 1), (register, 0x105, 1) | inferred |
| 43 | 0x361ce4 | (unique, 0x31600, 1) = int_notequal((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 44 | 0x361ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x361d00, 1) |  | (ram, 0x361d00, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x361ce8 | (register, 0x4048, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4048, 8) | (register, 0x4050, 4) | inferred |
| 46 | 0x361cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x361cf0 | (unique, 0x100002e2, 8) = ptradd((ram, 0x996178, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100002e2, 8) | (ram, 0x996178, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 48 | 0x361cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8) | inferred |
| 49 | 0x361cf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 50 | 0x361cf4 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x45d, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x45d, 4) | inferred |
| 51 | 0x361cf4 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x45d, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x45d, 4) | inferred |
| 52 | 0x361cf4 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x45d, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x45d, 4) | inferred |
| 53 | 0x361cf4 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x45d, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x45d, 4) | inferred |
| 54 | 0x361cf4 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x45d, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x45d, 4) | inferred |
| 55 | 0x361cf4 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x45d, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x45d, 4) | inferred |
| 56 | 0x361cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e0, 8) | inferred |
| 57 | 0x361cf8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x361cf8 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x45f, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x45f, 4) | inferred |
| 59 | 0x361cf8 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x45f, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x45f, 4) | inferred |
| 60 | 0x361cf8 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x45f, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x45f, 4) | inferred |
| 61 | 0x361cf8 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x45f, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x45f, 4) | inferred |
| 62 | 0x361cf8 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x45f, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x45f, 4) | inferred |
| 63 | 0x361cf8 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x45f, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x45f, 4) | inferred |
| 64 | 0x361cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 65 | 0x361cfc | branch((ram, 0x361de8, 1)) |  | (ram, 0x361de8, 1) | inferred |
| 66 | 0x361d04 | (register, 0x4000, 4) = (ram, 0x324240, 8)((const, 0x8b30, 8)) | (register, 0x4000, 4) | (ram, 0x324240, 8), (const, 0x8b30, 8) | inferred |
| 67 | 0x361d04 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x7a, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x7a, 4) | inferred |
| 68 | 0x361d04 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x7a, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x7a, 4) | inferred |
| 69 | 0x361d04 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x7a, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x7a, 4) | inferred |
| 70 | 0x361d04 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x7a, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x7a, 4) | inferred |
| 71 | 0x361d04 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x7a, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x7a, 4) | inferred |
| 72 | 0x361d04 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x7a, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x7a, 4) | inferred |
| 73 | 0x361d14 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 74 | 0x361d14 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x7f, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x7f, 4) | inferred |
| 75 | 0x361d14 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x7f, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x7f, 4) | inferred |
| 76 | 0x361d14 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x7f, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x7f, 4) | inferred |
| 77 | 0x361d14 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x7f, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x7f, 4) | inferred |
| 78 | 0x361d14 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x7f, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x7f, 4) | inferred |
| 79 | 0x361d14 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x7f, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x7f, 4) | inferred |
| 80 | 0x361d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 81 | 0x361d18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 82 | 0x361d18 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x82, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x82, 4) | inferred |
| 83 | 0x361d18 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x82, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x82, 4) | inferred |
| 84 | 0x361d18 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x82, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x82, 4) | inferred |
| 85 | 0x361d18 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x82, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x82, 4) | inferred |
| 86 | 0x361d18 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x82, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x82, 4) | inferred |
| 87 | 0x361d18 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x82, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x82, 4) | inferred |
| 88 | 0x361d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e0, 8) | inferred |
| 89 | 0x361d1c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x361d1c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x84, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x84, 4) | inferred |
| 91 | 0x361d1c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x84, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x84, 4) | inferred |
| 92 | 0x361d1c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x84, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x84, 4) | inferred |
| 93 | 0x361d1c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x84, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x84, 4) | inferred |
| 94 | 0x361d1c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x84, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x84, 4) | inferred |
| 95 | 0x361d1c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x84, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x84, 4) | inferred |
| 96 | 0x361d20 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x361d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 98 | 0x361d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd94, 8) | inferred |
| 99 | 0x361d38 | (ram, 0x330e90, 8)((register, 0x4000, 4), (const, 0x1, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330e90, 8), (register, 0x4000, 4), (const, 0x1, 8), (unique... | inferred |
| 100 | 0x361d38 | (register, 0x4010, 8) = indirect((unique, 0x23700, 8), (const, 0x9a, 4)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0x9a, 4) | inferred |
| 101 | 0x361d38 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 102 | 0x361d38 | (stack, 0xfffffffffffffd94, 4) = indirect((register, 0x4000, 4), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd94, 4) | (register, 0x4000, 4), (const, 0x9a, 4) | inferred |
| 103 | 0x361d38 | (stack, 0xfffffffffffffd98, 8) = indirect((unique, 0x100004b3, 8), (const, 0x9a, 4)) | (stack, 0xfffffffffffffd98, 8) | (unique, 0x100004b3, 8), (const, 0x9a, 4) | inferred |
| 104 | 0x361d38 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x9a, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x9a, 4) | inferred |
| 105 | 0x361d38 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x9a, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x9a, 4) | inferred |
| 106 | 0x361d38 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x9a, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x9a, 4) | inferred |
| 107 | 0x361d38 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x9a, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x9a, 4) | inferred |
| 108 | 0x361d38 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x9a, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x9a, 4) | inferred |
| 109 | 0x361d38 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x9a, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x9a, 4) | inferred |
| 110 | 0x361d38 | (unique, 0x100004b3, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004b3, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x361d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x361d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 113 | 0x361d40 | (unique, 0x10000543, 8) = (ram, 0x322e40, 8)((unique, 0x48f00, 4)) | (unique, 0x10000543, 8) | (ram, 0x322e40, 8), (unique, 0x48f00, 4) | inferred |
| 114 | 0x361d40 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x9f, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x9f, 4) | inferred |
| 115 | 0x361d40 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x9f, 4) | inferred |
| 116 | 0x361d40 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x9f, 4) | inferred |
| 117 | 0x361d40 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x9f, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x9f, 4) | inferred |
| 118 | 0x361d40 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x9f, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x9f, 4) | inferred |
| 119 | 0x361d40 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x9f, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x9f, 4) | inferred |
| 120 | 0x361d40 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x9f, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x9f, 4) | inferred |
| 121 | 0x361d40 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x9f, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x9f, 4) | inferred |
| 122 | 0x361d40 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x9f, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x9f, 4) | inferred |
| 123 | 0x361d40 | (register, 0x4000, 8) = cast((unique, 0x10000543, 8)) | (register, 0x4000, 8) | (unique, 0x10000543, 8) | inferred |
| 124 | 0x361d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x361d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 126 | 0x361d4c | (register, 0x4000, 1) = (ram, 0x3616a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3616a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 127 | 0x361d4c | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xa5, 4) | inferred |
| 128 | 0x361d4c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xa5, 4) | inferred |
| 129 | 0x361d4c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0xa5, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0xa5, 4) | inferred |
| 130 | 0x361d4c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0xa5, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0xa5, 4) | inferred |
| 131 | 0x361d4c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0xa5, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0xa5, 4) | inferred |
| 132 | 0x361d4c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0xa5, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0xa5, 4) | inferred |
| 133 | 0x361d4c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0xa5, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0xa5, 4) | inferred |
| 134 | 0x361d4c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0xa5, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0xa5, 4) | inferred |
| 135 | 0x361d50 | if ((register, 0x4000, 1)) goto (ram, 0x362098, 1) |  | (ram, 0x362098, 1), (register, 0x4000, 1) | inferred |
| 136 | 0x361d58 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x361d58 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xad, 4) | inferred |
| 138 | 0x361d58 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xad, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xad, 4) | inferred |
| 139 | 0x361d58 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0xad, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0xad, 4) | inferred |
| 140 | 0x361d58 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0xad, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0xad, 4) | inferred |
| 141 | 0x361d58 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0xad, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0xad, 4) | inferred |
| 142 | 0x361d58 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0xad, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0xad, 4) | inferred |
| 143 | 0x361d58 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0xad, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0xad, 4) | inferred |
| 144 | 0x361d58 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0xad, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0xad, 4) | inferred |
| 145 | 0x361d5c | (unique, 0x48200, 8) = int_zext((ram, 0x996174, 4)) | (unique, 0x48200, 8) | (ram, 0x996174, 4) | inferred |
| 146 | 0x361d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x361d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 148 | 0x361d68 | (unique, 0x22f00, 4) = (ram, 0x996174, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x996174, 4), (const, 0x1, 4) | exact |
| 149 | 0x361d6c | (register, 0x105, 1) = int_less((ram, 0x996170, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x996170, 4), (unique, 0x22f00, 4) | inferred |
| 150 | 0x361d70 | if ((register, 0x105, 1)) goto (ram, 0x361dcc, 1) |  | (ram, 0x361dcc, 1), (register, 0x105, 1) | inferred |
| 151 | 0x361d70 | (unique, 0x100004c3, 4) = copy((ram, 0x996170, 4)) | (unique, 0x100004c3, 4) | (ram, 0x996170, 4) | inferred |
| 152 | 0x361d70 | (unique, 0x100004d7, 8) = copy((ram, 0x996178, 8)) | (unique, 0x100004d7, 8) | (ram, 0x996178, 8) | inferred |
| 153 | 0x361d74 | (unique, 0x10000268, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000268, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 154 | 0x361d78 | (unique, 0x50c00, 4) = int_right((unique, 0x10000268, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000268, 4), (const, 0x1, 4) | inferred |
| 155 | 0x361d7c | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 156 | 0x361d80 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (ram, 0x996170, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0x996170, 4) | inferred |
| 157 | 0x361d84 | if ((register, 0x108, 1)) goto (ram, 0x361dcc, 1) |  | (ram, 0x361dcc, 1), (register, 0x108, 1) | inferred |
| 158 | 0x361d88 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 159 | 0x361d88 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 160 | 0x361d90 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x361d90 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xeb, 4) | inferred |
| 162 | 0x361d90 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xeb, 4) | inferred |
| 163 | 0x361d90 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0xeb, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0xeb, 4) | inferred |
| 164 | 0x361d90 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0xeb, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0xeb, 4) | inferred |
| 165 | 0x361d90 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0xeb, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0xeb, 4) | inferred |
| 166 | 0x361d90 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0xeb, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0xeb, 4) | inferred |
| 167 | 0x361d90 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0xeb, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0xeb, 4) | inferred |
| 168 | 0x361d90 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0xeb, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0xeb, 4) | inferred |
| 169 | 0x361d90 | (unique, 0x10000463, 8) = copy((ram, 0x996178, 8)) | (unique, 0x10000463, 8) | (ram, 0x996178, 8) | inferred |
| 170 | 0x361d9c | (unique, 0x31600, 1) = int_notequal((ram, 0x996178, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996178, 8), (const, 0x0, 8) | inferred |
| 171 | 0x361d9c | if ((unique, 0x31600, 1)) goto (ram, 0x361dbc, 1) |  | (ram, 0x361dbc, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x361d9c | (unique, 0x100004cb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100004cb, 4) | (unique, 0x22f00, 4) | inferred |
| 173 | 0x361d9c | (unique, 0x100004e7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x361da0 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 175 | 0x361dac | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0x996178, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x996178, 8), (reg... | inferred |
| 176 | 0x361dac | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xf5, 4) | inferred |
| 177 | 0x361dac | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xf5, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xf5, 4) | inferred |
| 178 | 0x361dac | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0xf5, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0xf5, 4) | inferred |
| 179 | 0x361dac | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0xf5, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0xf5, 4) | inferred |
| 180 | 0x361dac | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0xf5, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0xf5, 4) | inferred |
| 181 | 0x361dac | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0xf5, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0xf5, 4) | inferred |
| 182 | 0x361dac | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0xf5, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0xf5, 4) | inferred |
| 183 | 0x361dac | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0xf5, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0xf5, 4) | inferred |
| 184 | 0x361db4 | (ram, 0x32dd10, 8)((unique, 0x10000463, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000463, 8) | inferred |
| 185 | 0x361db4 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xf8, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xf8, 4) | inferred |
| 186 | 0x361db4 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0xf8, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0xf8, 4) | inferred |
| 187 | 0x361db4 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0xf8, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0xf8, 4) | inferred |
| 188 | 0x361db4 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0xf8, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0xf8, 4) | inferred |
| 189 | 0x361db4 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0xf8, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0xf8, 4) | inferred |
| 190 | 0x361db4 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0xf8, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0xf8, 4) | inferred |
| 191 | 0x361db4 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0xf8, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0xf8, 4) | inferred |
| 192 | 0x361db4 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0xf8, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0xf8, 4) | inferred |
| 193 | 0x361db8 | (register, 0x40d0, 8) = int_zext((ram, 0x996174, 4)) | (register, 0x40d0, 8) | (ram, 0x996174, 4) | inferred |
| 194 | 0x361db8 | (unique, 0x100004ef, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x361dcc | (register, 0x40d0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (... | inferred |
| 196 | 0x361dcc | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (st... | inferred |
| 197 | 0x361dcc | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (st... | inferred |
| 198 | 0x361dcc | (unique, 0x100004d3, 4) = phi((unique, 0x100004c3, 4), (unique, 0x100004c3, 4), (unique, 0x100004cb, 4), (unique, 0x100004cb, 4)) | (unique, 0x100004d3, 4) | (unique, 0x100004c3, 4), (unique, 0x100004c3, 4), (unique, 0x100004... | inferred |
| 199 | 0x361dcc | (ram, 0x996174, 4) = phi((ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0... | inferred |
| 200 | 0x361dcc | (unique, 0x100004f7, 8) = phi((unique, 0x100004d7, 8), (unique, 0x100004d7, 8), (unique, 0x100004e7, 8), (unique, 0x100004ef, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004d7, 8), (unique, 0x100004d7, 8), (unique, 0x100004... | inferred |
| 201 | 0x361dcc | (ram, 0x996180, 4) = phi((ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0x996180, 4), (ram, 0... | inferred |
| 202 | 0x361dcc | (ram, 0x996184, 4) = phi((ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0... | inferred |
| 203 | 0x361dcc | (ram, 0x996188, 8) = phi((ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0x996188, 8), (ram, 0... | inferred |
| 204 | 0x361dcc | (ram, 0x996170, 4) = copy((unique, 0x100004d3, 4)) | (ram, 0x996170, 4) | (unique, 0x100004d3, 4) | inferred |
| 205 | 0x361dcc | (ram, 0x996178, 8) = copy((unique, 0x100004f7, 8)) | (ram, 0x996178, 8) | (unique, 0x100004f7, 8) | inferred |
| 206 | 0x361dd4 | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 207 | 0x361dd4 | (unique, 0x29604, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x29604, 4) | (unique, 0x48f00, 4) | inferred |
| 208 | 0x361dd4 | (unique, 0x29600, 4) = copy((register, 0x4000, 4)) | (unique, 0x29600, 4) | (register, 0x4000, 4) | inferred |
| 209 | 0x361dd8 | *((unique, 0xe300, 8)) = (unique, 0x29600, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8) | exact |
| 210 | 0x361dd8 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x121, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x121, 4) | inferred |
| 211 | 0x361dd8 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x121, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x121, 4) | inferred |
| 212 | 0x361dd8 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x121, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x121, 4) | inferred |
| 213 | 0x361dd8 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x121, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x121, 4) | inferred |
| 214 | 0x361dd8 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x121, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x121, 4) | inferred |
| 215 | 0x361dd8 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x121, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x121, 4) | inferred |
| 216 | 0x361dd8 | (unique, 0xe300, 8) = ptradd((ram, 0x996178, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x996178, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 217 | 0x361de0 | (unique, 0x22f00, 4) = (ram, 0x996174, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x996174, 4), (const, 0x1, 4) | exact |
| 218 | 0x361de8 | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4) | inferred |
| 219 | 0x361de8 | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8) | inferred |
| 220 | 0x361de8 | (ram, 0x996170, 4) = phi((ram, 0x996170, 4), (ram, 0x996170, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (ram, 0x996170, 4) | inferred |
| 221 | 0x361de8 | (ram, 0x996174, 4) = phi((unique, 0x22f00, 4), (ram, 0x996174, 4)) | (ram, 0x996174, 4) | (unique, 0x22f00, 4), (ram, 0x996174, 4) | inferred |
| 222 | 0x361de8 | (ram, 0x996178, 8) = phi((ram, 0x996178, 8), (ram, 0x996178, 8)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (ram, 0x996178, 8) | inferred |
| 223 | 0x361de8 | (ram, 0x996180, 4) = phi((ram, 0x996180, 4), (ram, 0x996180, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (ram, 0x996180, 4) | inferred |
| 224 | 0x361de8 | (ram, 0x996184, 4) = phi((ram, 0x996184, 4), (ram, 0x996184, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (ram, 0x996184, 4) | inferred |
| 225 | 0x361de8 | (ram, 0x996188, 8) = phi((ram, 0x996188, 8), (ram, 0x996188, 8)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (ram, 0x996188, 8) | inferred |
| 226 | 0x361dec | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4010, 8) | inferred |
| 227 | 0x361dec | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x130, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x130, 4) | inferred |
| 228 | 0x361dec | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x130, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x130, 4) | inferred |
| 229 | 0x361dec | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x130, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x130, 4) | inferred |
| 230 | 0x361dec | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x130, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x130, 4) | inferred |
| 231 | 0x361dec | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x130, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x130, 4) | inferred |
| 232 | 0x361dec | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x130, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x130, 4) | inferred |
| 233 | 0x361dec | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x130, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x130, 4) | inferred |
| 234 | 0x361dec | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x130, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x130, 4) | inferred |
| 235 | 0x361dfc | (unique, 0x31500, 1) = int_notequal((ram, 0x996184, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x996184, 4), (const, 0x0, 4) | inferred |
| 236 | 0x361dfc | if ((unique, 0x31500, 1)) goto (ram, 0x361e44, 1) |  | (ram, 0x361e44, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x361e04 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x361e08 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 239 | 0x361e08 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 240 | 0x361e08 | (unique, 0x22800, 8) = ptradd((ram, 0x996188, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (ram, 0x996188, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 241 | 0x361e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 242 | 0x361e0c | (unique, 0x1000034a, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 243 | 0x361e10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 244 | 0x361e14 | if ((register, 0x108, 1)) goto (ram, 0x361e28, 1) |  | (ram, 0x361e28, 1), (register, 0x108, 1) | inferred |
| 245 | 0x361e18 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 246 | 0x361e1c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x996184, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x996184, 4) | inferred |
| 247 | 0x361e20 | if ((register, 0x105, 1)) goto (ram, 0x361e08, 1) |  | (ram, 0x361e08, 1), (register, 0x105, 1) | inferred |
| 248 | 0x361e28 | (unique, 0x31600, 1) = int_notequal((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 249 | 0x361e28 | if ((unique, 0x31600, 1)) goto (ram, 0x361e44, 1) |  | (ram, 0x361e44, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x361e2c | (register, 0x4048, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4048, 8) | (register, 0x4050, 4) | inferred |
| 251 | 0x361e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x361e34 | (unique, 0x1000035a, 8) = ptradd((ram, 0x996188, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000035a, 8) | (ram, 0x996188, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 253 | 0x361e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 254 | 0x361e38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 255 | 0x361e38 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x448, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x448, 4) | inferred |
| 256 | 0x361e38 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x448, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x448, 4) | inferred |
| 257 | 0x361e38 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x448, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x448, 4) | inferred |
| 258 | 0x361e38 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x448, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x448, 4) | inferred |
| 259 | 0x361e38 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x448, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x448, 4) | inferred |
| 260 | 0x361e38 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x448, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x448, 4) | inferred |
| 261 | 0x361e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 262 | 0x361e3c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 263 | 0x361e3c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x44a, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x44a, 4) | inferred |
| 264 | 0x361e3c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x44a, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x44a, 4) | inferred |
| 265 | 0x361e3c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x44a, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x44a, 4) | inferred |
| 266 | 0x361e3c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x44a, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x44a, 4) | inferred |
| 267 | 0x361e3c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x44a, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x44a, 4) | inferred |
| 268 | 0x361e3c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x44a, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x44a, 4) | inferred |
| 269 | 0x361e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 270 | 0x361e40 | branch((ram, 0x361f30, 1)) |  | (ram, 0x361f30, 1) | inferred |
| 271 | 0x361e48 | (register, 0x4000, 4) = (ram, 0x324240, 8)((const, 0x8b31, 8)) | (register, 0x4000, 4) | (ram, 0x324240, 8), (const, 0x8b31, 8) | inferred |
| 272 | 0x361e48 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x169, 4) | inferred |
| 273 | 0x361e48 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x169, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x169, 4) | inferred |
| 274 | 0x361e48 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x169, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x169, 4) | inferred |
| 275 | 0x361e48 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x169, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x169, 4) | inferred |
| 276 | 0x361e48 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x169, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x169, 4) | inferred |
| 277 | 0x361e48 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x169, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x169, 4) | inferred |
| 278 | 0x361e48 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x169, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x169, 4) | inferred |
| 279 | 0x361e48 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x169, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x169, 4) | inferred |
| 280 | 0x361e58 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 281 | 0x361e58 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x16e, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x16e, 4) | inferred |
| 282 | 0x361e58 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x16e, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x16e, 4) | inferred |
| 283 | 0x361e58 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x16e, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x16e, 4) | inferred |
| 284 | 0x361e58 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x16e, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x16e, 4) | inferred |
| 285 | 0x361e58 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x16e, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x16e, 4) | inferred |
| 286 | 0x361e58 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x16e, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x16e, 4) | inferred |
| 287 | 0x361e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 288 | 0x361e5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 289 | 0x361e5c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x171, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x171, 4) | inferred |
| 290 | 0x361e5c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x171, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x171, 4) | inferred |
| 291 | 0x361e5c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x171, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x171, 4) | inferred |
| 292 | 0x361e5c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x171, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x171, 4) | inferred |
| 293 | 0x361e5c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x171, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x171, 4) | inferred |
| 294 | 0x361e5c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x171, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x171, 4) | inferred |
| 295 | 0x361e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 296 | 0x361e60 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 297 | 0x361e60 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x173, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x173, 4) | inferred |
| 298 | 0x361e60 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x173, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x173, 4) | inferred |
| 299 | 0x361e60 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x173, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x173, 4) | inferred |
| 300 | 0x361e60 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x173, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x173, 4) | inferred |
| 301 | 0x361e60 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x173, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x173, 4) | inferred |
| 302 | 0x361e60 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x173, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x173, 4) | inferred |
| 303 | 0x361e60 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x173, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x173, 4) | inferred |
| 304 | 0x361e60 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x173, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x173, 4) | inferred |
| 305 | 0x361e64 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 306 | 0x361e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 307 | 0x361e70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd94, 8) | inferred |
| 308 | 0x361e7c | (ram, 0x330e90, 8)((register, 0x4000, 4), (const, 0x1, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330e90, 8), (register, 0x4000, 4), (const, 0x1, 8), (unique... | inferred |
| 309 | 0x361e7c | (register, 0x4010, 8) = indirect((unique, 0x23700, 8), (const, 0x189, 4)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0x189, 4) | inferred |
| 310 | 0x361e7c | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 311 | 0x361e7c | (stack, 0xfffffffffffffd94, 4) = indirect((register, 0x4000, 4), (const, 0x189, 4)) | (stack, 0xfffffffffffffd94, 4) | (register, 0x4000, 4), (const, 0x189, 4) | inferred |
| 312 | 0x361e7c | (stack, 0xfffffffffffffd98, 8) = indirect((unique, 0x100004bb, 8), (const, 0x189, 4)) | (stack, 0xfffffffffffffd98, 8) | (unique, 0x100004bb, 8), (const, 0x189, 4) | inferred |
| 313 | 0x361e7c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x189, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x189, 4) | inferred |
| 314 | 0x361e7c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x189, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x189, 4) | inferred |
| 315 | 0x361e7c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x189, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x189, 4) | inferred |
| 316 | 0x361e7c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x189, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x189, 4) | inferred |
| 317 | 0x361e7c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x189, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x189, 4) | inferred |
| 318 | 0x361e7c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x189, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x189, 4) | inferred |
| 319 | 0x361e7c | (unique, 0x100004bb, 8) = copy((register, 0x4010, 8)) | (unique, 0x100004bb, 8) | (register, 0x4010, 8) | inferred |
| 320 | 0x361e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x361e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 322 | 0x361e84 | (unique, 0x1000054b, 8) = (ram, 0x322e40, 8)((unique, 0x48f00, 4)) | (unique, 0x1000054b, 8) | (ram, 0x322e40, 8), (unique, 0x48f00, 4) | inferred |
| 323 | 0x361e84 | (register, 0x4010, 4) = indirect((register, 0x4010, 4), (const, 0x18e, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (const, 0x18e, 4) | inferred |
| 324 | 0x361e84 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x18e, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x18e, 4) | inferred |
| 325 | 0x361e84 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x18e, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x18e, 4) | inferred |
| 326 | 0x361e84 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x18e, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x18e, 4) | inferred |
| 327 | 0x361e84 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x18e, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x18e, 4) | inferred |
| 328 | 0x361e84 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x18e, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x18e, 4) | inferred |
| 329 | 0x361e84 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x18e, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x18e, 4) | inferred |
| 330 | 0x361e84 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x18e, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x18e, 4) | inferred |
| 331 | 0x361e84 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x18e, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x18e, 4) | inferred |
| 332 | 0x361e84 | (register, 0x4000, 8) = cast((unique, 0x1000054b, 8)) | (register, 0x4000, 8) | (unique, 0x1000054b, 8) | inferred |
| 333 | 0x361e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x361e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 335 | 0x361e90 | (register, 0x4000, 1) = (ram, 0x3616a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x3616a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 336 | 0x361e90 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x194, 4) | inferred |
| 337 | 0x361e90 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x194, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x194, 4) | inferred |
| 338 | 0x361e90 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x194, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x194, 4) | inferred |
| 339 | 0x361e90 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x194, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x194, 4) | inferred |
| 340 | 0x361e90 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x194, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x194, 4) | inferred |
| 341 | 0x361e90 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x194, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x194, 4) | inferred |
| 342 | 0x361e90 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x194, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x194, 4) | inferred |
| 343 | 0x361e90 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x194, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x194, 4) | inferred |
| 344 | 0x361e94 | if ((register, 0x4000, 1)) goto (ram, 0x362098, 1) |  | (ram, 0x362098, 1), (register, 0x4000, 1) | inferred |
| 345 | 0x361e9c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4010, 8) | inferred |
| 346 | 0x361e9c | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x19c, 4) | inferred |
| 347 | 0x361e9c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x19c, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x19c, 4) | inferred |
| 348 | 0x361e9c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x19c, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x19c, 4) | inferred |
| 349 | 0x361e9c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x19c, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x19c, 4) | inferred |
| 350 | 0x361e9c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x19c, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x19c, 4) | inferred |
| 351 | 0x361e9c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x19c, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x19c, 4) | inferred |
| 352 | 0x361e9c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x19c, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x19c, 4) | inferred |
| 353 | 0x361e9c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x19c, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x19c, 4) | inferred |
| 354 | 0x361ea0 | (unique, 0x48200, 8) = int_zext((ram, 0x996184, 4)) | (unique, 0x48200, 8) | (ram, 0x996184, 4) | inferred |
| 355 | 0x361ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x361ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 357 | 0x361eac | (unique, 0x22f00, 4) = (ram, 0x996184, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x996184, 4), (const, 0x1, 4) | exact |
| 358 | 0x361eb0 | (register, 0x105, 1) = int_less((ram, 0x996180, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x996180, 4), (unique, 0x22f00, 4) | inferred |
| 359 | 0x361eb4 | if ((register, 0x105, 1)) goto (ram, 0x361f10, 1) |  | (ram, 0x361f10, 1), (register, 0x105, 1) | inferred |
| 360 | 0x361eb4 | (unique, 0x100004ff, 4) = copy((ram, 0x996180, 4)) | (unique, 0x100004ff, 4) | (ram, 0x996180, 4) | inferred |
| 361 | 0x361eb4 | (unique, 0x10000513, 8) = copy((ram, 0x996188, 8)) | (unique, 0x10000513, 8) | (ram, 0x996188, 8) | inferred |
| 362 | 0x361eb8 | (unique, 0x1000026c, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x1000026c, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 363 | 0x361ebc | (unique, 0x50c00, 4) = int_right((unique, 0x1000026c, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000026c, 4), (const, 0x1, 4) | inferred |
| 364 | 0x361ec0 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 365 | 0x361ec4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (ram, 0x996180, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0x996180, 4) | inferred |
| 366 | 0x361ec8 | if ((register, 0x108, 1)) goto (ram, 0x361f10, 1) |  | (ram, 0x361f10, 1), (register, 0x108, 1) | inferred |
| 367 | 0x361ecc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 368 | 0x361ecc | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 369 | 0x361ed4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x361ed4 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x1da, 4) | inferred |
| 371 | 0x361ed4 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x1da, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x1da, 4) | inferred |
| 372 | 0x361ed4 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x1da, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x1da, 4) | inferred |
| 373 | 0x361ed4 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x1da, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x1da, 4) | inferred |
| 374 | 0x361ed4 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x1da, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x1da, 4) | inferred |
| 375 | 0x361ed4 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x1da, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x1da, 4) | inferred |
| 376 | 0x361ed4 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x1da, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x1da, 4) | inferred |
| 377 | 0x361ed4 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x1da, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x1da, 4) | inferred |
| 378 | 0x361ed4 | (unique, 0x1000046b, 8) = copy((ram, 0x996188, 8)) | (unique, 0x1000046b, 8) | (ram, 0x996188, 8) | inferred |
| 379 | 0x361ee0 | (unique, 0x31600, 1) = int_notequal((ram, 0x996188, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996188, 8), (const, 0x0, 8) | inferred |
| 380 | 0x361ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x361f00, 1) |  | (ram, 0x361f00, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x361ee0 | (unique, 0x10000507, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000507, 4) | (unique, 0x22f00, 4) | inferred |
| 382 | 0x361ee0 | (unique, 0x10000523, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8) | inferred |
| 383 | 0x361ee4 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 384 | 0x361ef0 | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0x996188, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x996188, 8), (reg... | inferred |
| 385 | 0x361ef0 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x1e4, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x1e4, 4) | inferred |
| 386 | 0x361ef0 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x1e4, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x1e4, 4) | inferred |
| 387 | 0x361ef0 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x1e4, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x1e4, 4) | inferred |
| 388 | 0x361ef0 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x1e4, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x1e4, 4) | inferred |
| 389 | 0x361ef0 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x1e4, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x1e4, 4) | inferred |
| 390 | 0x361ef0 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x1e4, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x1e4, 4) | inferred |
| 391 | 0x361ef0 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x1e4, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x1e4, 4) | inferred |
| 392 | 0x361ef0 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x1e4, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x1e4, 4) | inferred |
| 393 | 0x361ef8 | (ram, 0x32dd10, 8)((unique, 0x1000046b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000046b, 8) | inferred |
| 394 | 0x361ef8 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x1e7, 4) | inferred |
| 395 | 0x361ef8 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x1e7, 4) | inferred |
| 396 | 0x361ef8 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x1e7, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x1e7, 4) | inferred |
| 397 | 0x361ef8 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x1e7, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x1e7, 4) | inferred |
| 398 | 0x361ef8 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x1e7, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x1e7, 4) | inferred |
| 399 | 0x361ef8 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x1e7, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x1e7, 4) | inferred |
| 400 | 0x361ef8 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x1e7, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x1e7, 4) | inferred |
| 401 | 0x361ef8 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x1e7, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x1e7, 4) | inferred |
| 402 | 0x361efc | (register, 0x40d0, 8) = int_zext((ram, 0x996184, 4)) | (register, 0x40d0, 8) | (ram, 0x996184, 4) | inferred |
| 403 | 0x361efc | (unique, 0x1000052b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8) | inferred |
| 404 | 0x361f10 | (register, 0x40d0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (unique, 0x48200, 8), (... | inferred |
| 405 | 0x361f10 | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (st... | inferred |
| 406 | 0x361f10 | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8), (st... | inferred |
| 407 | 0x361f10 | (ram, 0x996170, 4) = phi((ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0x996170, 4), (ram, 0... | inferred |
| 408 | 0x361f10 | (ram, 0x996174, 4) = phi((ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0x996174, 4), (ram, 0... | inferred |
| 409 | 0x361f10 | (ram, 0x996178, 8) = phi((ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0x996178, 8), (ram, 0... | inferred |
| 410 | 0x361f10 | (unique, 0x1000050f, 4) = phi((unique, 0x100004ff, 4), (unique, 0x100004ff, 4), (unique, 0x10000507, 4), (unique, 0x10000507, 4)) | (unique, 0x1000050f, 4) | (unique, 0x100004ff, 4), (unique, 0x100004ff, 4), (unique, 0x100005... | inferred |
| 411 | 0x361f10 | (ram, 0x996184, 4) = phi((ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0x996184, 4), (ram, 0... | inferred |
| 412 | 0x361f10 | (unique, 0x10000533, 8) = phi((unique, 0x10000513, 8), (unique, 0x10000513, 8), (unique, 0x10000523, 8), (unique, 0x1000052b, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000513, 8), (unique, 0x10000513, 8), (unique, 0x100005... | inferred |
| 413 | 0x361f10 | (ram, 0x996180, 4) = copy((unique, 0x1000050f, 4)) | (ram, 0x996180, 4) | (unique, 0x1000050f, 4) | inferred |
| 414 | 0x361f10 | (ram, 0x996188, 8) = copy((unique, 0x10000533, 8)) | (ram, 0x996188, 8) | (unique, 0x10000533, 8) | inferred |
| 415 | 0x361f18 | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 416 | 0x361f18 | (unique, 0x29604, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x29604, 4) | (unique, 0x48f00, 4) | inferred |
| 417 | 0x361f18 | (unique, 0x29600, 4) = copy((register, 0x4000, 4)) | (unique, 0x29600, 4) | (register, 0x4000, 4) | inferred |
| 418 | 0x361f1c | *((unique, 0xe300, 8)) = (unique, 0x29600, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x29600, 8) | exact |
| 419 | 0x361f1c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x210, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x210, 4) | inferred |
| 420 | 0x361f1c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x210, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x210, 4) | inferred |
| 421 | 0x361f1c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x210, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x210, 4) | inferred |
| 422 | 0x361f1c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x210, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x210, 4) | inferred |
| 423 | 0x361f1c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x210, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x210, 4) | inferred |
| 424 | 0x361f1c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x210, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x210, 4) | inferred |
| 425 | 0x361f1c | (unique, 0xe300, 8) = ptradd((ram, 0x996188, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x996188, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 426 | 0x361f24 | (unique, 0x22f00, 4) = (ram, 0x996184, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x996184, 4), (const, 0x1, 4) | exact |
| 427 | 0x361f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x361f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 429 | 0x361f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 430 | 0x361f30 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 431 | 0x361f30 | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4) | inferred |
| 432 | 0x361f30 | (stack, 0xfffffffffffffd98, 8) = phi((stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (stack, 0xfffffffffffffd98, 8) | inferred |
| 433 | 0x361f30 | (ram, 0x996170, 4) = phi((ram, 0x996170, 4), (ram, 0x996170, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (ram, 0x996170, 4) | inferred |
| 434 | 0x361f30 | (ram, 0x996174, 4) = phi((ram, 0x996174, 4), (ram, 0x996174, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (ram, 0x996174, 4) | inferred |
| 435 | 0x361f30 | (ram, 0x996178, 8) = phi((ram, 0x996178, 8), (ram, 0x996178, 8)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (ram, 0x996178, 8) | inferred |
| 436 | 0x361f30 | (ram, 0x996180, 4) = phi((ram, 0x996180, 4), (ram, 0x996180, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (ram, 0x996180, 4) | inferred |
| 437 | 0x361f30 | (ram, 0x996184, 4) = phi((unique, 0x22f00, 4), (ram, 0x996184, 4)) | (ram, 0x996184, 4) | (unique, 0x22f00, 4), (ram, 0x996184, 4) | inferred |
| 438 | 0x361f30 | (ram, 0x996188, 8) = phi((ram, 0x996188, 8), (ram, 0x996188, 8)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (ram, 0x996188, 8) | inferred |
| 439 | 0x361f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 440 | 0x361f34 | (ram, 0x32e020, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32e020, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 441 | 0x361f34 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x224, 4) | inferred |
| 442 | 0x361f34 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x224, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x224, 4) | inferred |
| 443 | 0x361f34 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x224, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x224, 4) | inferred |
| 444 | 0x361f34 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x224, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x224, 4) | inferred |
| 445 | 0x361f34 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x224, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x224, 4) | inferred |
| 446 | 0x361f34 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x224, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x224, 4) | inferred |
| 447 | 0x361f34 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x224, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x224, 4) | inferred |
| 448 | 0x361f34 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x224, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x224, 4) | inferred |
| 449 | 0x361f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x361f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 451 | 0x361f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x361f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 453 | 0x361f40 | (ram, 0x32e020, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32e020, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 454 | 0x361f40 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x22c, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x22c, 4) | inferred |
| 455 | 0x361f40 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x22c, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x22c, 4) | inferred |
| 456 | 0x361f40 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x22c, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x22c, 4) | inferred |
| 457 | 0x361f40 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x22c, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x22c, 4) | inferred |
| 458 | 0x361f40 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x22c, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x22c, 4) | inferred |
| 459 | 0x361f40 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x22c, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x22c, 4) | inferred |
| 460 | 0x361f40 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x22c, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x22c, 4) | inferred |
| 461 | 0x361f40 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x22c, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x22c, 4) | inferred |
| 462 | 0x361f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x361f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 464 | 0x361f54 | (ram, 0x3307a0, 8)((unique, 0x48f00, 4), (const, 0x0, 8), (unique, 0x1000028a, 8)) |  | (ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x0, 8), (unique,... | inferred |
| 465 | 0x361f54 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x23b, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x23b, 4) | inferred |
| 466 | 0x361f54 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x23b, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x23b, 4) | inferred |
| 467 | 0x361f54 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x23b, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x23b, 4) | inferred |
| 468 | 0x361f54 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x23b, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x23b, 4) | inferred |
| 469 | 0x361f54 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x23b, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x23b, 4) | inferred |
| 470 | 0x361f54 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x23b, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x23b, 4) | inferred |
| 471 | 0x361f54 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x23b, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x23b, 4) | inferred |
| 472 | 0x361f54 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x23b, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x23b, 4) | inferred |
| 473 | 0x361f54 | (unique, 0x1000028a, 8) = copy((const, 0x810e5b, 8)) | (unique, 0x1000028a, 8) | (const, 0x810e5b, 8) | inferred |
| 474 | 0x361f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x361f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 476 | 0x361f68 | (ram, 0x3307a0, 8)((unique, 0x48f00, 4), (const, 0x1, 8), (unique, 0x10000292, 8)) |  | (ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x1, 8), (unique,... | inferred |
| 477 | 0x361f68 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x249, 4) | inferred |
| 478 | 0x361f68 | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x249, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x249, 4) | inferred |
| 479 | 0x361f68 | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x249, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x249, 4) | inferred |
| 480 | 0x361f68 | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x249, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x249, 4) | inferred |
| 481 | 0x361f68 | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x249, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x249, 4) | inferred |
| 482 | 0x361f68 | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x249, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x249, 4) | inferred |
| 483 | 0x361f68 | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x249, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x249, 4) | inferred |
| 484 | 0x361f68 | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x249, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x249, 4) | inferred |
| 485 | 0x361f68 | (unique, 0x10000292, 8) = copy((const, 0x810ee9, 8)) | (unique, 0x10000292, 8) | (const, 0x810ee9, 8) | inferred |
| 486 | 0x361f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x361f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 488 | 0x361f7c | (ram, 0x3307a0, 8)((unique, 0x48f00, 4), (const, 0x2, 8), (unique, 0x1000029a, 8)) |  | (ram, 0x3307a0, 8), (unique, 0x48f00, 4), (const, 0x2, 8), (unique,... | inferred |
| 489 | 0x361f7c | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x257, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x257, 4) | inferred |
| 490 | 0x361f7c | (stack, 0xfffffffffffffd98, 8) = indirect((stack, 0xfffffffffffffd98, 8), (const, 0x257, 4)) | (stack, 0xfffffffffffffd98, 8) | (stack, 0xfffffffffffffd98, 8), (const, 0x257, 4) | inferred |
| 491 | 0x361f7c | (ram, 0x996170, 4) = indirect((ram, 0x996170, 4), (const, 0x257, 4)) | (ram, 0x996170, 4) | (ram, 0x996170, 4), (const, 0x257, 4) | inferred |
| 492 | 0x361f7c | (ram, 0x996174, 4) = indirect((ram, 0x996174, 4), (const, 0x257, 4)) | (ram, 0x996174, 4) | (ram, 0x996174, 4), (const, 0x257, 4) | inferred |
| 493 | 0x361f7c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x257, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x257, 4) | inferred |
| 494 | 0x361f7c | (ram, 0x996180, 4) = indirect((ram, 0x996180, 4), (const, 0x257, 4)) | (ram, 0x996180, 4) | (ram, 0x996180, 4), (const, 0x257, 4) | inferred |
| 495 | 0x361f7c | (ram, 0x996184, 4) = indirect((ram, 0x996184, 4), (const, 0x257, 4)) | (ram, 0x996184, 4) | (ram, 0x996184, 4), (const, 0x257, 4) | inferred |
| 496 | 0x361f7c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x257, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x257, 4) | inferred |
| 497 | 0x361f7c | (unique, 0x1000029a, 8) = copy((const, 0x810ef3, 8)) | (unique, 0x1000029a, 8) | (const, 0x810ef3, 8) | inferred |
| 498 | 0x361f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x361f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -620 | local_26c | undefined4 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x361c60\n0x361cb8"]
    BB1["Block 1\n0x361cbc\n0x361cc0"]
    BB2["Block 2\n0x361cc4\n0x361cd0"]
    BB3["Block 3\n0x361ce4\n0x361ce4"]
    BB4["Block 4\n0x361ce8\n0x361cfc"]
    BB5["Block 5\n0x361cd4\n0x361cdc"]
    BB6["Block 6\n0x361d00\n0x361d50"]
    BB7["Block 7\n0x361d54\n0x361d70"]
    BB8["Block 8\n0x361d74\n0x361d84"]
    BB9["Block 9\n0x361d88\n0x361d9c"]
    BB10["Block 10\n0x361da0\n0x361db8"]
    BB11["Block 11\n0x361dcc\n0x361de4"]
    BB12["Block 12\n0x361de8\n0x361dfc"]
    BB13["Block 13\n0x361e00\n0x361e04"]
    BB14["Block 14\n0x361e08\n0x361e14"]
    BB15["Block 15\n0x361e28\n0x361e28"]
    BB16["Block 16\n0x361e2c\n0x361e40"]
    BB17["Block 17\n0x361e18\n0x361e20"]
    BB18["Block 18\n0x361e44\n0x361e94"]
    BB19["Block 19\n0x361e98\n0x361eb4"]
    BB20["Block 20\n0x361eb8\n0x361ec8"]
    BB21["Block 21\n0x361ecc\n0x361ee0"]
    BB22["Block 22\n0x361ee4\n0x361efc"]
    BB23["Block 23\n0x361f10\n0x361f2c"]
    BB24["Block 24\n0x361f30\n0x361ff0"]
    BB25["Block 25\n0x361ff4\n0x362014"]
    BB26["Block 26\n0x36201c\n0x362024"]
    BB27["Block 27\n0x362038\n0x36203c"]
    BB28["Block 28\n0x362040\n0x362044"]
    BB29["Block 29\n0x362028\n0x362028"]
    BB30["Block 30\n0x3620a0\n0x3620ac"]
    BB31["Block 31\n0x3620b4\n0x3620bc"]
    BB32["Block 32\n0x3620d0\n0x3620d4"]
    BB33["Block 33\n0x3620d8\n0x3620dc"]
    BB34["Block 34\n0x3620c0\n0x3620c0"]
    BB35["Block 35\n0x3620c4\n0x3620c8"]
    BB36["Block 36\n0x3620e0\n0x3620ec"]
    BB37["Block 37\n0x3620ec\n0x3620ec"]
    BB38["Block 38\n0x3620ec\n0x36212c"]
    BB39["Block 39\n0x3620b0\n0x3620b0"]
    BB40["Block 40\n0x36202c\n0x362030"]
    BB41["Block 41\n0x362048\n0x362054"]
    BB42["Block 42\n0x362054\n0x362054"]
    BB43["Block 43\n0x362054\n0x362094"]
    BB44["Block 44\n0x362018\n0x362018"]
    BB45["Block 45\n0x362138\n0x362140"]
    BB46["Block 46\n0x362098\n0x36209c"]
    BB47["Block 47\n0x362144\n0x362150"]
    BB48["Block 48\n0x362154\n0x362170"]
    BB49["Block 49\n0x362174\n0x362174"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB46
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB46
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB41
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB45
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB31
    BB39 -->|"fallthrough"| BB31
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB26
    BB44 -->|"fallthrough"| BB26
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361c60 | 0x361cb8 | 0 | 2 |
| 1 | 0x361cbc | 0x361cc0 | 1 | 1 |
| 2 | 0x361cc4 | 0x361cd0 | 2 | 2 |
| 3 | 0x361ce4 | 0x361ce4 | 1 | 2 |
| 4 | 0x361ce8 | 0x361cfc | 1 | 1 |
| 5 | 0x361cd4 | 0x361cdc | 1 | 2 |
| 6 | 0x361d00 | 0x361d50 | 3 | 2 |
| 7 | 0x361d54 | 0x361d70 | 1 | 2 |
| 8 | 0x361d74 | 0x361d84 | 1 | 2 |
| 9 | 0x361d88 | 0x361d9c | 1 | 2 |
| 10 | 0x361da0 | 0x361db8 | 1 | 1 |
| 11 | 0x361dcc | 0x361de4 | 4 | 1 |
| 12 | 0x361de8 | 0x361dfc | 2 | 2 |
| 13 | 0x361e00 | 0x361e04 | 1 | 1 |
| 14 | 0x361e08 | 0x361e14 | 2 | 2 |
| 15 | 0x361e28 | 0x361e28 | 1 | 2 |
| 16 | 0x361e2c | 0x361e40 | 1 | 1 |
| 17 | 0x361e18 | 0x361e20 | 1 | 2 |
| 18 | 0x361e44 | 0x361e94 | 3 | 2 |
| 19 | 0x361e98 | 0x361eb4 | 1 | 2 |
| 20 | 0x361eb8 | 0x361ec8 | 1 | 2 |
| 21 | 0x361ecc | 0x361ee0 | 1 | 2 |
| 22 | 0x361ee4 | 0x361efc | 1 | 1 |
| 23 | 0x361f10 | 0x361f2c | 4 | 1 |
| 24 | 0x361f30 | 0x361ff0 | 2 | 2 |
| 25 | 0x361ff4 | 0x362014 | 1 | 1 |
| 26 | 0x36201c | 0x362024 | 3 | 2 |
| 27 | 0x362038 | 0x36203c | 1 | 2 |
| 28 | 0x362040 | 0x362044 | 1 | 2 |
| 29 | 0x362028 | 0x362028 | 1 | 2 |
| 30 | 0x3620a0 | 0x3620ac | 1 | 1 |
| 31 | 0x3620b4 | 0x3620bc | 3 | 2 |
| 32 | 0x3620d0 | 0x3620d4 | 1 | 2 |
| 33 | 0x3620d8 | 0x3620dc | 1 | 2 |
| 34 | 0x3620c0 | 0x3620c0 | 1 | 2 |
| 35 | 0x3620c4 | 0x3620c8 | 1 | 2 |
| 36 | 0x3620e0 | 0x3620ec | 3 | 2 |
| 37 | 0x3620ec | 0x3620ec | 1 | 1 |
| 38 | 0x3620ec | 0x36212c | 2 | 1 |
| 39 | 0x3620b0 | 0x3620b0 | 2 | 1 |
| 40 | 0x36202c | 0x362030 | 1 | 2 |
| 41 | 0x362048 | 0x362054 | 3 | 2 |
| 42 | 0x362054 | 0x362054 | 1 | 1 |
| 43 | 0x362054 | 0x362094 | 2 | 1 |
| 44 | 0x362018 | 0x362018 | 2 | 1 |
| 45 | 0x362138 | 0x362140 | 2 | 1 |
| 46 | 0x362098 | 0x36209c | 2 | 1 |
| 47 | 0x362144 | 0x362150 | 2 | 2 |
| 48 | 0x362154 | 0x362170 | 1 | 0 |
| 49 | 0x362174 | 0x362174 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x361c60\n0x361cbb"]
    BB1["Block 1\n0x361cbc\n0x361cc3"]
    BB2["Block 2\n0x361cc4\n0x361cd3"]
    BB3["Block 3\n0x361cd4\n0x361cdf"]
    BB4["Block 4\n0x361ce0\n0x361ce3"]
    BB5["Block 5\n0x361ce4\n0x361ce7"]
    BB6["Block 6\n0x361ce8\n0x361cff"]
    BB7["Block 7\n0x361d00\n0x361d53"]
    BB8["Block 8\n0x361d54\n0x361d73"]
    BB9["Block 9\n0x361d74\n0x361d87"]
    BB10["Block 10\n0x361d88\n0x361d9f"]
    BB11["Block 11\n0x361da0\n0x361dbb"]
    BB12["Block 12\n0x361dbc\n0x361dcb"]
    BB13["Block 13\n0x361dcc\n0x361de7"]
    BB14["Block 14\n0x361de8\n0x361dff"]
    BB15["Block 15\n0x361e00\n0x361e07"]
    BB16["Block 16\n0x361e08\n0x361e17"]
    BB17["Block 17\n0x361e18\n0x361e23"]
    BB18["Block 18\n0x361e24\n0x361e27"]
    BB19["Block 19\n0x361e28\n0x361e2b"]
    BB20["Block 20\n0x361e2c\n0x361e43"]
    BB21["Block 21\n0x361e44\n0x361e97"]
    BB22["Block 22\n0x361e98\n0x361eb7"]
    BB23["Block 23\n0x361eb8\n0x361ecb"]
    BB24["Block 24\n0x361ecc\n0x361ee3"]
    BB25["Block 25\n0x361ee4\n0x361eff"]
    BB26["Block 26\n0x361f00\n0x361f0f"]
    BB27["Block 27\n0x361f10\n0x361f2f"]
    BB28["Block 28\n0x361f30\n0x361ff3"]
    BB29["Block 29\n0x361ff4\n0x362017"]
    BB30["Block 30\n0x362018\n0x36201b"]
    BB31["Block 31\n0x36201c\n0x362027"]
    BB32["Block 32\n0x362028\n0x36202b"]
    BB33["Block 33\n0x36202c\n0x362033"]
    BB34["Block 34\n0x362034\n0x362037"]
    BB35["Block 35\n0x362038\n0x36203f"]
    BB36["Block 36\n0x362040\n0x362047"]
    BB37["Block 37\n0x362048\n0x362097"]
    BB38["Block 38\n0x362098\n0x36209f"]
    BB39["Block 39\n0x3620a0\n0x3620af"]
    BB40["Block 40\n0x3620b0\n0x3620b3"]
    BB41["Block 41\n0x3620b4\n0x3620bf"]
    BB42["Block 42\n0x3620c0\n0x3620c3"]
    BB43["Block 43\n0x3620c4\n0x3620cb"]
    BB44["Block 44\n0x3620cc\n0x3620cf"]
    BB45["Block 45\n0x3620d0\n0x3620d7"]
    BB46["Block 46\n0x3620d8\n0x3620df"]
    BB47["Block 47\n0x3620e0\n0x36212f"]
    BB48["Block 48\n0x362130\n0x362137"]
    BB49["Block 49\n0x362138\n0x362143"]
    BB50["Block 50\n0x362144\n0x362153"]
    BB51["Block 51\n0x362154\n0x362173"]
    BB52["Block 52\n0x362174\n0x362177"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB38
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB30
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB31
    BB38 -->|"UNCONDITIONAL JUMP"| BB50
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB40
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB41
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361c60 | 0x361cbb | 23 |
| 1 | 0x361cbc | 0x361cc3 | 2 |
| 2 | 0x361cc4 | 0x361cd3 | 4 |
| 3 | 0x361cd4 | 0x361cdf | 3 |
| 4 | 0x361ce0 | 0x361ce3 | 1 |
| 5 | 0x361ce4 | 0x361ce7 | 1 |
| 6 | 0x361ce8 | 0x361cff | 6 |
| 7 | 0x361d00 | 0x361d53 | 21 |
| 8 | 0x361d54 | 0x361d73 | 8 |
| 9 | 0x361d74 | 0x361d87 | 5 |
| 10 | 0x361d88 | 0x361d9f | 6 |
| 11 | 0x361da0 | 0x361dbb | 7 |
| 12 | 0x361dbc | 0x361dcb | 4 |
| 13 | 0x361dcc | 0x361de7 | 7 |
| 14 | 0x361de8 | 0x361dff | 6 |
| 15 | 0x361e00 | 0x361e07 | 2 |
| 16 | 0x361e08 | 0x361e17 | 4 |
| 17 | 0x361e18 | 0x361e23 | 3 |
| 18 | 0x361e24 | 0x361e27 | 1 |
| 19 | 0x361e28 | 0x361e2b | 1 |
| 20 | 0x361e2c | 0x361e43 | 6 |
| 21 | 0x361e44 | 0x361e97 | 21 |
| 22 | 0x361e98 | 0x361eb7 | 8 |
| 23 | 0x361eb8 | 0x361ecb | 5 |
| 24 | 0x361ecc | 0x361ee3 | 6 |
| 25 | 0x361ee4 | 0x361eff | 7 |
| 26 | 0x361f00 | 0x361f0f | 4 |
| 27 | 0x361f10 | 0x361f2f | 8 |
| 28 | 0x361f30 | 0x361ff3 | 49 |
| 29 | 0x361ff4 | 0x362017 | 9 |
| 30 | 0x362018 | 0x36201b | 1 |
| 31 | 0x36201c | 0x362027 | 3 |
| 32 | 0x362028 | 0x36202b | 1 |
| 33 | 0x36202c | 0x362033 | 2 |
| 34 | 0x362034 | 0x362037 | 1 |
| 35 | 0x362038 | 0x36203f | 2 |
| 36 | 0x362040 | 0x362047 | 2 |
| 37 | 0x362048 | 0x362097 | 20 |
| 38 | 0x362098 | 0x36209f | 2 |
| 39 | 0x3620a0 | 0x3620af | 4 |
| 40 | 0x3620b0 | 0x3620b3 | 1 |
| 41 | 0x3620b4 | 0x3620bf | 3 |
| 42 | 0x3620c0 | 0x3620c3 | 1 |
| 43 | 0x3620c4 | 0x3620cb | 2 |
| 44 | 0x3620cc | 0x3620cf | 1 |
| 45 | 0x3620d0 | 0x3620d7 | 2 |
| 46 | 0x3620d8 | 0x3620df | 2 |
| 47 | 0x3620e0 | 0x36212f | 20 |
| 48 | 0x362130 | 0x362137 | 2 |
| 49 | 0x362138 | 0x362143 | 3 |
| 50 | 0x362144 | 0x362153 | 4 |
| 51 | 0x362154 | 0x362173 | 8 |
| 52 | 0x362174 | 0x362177 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 12 | 24 |
| 24 | 25 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 31 | 36 |
| 31 | 39 |
| 29 | 40 |
| 26 | 41 |
| 26 | 44 |
| 0 | 46 |
| 47 | 48 |
| 47 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCode | char * |
| parameter | vCode | char * |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32e250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324240, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x330e90, 8) |
| call_arg | callee: (ram, 0x322e40, 8) |
| call_arg | callee: (ram, 0x3616a0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324240, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x330e90, 8) |
| call_arg | callee: (ram, 0x322e40, 8) |
| call_arg | callee: (ram, 0x3616a0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

## Call Graph

```mermaid
flowchart LR
    Build["Build"]
    RQ_Command_rqBuildShader_caller["RQ_Command_rqBuildShader"]
    RQ_Command_rqBuildShader_caller --> Build
    None_callee[""]
    Build -->|"call"| None_callee
    glCreateProgram_callee["glCreateProgram"]
    Build -->|"call"| glCreateProgram_callee
    HashString_callee["HashString"]
    Build -->|"call"| HashString_callee
    glCreateShader_callee["glCreateShader"]
    Build -->|"call"| glCreateShader_callee
    strlen_callee["strlen"]
    Build -->|"call"| strlen_callee
    glShaderSource_callee["glShaderSource"]
    Build -->|"call"| glShaderSource_callee
    glCompileShader_callee["glCompileShader"]
    Build -->|"call"| glCompileShader_callee
    CheckCompile_callee["CheckCompile"]
    Build -->|"call"| CheckCompile_callee
    HashString_callee["HashString"]
    Build -->|"call"| HashString_callee
    malloc_callee["malloc"]
    Build -->|"call"| malloc_callee
    memmove_callee["memmove"]
    Build -->|"call"| memmove_callee
    free_callee["free"]
    Build -->|"call"| free_callee
    HashString_callee["HashString"]
    Build -->|"call"| HashString_callee
    glCreateShader_callee["glCreateShader"]
    Build -->|"call"| glCreateShader_callee
    strlen_callee["strlen"]
    Build -->|"call"| strlen_callee
    glShaderSource_callee["glShaderSource"]
    Build -->|"call"| glShaderSource_callee
    glCompileShader_callee["glCompileShader"]
    Build -->|"call"| glCompileShader_callee
    CheckCompile_callee["CheckCompile"]
    Build -->|"call"| CheckCompile_callee
    HashString_callee["HashString"]
    Build -->|"call"| HashString_callee
    malloc_callee["malloc"]
    Build -->|"call"| malloc_callee
    memmove_callee["memmove"]
    Build -->|"call"| memmove_callee
    free_callee["free"]
    Build -->|"call"| free_callee
    glAttachShader_callee["glAttachShader"]
    Build -->|"call"| glAttachShader_callee
    glAttachShader_callee["glAttachShader"]
    Build -->|"call"| glAttachShader_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glBindAttribLocation_callee["glBindAttribLocation"]
    Build -->|"call"| glBindAttribLocation_callee
    glLinkProgram_callee["glLinkProgram"]
    Build -->|"call"| glLinkProgram_callee
    glGetProgramiv_callee["glGetProgramiv"]
    Build -->|"call"| glGetProgramiv_callee
    strcpy_callee["strcpy"]
    Build -->|"call"| strcpy_callee
    strncat_callee["strncat"]
    Build -->|"call"| strncat_callee
    OS_DebugOut_callee["OS_DebugOut"]
    Build -->|"call"| OS_DebugOut_callee
    strcpy_callee["strcpy"]
    Build -->|"call"| strcpy_callee
    strncat_callee["strncat"]
    Build -->|"call"| strncat_callee
    OS_DebugOut_callee["OS_DebugOut"]
    Build -->|"call"| OS_DebugOut_callee
    InitializeAfterCompile_callee["InitializeAfterCompile"]
    Build -->|"call"| InitializeAfterCompile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Build -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqBuildShader` | `—` | `0x362d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x361c80` | No | No |  |
| `glCreateProgram` | `<EXTERNAL>` | `0x32e250` | `0x361c9c` | No | Yes | glCreateProgram |
| `HashString` | `—` | `0x31d100` | `0x361ca8` | No | Yes | HashString |
| `glCreateShader` | `<EXTERNAL>` | `0x324240` | `0x361d04` | No | Yes | glCreateShader |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x361d1c` | No | Yes | strlen |
| `glShaderSource` | `<EXTERNAL>` | `0x330e90` | `0x361d38` | No | Yes | glShaderSource |
| `glCompileShader` | `<EXTERNAL>` | `0x322e40` | `0x361d40` | No | Yes | glCompileShader |
| `CheckCompile` | `ES2Shader` | `0x3616a0` | `0x361d4c` | No | No |  |
| `HashString` | `—` | `0x31d100` | `0x361d58` | No | Yes | HashString |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x361d90` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x361dac` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x361db4` | No | Yes | free |
| `HashString` | `—` | `0x31d100` | `0x361dec` | No | Yes | HashString |
| `glCreateShader` | `<EXTERNAL>` | `0x324240` | `0x361e48` | No | Yes | glCreateShader |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x361e60` | No | Yes | strlen |
| `glShaderSource` | `<EXTERNAL>` | `0x330e90` | `0x361e7c` | No | Yes | glShaderSource |
| `glCompileShader` | `<EXTERNAL>` | `0x322e40` | `0x361e84` | No | Yes | glCompileShader |
| `CheckCompile` | `ES2Shader` | `0x3616a0` | `0x361e90` | No | No |  |
| `HashString` | `—` | `0x31d100` | `0x361e9c` | No | Yes | HashString |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x361ed4` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x361ef0` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x361ef8` | No | Yes | free |
| `glAttachShader` | `<EXTERNAL>` | `0x32e020` | `0x361f34` | No | Yes | glAttachShader |
| `glAttachShader` | `<EXTERNAL>` | `0x32e020` | `0x361f40` | No | Yes | glAttachShader |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361f54` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361f68` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361f7c` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361f90` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361fa4` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361fb8` | No | Yes | glBindAttribLocation |
| `glBindAttribLocation` | `<EXTERNAL>` | `0x3307a0` | `0x361fcc` | No | Yes | glBindAttribLocation |
| `glLinkProgram` | `<EXTERNAL>` | `0x330c60` | `0x361fd4` | No | Yes | glLinkProgram |
| `glGetProgramiv` | `<EXTERNAL>` | `0x320330` | `0x361fe8` | No | Yes | glGetProgramiv |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x362060` | No | Yes | strcpy |
| `strncat` | `<EXTERNAL>` | `0x3264e0` | `0x362074` | No | Yes | strncat |
| `OS_DebugOut` | `—` | `0x31d2d0` | `0x36208c` | No | Yes | OS_DebugOut |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3620f8` | No | Yes | strcpy |
| `strncat` | `<EXTERNAL>` | `0x3264e0` | `0x36210c` | No | Yes | strncat |
| `OS_DebugOut` | `—` | `0x31d2d0` | `0x362124` | No | Yes | OS_DebugOut |
| `InitializeAfterCompile` | `ES2Shader` | `0x3617e4` | `0x36213c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x362174` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868398` | — | — | INDIRECTION | No | Yes |
| `0x88d8d0` | — | — | DATA | No | Yes |
| `0x362d78` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362e20` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ES2Shader::Build | ES2Shader | WRITE | Yes | Yes |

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
