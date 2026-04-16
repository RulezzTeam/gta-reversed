# Function: `RQ_Command_rqSelectShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362e78` |
| **Signature** | `void RQ_Command_rqSelectShader(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x362e78` .. `0x36311f` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:383
DWARF DIE: acdfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362e78
 * Signature: void RQ_Command_rqSelectShader(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQ_CheckThread @ 0x31cc10 | (global)
 * CALLEE: glUseProgram @ 0x328b40 | <EXTERNAL>
 * CALLEE: glUniform1fv @ 0x327f30 | <EXTERNAL>
 * CALLEE: glVertexAttrib4fv @ 0x31abc0 | <EXTERNAL>
 * CALLEE: glUniform2fv @ 0x328270 | <EXTERNAL>
 * CALLEE: glUniform3fv @ 0x32a410 | <EXTERNAL>
 * CALLEE: glUniformMatrix3fv @ 0x32b2f0 | <EXTERNAL>
 * CALLEE: glUniformMatrix4fv @ 0x32ae40 | <EXTERNAL>
 * CALLEE: glUniform4fv @ 0x32a710 | <EXTERNAL>
 * TYPE: uint * | uint
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

/* RQES2Shader.cpp:383
   DWARF DIE: acdfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqSelectShader(char **qData)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  ES2Shader *pEVar8;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 uStack_54;
  
                    /* Unresolved local var: ES2Shader * shad@[???]
                       Unresolved local var: RQConstantType ct@[???] */
                    /* Begin: inline ES2Shader * RQ_PopFromQueue<ES2Shader_*>(char * * data)
                       Unresolved local var: ES2Shader * ret@[???] */
  pEVar8 = *(ES2Shader **)*qData;
  *qData = *qData + 8;
                    /* Begin: inline void SetActive(ES2Shader * this) */
  RQ_CheckThread();
  if (ES2Shader::activeShader != pEVar8) {
    ES2Shader::activeShader = pEVar8;
    glUseProgram(pEVar8->fullProgram);
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: GLint uniformID@[???]
                       Unresolved local var: uint uniformIndex@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  puVar7 = (uint *)*qData;
  puVar3 = puVar7 + 1;
  uVar6 = *puVar7;
  *qData = (char *)puVar3;
  if (uVar6 != 8) {
    do {
      if (uVar6 == 6) {
        iVar2 = pEVar8->bonesLocation;
        if (-1 < iVar2) goto LAB_00362f10;
LAB_00362f6c:
        switch(uVar6) {
        case 0:
        case 1:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
          pcVar5 = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 8);
          break;
        case 2:
        case 3:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
          pcVar5 = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x10);
          break;
        case 4:
        case 5:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
          pcVar5 = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x40);
          break;
        case 6:
                    /* Begin: lexical_block_2_12
                       Unresolved local var: int boneCount@[???]
                       Unresolved local var: int ret@[???] */
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
          pcVar5 = (char *)(((long)puVar3 + 0xbU & 0xfffffffffffffff8) + (ulong)(*puVar3 << 4));
          break;
        default:
          goto switchD_00362f24_default;
        }
        *qData = pcVar5;
        goto switchD_00362f24_default;
      }
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data) */
      uVar1 = *puVar3;
      puVar3 = puVar7 + 2;
      *qData = (char *)puVar3;
      if ((uVar6 | 1) != 5) {
        if (uVar6 != 7) {
          iVar2 = pEVar8->vBindings[uVar1].super_ES2RQShaderBinding.uniformID;
          goto joined_r0x00362fc4;
        }
switchD_00362f24_caseD_7:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        *qData = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x10);
        glVertexAttrib4fv(3);
        goto switchD_00362f24_default;
      }
      iVar2 = pEVar8->mBindings[uVar1].super_ES2RQShaderBinding.uniformID;
joined_r0x00362fc4:
      if (iVar2 < 0) goto LAB_00362f6c;
LAB_00362f10:
      switch(uVar6) {
      case 0:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        *qData = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 8);
        glUniform1fv(iVar2,1);
        break;
      case 1:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        *qData = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 8);
        glUniform2fv(iVar2,1);
        break;
      case 2:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        *qData = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x10);
        glUniform3fv(iVar2,1);
        break;
      case 3:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        pcVar5 = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x10);
        uVar6 = 1;
        goto LAB_003630cc;
      case 4:
                    /* Begin: lexical_block_2_6
                       Unresolved local var: GLfloat[9] mat33@[DW_OP_breg31(sp): +12]
                       Unresolved local var: GLfloat * mat44@[???]
                       Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        puVar4 = (undefined4 *)((long)puVar3 + 7U & 0xfffffffffffffff8);
        *qData = (char *)(puVar4 + 0x10);
        local_74 = *puVar4;
        local_70 = puVar4[1];
        local_6c = puVar4[2];
        local_68 = puVar4[4];
        local_64 = puVar4[5];
        local_60 = puVar4[6];
        local_5c = puVar4[8];
        local_58 = puVar4[9];
        uStack_54 = puVar4[10];
        glUniformMatrix3fv(iVar2,1,0,&local_74);
        break;
      case 5:
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        *qData = (char *)(((long)puVar3 + 7U & 0xfffffffffffffff8) + 0x40);
        glUniformMatrix4fv(iVar2,1,0);
        break;
      case 6:
                    /* Begin: lexical_block_2_8
                       Unresolved local var: int boneCount@[???]
                       Unresolved local var: int ret@[???] */
        uVar6 = *puVar3;
                    /* Begin: inline char * RQ_GetDataQueue(char * * data, uint size)
                       Unresolved local var: char * ret@[???] */
        pcVar5 = (char *)(((long)puVar3 + 0xbU & 0xfffffffffffffff8) + (ulong)(uVar6 << 4));
LAB_003630cc:
        *qData = pcVar5;
        glUniform4fv(iVar2,uVar6);
        break;
      case 7:
        goto switchD_00362f24_caseD_7;
      }
switchD_00362f24_default:
      puVar7 = (uint *)*qData;
      puVar3 = puVar7 + 1;
      uVar6 = *puVar7;
      *qData = (char *)puVar3;
    } while (uVar6 != 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x362e9c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x362e9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 3 | `0x362e9c` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x362ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x362ea0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x362ea4` | **CALL** | `` | `(ram, 0x31cc10, 8)` | Direct function call |
| 7 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x362ea4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x362ea4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x362eb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x996190, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x362eb8` | **CBRANCH** | `` | `(ram, 0x362ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x362ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x362ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x362ec4` | **CALL** | `` | `(ram, 0x328b40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 22 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x362ec4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x362ec4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(unique, 0x1000017d, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x362ec4` | **COPY** | `(unique, 0x1000017d, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 33 | `0x362ec8` | **LOAD** | `(unique, 0x1000018d, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 34 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x362ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x362ec8` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x362ec8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 45 | `0x362ed0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 46 | `0x362ed0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x362ed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 48 | `0x362ed8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000195, 8)` | Store value to memory address |
| 49 | `0x362ed8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x362ed8` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x362edc` | **CBRANCH** | `` | `(ram, 0x363104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x362ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3d8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x362efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 54 | `0x362efc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x362efc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x362efc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x362efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x362efc` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x362f00` | **CBRANCH** | `` | `(ram, 0x362f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x362f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 69 | `0x362f0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 70 | `0x362f0c` | **CBRANCH** | `` | `(ram, 0x362f6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x362f10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x362f10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x362f10` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x362f24` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 75 | `0x362f28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000025d, 8), (const, 0x7, 8)` | Integer addition |
| 76 | `0x362f28` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 77 | `0x362f2c` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 78 | `0x362f30` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer addition |
| 79 | `0x362f30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 80 | `0x362f38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 81 | `0x362f38` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x362f3c` | **CALL** | `` | `(ram, 0x327f30, 8), (register, 0x4000, 4), (const, 0x1, 8)` | Direct function call |
| 83 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x362f3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x362f3c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x362f40` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 94 | `0x362f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 95 | `0x362f44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x362f44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x362f48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x362f4c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise OR |
| 99 | `0x362f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 100 | `0x362f54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019d, 8)` | Store value to memory address |
| 101 | `0x362f54` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x362f54` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x362f58` | **CBRANCH** | `` | `(ram, 0x362f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x362f60` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x40a0, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x362f60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8), (register, 0x4058, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x362f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 107 | `0x362f64` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x362f64` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x362f6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x362f6c` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x362f80` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 112 | `0x362f84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d5, 8), (const, 0x7, 8)` | Integer addition |
| 113 | `0x362f84` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 114 | `0x362f88` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 115 | `0x362f8c` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 116 | `0x362f8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 117 | `0x362f90` | **BRANCH** | `` | `(ram, 0x3630e8, 1)` | Unconditional jump to target address |
| 118 | `0x362f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 119 | `0x362f98` | **CBRANCH** | `` | `(ram, 0x362fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x362f9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e5, 8), (const, 0x7, 8)` | Integer addition |
| 121 | `0x362f9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x362f9c` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x362f9c` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x362fa0` | **INT_AND** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 125 | `0x362fa4` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Integer addition |
| 126 | `0x362fa4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 127 | `0x362fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 128 | `0x362fac` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x362fb0` | **CALL** | `` | `(ram, 0x31abc0, 8), (const, 0x3, 8)` | Direct function call |
| 130 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x362fb0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x362fb0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x362fb4` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 141 | `0x362fbc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x362fbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e0, 8), (register, 0x4058, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x362fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 144 | `0x362fc0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x362fc0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x362fc4` | **INT_SLESS** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 147 | `0x362fc4` | **CBRANCH** | `` | `(ram, 0x362f10, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 148 | `0x362fc4` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x362fcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8), (const, 0x7, 8)` | Integer addition |
| 150 | `0x362fcc` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 151 | `0x362fd0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 152 | `0x362fd4` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 153 | `0x362fd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 154 | `0x362fd8` | **BRANCH** | `` | `(ram, 0x3630e8, 1)` | Unconditional jump to target address |
| 155 | `0x362fdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (const, 0x7, 8)` | Integer addition |
| 156 | `0x362fdc` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 157 | `0x362fe0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 158 | `0x362fe4` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 159 | `0x362fe4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 160 | `0x362fe8` | **BRANCH** | `` | `(ram, 0x3630e8, 1)` | Unconditional jump to target address |
| 161 | `0x362fec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024d, 8), (const, 0x7, 8)` | Integer addition |
| 162 | `0x362fec` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 163 | `0x362ff0` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 164 | `0x362ff4` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer addition |
| 165 | `0x362ff4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 166 | `0x362ffc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 167 | `0x362ffc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x363000` | **CALL** | `` | `(ram, 0x328270, 8), (register, 0x4000, 4), (const, 0x1, 8)` | Direct function call |
| 169 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x363000` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x363000` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x363004` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 180 | `0x363008` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023d, 8), (const, 0x7, 8)` | Integer addition |
| 181 | `0x363008` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x36300c` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 183 | `0x363010` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Integer addition |
| 184 | `0x363010` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 185 | `0x363018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 186 | `0x363018` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36301c` | **CALL** | `` | `(ram, 0x32a410, 8), (register, 0x4000, 4), (const, 0x1, 8)` | Direct function call |
| 188 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x36301c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x36301c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x363020` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 199 | `0x363024` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022d, 8), (const, 0x7, 8)` | Integer addition |
| 200 | `0x363024` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 201 | `0x363028` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 202 | `0x36302c` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Integer addition |
| 203 | `0x36302c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 204 | `0x363030` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 205 | `0x363034` | **BRANCH** | `` | `(ram, 0x3630cc, 1)` | Unconditional jump to target address |
| 206 | `0x363038` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000215, 8), (const, 0x7, 8)` | Integer addition |
| 207 | `0x363038` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 208 | `0x36303c` | **INT_AND** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 209 | `0x36303c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 210 | `0x363040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x363044` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000225, 8)` | Store value to memory address |
| 212 | `0x363044` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x363044` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x363048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 215 | `0x363050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x36305c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x36305c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x363064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x363064` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x36306c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x36306c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x363074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x363074` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x36307c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x36307c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x363084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x363084` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x36308c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 229 | `0x36308c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 230 | `0x36308c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x36308c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x363094` | **CALL** | `` | `(ram, 0x32b2f0, 8), (register, 0x4000, 4), (const, 0x1, 8), (const, 0...` | Direct function call |
| 233 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48f00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x47c00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x363094` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x48000, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x363094` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x363098` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 244 | `0x36309c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (const, 0x7, 8)` | Integer addition |
| 245 | `0x36309c` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 246 | `0x3630a0` | **INT_AND** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 247 | `0x3630a4` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4018, 8), (const, 0x40, 8)` | Integer addition |
| 248 | `0x3630a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 249 | `0x3630b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 250 | `0x3630b0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3630b4` | **CALL** | `` | `(ram, 0x32ae40, 8), (register, 0x4000, 4), (const, 0x1, 8), (const, 0...` | Direct function call |
| 252 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3630b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3630b4` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3630b8` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 263 | `0x3630bc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001f5, 8), (const, 0xb, 8)` | Integer addition |
| 264 | `0x3630bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 265 | `0x3630bc` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 266 | `0x3630c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0x4, 4)` | Left bit shift |
| 267 | `0x3630c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x3630c4` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 269 | `0x3630c8` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8)` | Integer addition |
| 270 | `0x3630c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 271 | `0x3630cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 272 | `0x3630cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3630cc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3630cc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3630d0` | **CALL** | `` | `(ram, 0x32a710, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 276 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3630d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3630d0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3630d4` | **BRANCH** | `` | `(ram, 0x3630ec, 1)` | Unconditional jump to target address |
| 287 | `0x3630d8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x100001a5, 8), (const, 0xb, 8)` | Integer addition |
| 288 | `0x3630d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 289 | `0x3630d8` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 290 | `0x3630dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0x4, 4)` | Left bit shift |
| 291 | `0x3630dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3630e0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 293 | `0x3630e4` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 294 | `0x3630e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 295 | `0x3630e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 296 | `0x3630e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3630e8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3630ec` | **LOAD** | `(unique, 0x1000026d, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 299 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3630ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3630ec` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3630ec` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 310 | `0x3630f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 311 | `0x3630f4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3630f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 313 | `0x3630fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000275, 8)` | Store value to memory address |
| 314 | `0x3630fc` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3630fc` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 316 | `0x363100` | **CBRANCH** | `` | `(ram, 0x362efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x363104` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x36311c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 319 | `0x36311c` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar7 | (register, 0x4050, 8) | ? | — | 1098 | 1432 | 334 |
| puVar7 | (register, 0x4050, 8) | ? | — | 71 | 1464 | 1393 |
| puVar7 | (register, 0x4050, 8) | ? | — | 168 | 1492 | 1324 |
| pEVar8 | (register, 0x40a0, 8) | ? | — | 39 | 1462 | 1423 |
| local_5c | (unique, 0x48f00, 4) | ? | — | 444 | 1233 | 789 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1229 | 1229 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1229 | 1241 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1230 | 1241 | 11 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1240 | 1241 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1231 | 1240 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1237 | 1238 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1231 | 1238 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1236 | 1238 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1235 | 1238 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1233 | 1238 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1232 | 1238 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1234 | 1238 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1238 | 1240 | 2 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1027 | 1470 | 443 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1027 | 1472 | 445 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1027 | 1474 | 447 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 1028 | 1485 | 457 |
| pcVar5 | (unique, 0x24100, 8) | ? | — | 1027 | 1468 | 441 |
| pcVar5 | (unique, 0x24100, 8) | ? | — | 1028 | 1478 | 450 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 560 | 1027 | 467 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 359 | 1028 | 669 |
| local_58 | (unique, 0x47c00, 4) | ? | — | 449 | 1246 | 797 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1242 | 1242 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1242 | 1254 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1243 | 1254 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1253 | 1254 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1244 | 1253 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1250 | 1251 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1244 | 1251 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1249 | 1251 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1248 | 1251 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1246 | 1251 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1245 | 1251 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1247 | 1251 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1251 | 1253 | 2 |
| uVar6 | (unique, 0x49300, 4) | ? | — | 71 | 1128 | 1057 |
| uVar6 | (unique, 0x49300, 4) | ? | — | 168 | 1128 | 960 |
| uVar6 | (unique, 0x49300, 4) | ? | — | 346 | 1398 | 1052 |
| uVar6 | (register, 0x4008, 4) | ? | — | 361 | 1398 | 1037 |
| uVar6 | (register, 0x4008, 4) | ? | — | 1398 | 1399 | 1 |
| uVar6 | (register, 0x4048, 4) | ? | — | 118 | 1128 | 1010 |
| uStack_54 | (unique, 0x48000, 4) | ? | — | 452 | 1259 | 807 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1255 | 1255 | 0 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1255 | 1267 | 12 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1256 | 1267 | 11 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1266 | 1267 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1257 | 1266 | 9 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1263 | 1264 | 1 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1257 | 1264 | 7 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1262 | 1264 | 2 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1261 | 1264 | 3 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1259 | 1264 | 5 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1258 | 1264 | 6 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1260 | 1264 | 4 |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1264 | 1266 | 2 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 1031 | 1466 | 435 |
| puVar3 | (register, 0x4040, 8) | ? | — | 547 | 1473 | 926 |
| puVar3 | (register, 0x4040, 8) | ? | — | 1031 | 1475 | 444 |
| puVar3 | (register, 0x4040, 8) | ? | — | 346 | 1490 | 1144 |
| puVar3 | (register, 0x4040, 8) | ? | — | 249 | 1033 | 784 |
| puVar3 | (register, 0x4040, 8) | ? | — | 1030 | 1465 | 435 |
| puVar3 | (register, 0x4040, 8) | ? | — | 1030 | 1493 | 463 |
| puVar4 | (register, 0x4040, 8) | ? | — | 404 | 1482 | 1078 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 249 | 1461 | 1212 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 127 | 1390 | 1263 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 336 | 1452 | 1116 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 284 | 1452 | 1168 |
| iVar2 | (unique, 0x10000148, 4) | ? | — | 340 | 1452 | 1112 |
| iVar2 | (register, 0x4000, 4) | ? | — | 361 | 1390 | 1029 |
| local_74 | (unique, 0x48f00, 4) | ? | — | 404 | 1155 | 751 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1151 | 1151 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1151 | 1163 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1152 | 1163 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1162 | 1163 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1153 | 1162 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1159 | 1160 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1153 | 1160 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1158 | 1160 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1157 | 1160 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1155 | 1160 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1154 | 1160 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1156 | 1160 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1160 | 1162 | 2 |
| qData | (register, 0x4000, 8) | ? | — | 36 | 560 | 524 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 419 | 1168 | 749 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1164 | 1164 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1164 | 1176 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1165 | 1176 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1175 | 1176 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1166 | 1175 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1172 | 1173 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1166 | 1173 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1171 | 1173 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1170 | 1173 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1168 | 1173 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1167 | 1173 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1169 | 1173 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1173 | 1175 | 2 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 434 | 1207 | 773 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1203 | 1203 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1203 | 1215 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1204 | 1215 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1214 | 1215 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1205 | 1214 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1211 | 1212 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1205 | 1212 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1210 | 1212 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1209 | 1212 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1207 | 1212 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1206 | 1212 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1208 | 1212 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1212 | 1214 | 2 |
| local_60 | (unique, 0x48f00, 4) | ? | — | 439 | 1220 | 781 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1216 | 1216 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1216 | 1228 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1217 | 1228 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1227 | 1228 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1218 | 1227 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1224 | 1225 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1218 | 1225 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1223 | 1225 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1222 | 1225 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1220 | 1225 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1219 | 1225 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1221 | 1225 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1225 | 1227 | 2 |
| local_6c | (unique, 0x48f00, 4) | ? | — | 424 | 1181 | 757 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1177 | 1177 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1177 | 1189 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1178 | 1189 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1188 | 1189 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1179 | 1188 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1185 | 1186 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1179 | 1186 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1184 | 1186 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1183 | 1186 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1181 | 1186 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1180 | 1186 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1182 | 1186 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1186 | 1188 | 2 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 429 | 1194 | 765 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1190 | 1190 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1190 | 1202 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1191 | 1202 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1201 | 1202 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1192 | 1201 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1198 | 1199 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1192 | 1199 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1197 | 1199 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1196 | 1199 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1194 | 1199 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1193 | 1199 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1195 | 1199 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1199 | 1201 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (register, 0x4050, 8) | 0x362efc | PTRADD@0x362f48 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| pcVar5 | (register, 0x4040, 8) | 0x3630e8 | STORE@0x3630e8 |
| pcVar5 | (register, 0x4040, 8) | 0x3630cc | STORE@0x3630cc |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| uVar6 | (register, 0x4008, 4) | 0x3630cc | CALL@0x3630d0 |
| uVar6 | (register, 0x4048, 4) | 0x362efc | INT_EQUAL@0x362efc, INT_OR@0x362f4c, INT_NOTEQUAL@0x362f94, BRANCHIND@0x362f80, BRANCHI... |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| uStack_54 | (stack, 0xffffffffffffffac, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| puVar3 | (register, 0x4040, 8) | 0x362f6c | CAST@0x3630d8, LOAD@0x3630d8, CAST@0x362fcc, CAST@0x362fdc, CAST@0x362f84 |
| puVar3 | (register, 0x4040, 8) | 0x362f9c | CAST@0x362f9c |
| puVar3 | (register, 0x4040, 8) | 0x362f10 | MULTIEQUAL@0x362f9c, CAST@0x3630bc, LOAD@0x3630bc, CAST@0x36309c, CAST@0x363038, CAST@0... |
| puVar3 | (register, 0x4040, 8) | 0x362efc | LOAD@0x362f44, MULTIEQUAL@0x362f6c, MULTIEQUAL@0x362f10 |
| iVar2 | (unique, 0x10000148, 4) | 0x362fc4 | INT_SLESS@0x362fc4, MULTIEQUAL@0x362f10 |
| iVar2 | (register, 0x4000, 4) | 0x362f10 | CALL@0x3630b4, CALL@0x363094, CALL@0x3630d0, CALL@0x36301c, CALL@0x363000, CALL@0x362f3c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3630ec | MULTIEQUAL@0x362efc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x362ec8 | MULTIEQUAL@0x362efc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x362efc | INDIRECT@0x362fb0, INDIRECT@0x3630b4, INDIRECT@0x3630d0, INDIRECT@0x36301c, INDIRECT@0x... |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3630ec | MULTIEQUAL@0x362efc |

### SSA Def-Use Graph

Nodes: 159 | Edges: 455

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362e78 | — |
| block_1 | BlockNode | B1 | 0x362ebc | — |
| block_2 | BlockNode | B2 | 0x362ec8 | — |
| block_3 | BlockNode | B3 | 0x362ee0 | — |
| block_4 | BlockNode | B4 | 0x362efc | — |
| block_5 | BlockNode | B5 | 0x362f04 | — |
| block_6 | BlockNode | B6 | 0x362f44 | — |
| block_7 | BlockNode | B7 | 0x362f94 | — |
| block_8 | BlockNode | B8 | 0x362fb8 | — |
| block_9 | BlockNode | B9 | 0x362f5c | — |
| block_10 | BlockNode | B10 | 0x362fc4 | — |
| block_11 | BlockNode | B11 | 0x362f6c | — |
| block_12 | BlockNode | B12 | 0x3630d8 | — |
| block_13 | BlockNode | B13 | 0x362fcc | — |
| block_14 | BlockNode | B14 | 0x362fdc | — |
| block_15 | BlockNode | B15 | 0x362f84 | — |
| block_16 | BlockNode | B16 | 0x3630e8 | — |
| block_17 | BlockNode | B17 | 0x362f10 | — |
| block_18 | BlockNode | B18 | 0x362f9c | — |
| block_19 | BlockNode | B19 | 0x3630bc | — |
| block_20 | BlockNode | B20 | 0x36309c | — |
| block_21 | BlockNode | B21 | 0x363038 | — |
| block_22 | BlockNode | B22 | 0x363024 | — |
| block_23 | BlockNode | B23 | 0x3630cc | — |
| block_24 | BlockNode | B24 | 0x363008 | — |
| block_25 | BlockNode | B25 | 0x362fec | — |
| block_26 | BlockNode | B26 | 0x362f28 | — |
| block_27 | BlockNode | B27 | 0x3630ec | — |
| block_28 | BlockNode | B28 | 0x363104 | — |
| stmt_0 | StmtNode | load | 0x362e98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x362e9c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x362e9c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x362e9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x362ea0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x362ea0 | 5 |
| expr_11 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | call | 0x362ea4 | 6 |
| expr_13 | ExprNode | None (ram, 0x31cc10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x362ea4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x362ea4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x362ea4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x362ea4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x362ea4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x362ea4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x362ea4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x362ea4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x362ea4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x362ea4 | 16 |
| expr_33 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x362eb4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0x996190, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x362eb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x362ec8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x362ec0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x362ec0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3ec, 8) | — | — |
| stmt_42 | StmtNode | call | 0x362ec4 | 21 |
| expr_43 | ExprNode | None (ram, 0x328b40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x362ec4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x362ec4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x362ec4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x362ec4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x362ec4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x362ec4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x362ec4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x362ec4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x362ec4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x362ec4 | 31 |
| expr_63 | ExprNode | (ram, 0x996190, 8) (unique, 0x1000017d, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x362ec4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x362ec8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018d, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x362ec8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x362ec8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x362ec8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x362ec8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x362ec8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x362ec8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x362ec8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x362ec8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x362ec8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x362ec8 | 43 |
| expr_87 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x362ec8 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_90 | StmtNode | load | 0x362ed0 | 45 |
| expr_91 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x362ed0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x362ed4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | store | 0x362ed8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000195, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x362ed8 | 49 |
| expr_99 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x362ed8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x362edc | 51 |
| expr_103 | ExprNode | None (ram, 0x363104, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x362ee8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x3d8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x362efc | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x362efc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x362efc | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x362efc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x362efc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x362efc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x362efc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x362efc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x362efc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x362efc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x362efc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x362efc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x362efc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x362efc | 66 |
| expr_133 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x362f00 | 67 |
| expr_135 | ExprNode | None (ram, 0x362f44, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x362f08 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x362f0c | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x362f0c | 70 |
| expr_141 | ExprNode | None (ram, 0x362f6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x362f10 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x362f10 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (unique, 0x10000148, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x362f10 | 73 |
| expr_147 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x362f24 | 74 |
| expr_149 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x362f28 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025d, 8), (const, 0x7, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x362f28 | 76 |
| expr_153 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x362f2c | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x362f30 | 78 |
| expr_157 | ExprNode | (unique, 0x10000265, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x362f30 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000265, 8) | — | — |
| stmt_160 | StmtNode | store | 0x362f38 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x362f38 | 81 |
| expr_163 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x21d, 4) | — | — |
| stmt_164 | StmtNode | call | 0x362f3c | 82 |
| expr_165 | ExprNode | None (ram, 0x327f30, 8), (register, 0x4000, 4), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x362f3c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x21f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x362f3c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x362f3c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x362f3c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x362f3c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x362f3c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x362f3c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x362f3c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x362f3c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x21f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x362f3c | 92 |
| expr_185 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x21f, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x362f40 | 93 |
| expr_187 | ExprNode | None (ram, 0x3630ec, 1) | — | — |
| stmt_188 | StmtNode | load | 0x362f44 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x362f44 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x362f44 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x362f48 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x362f4c | 98 |
| expr_197 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x362f50 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x5, 4) | — | — |
| stmt_200 | StmtNode | store | 0x362f54 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x362f54 | 101 |
| expr_203 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x10f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x362f54 | 102 |
| expr_205 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x362f58 | 103 |
| expr_207 | ExprNode | None (ram, 0x362f94, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x362f60 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40a0, 8), (const, 0x2a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x362f60 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_212 | StmtNode | load | 0x362f64 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x362f64 | 107 |
| expr_215 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x362f64 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x362f6c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x362f6c | 110 |
| expr_221 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x362f80 | 111 |
| expr_223 | ExprNode | None (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x362f84 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d5, 8), (const, 0x7, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x362f84 | 113 |
| expr_227 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x362f88 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x362f8c | 115 |
| expr_231 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x362f8c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x362f90 | 117 |
| expr_235 | ExprNode | None (ram, 0x3630e8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x362f94 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x362f98 | 119 |
| expr_239 | ExprNode | None (ram, 0x362fb8, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x362f9c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e5, 8), (const, 0x7, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x362f9c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x362f9c | 122 |
| expr_245 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x362f9c | 123 |
| expr_247 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x362fa0 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x362fa4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x362fa4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_254 | StmtNode | store | 0x362fac | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x362fac | 128 |
| expr_257 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x142, 4) | — | — |
| stmt_258 | StmtNode | call | 0x362fb0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31abc0, 8), (const, 0x3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x362fb0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x144, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x362fb0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x362fb0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x362fb0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x362fb0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x144, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x362fb0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x144, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x362fb0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x144, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x362fb0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x144, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x362fb0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x144, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x362fb0 | 139 |
| expr_279 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x144, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x362fb4 | 140 |
| expr_281 | ExprNode | None (ram, 0x3630ec, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x362fbc | 141 |
| expr_283 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x362fbc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e0, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_286 | StmtNode | load | 0x362fc0 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x362fc0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x362fc0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x362fc4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x10000148, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x362fc4 | 147 |
| expr_295 | ExprNode | None (ram, 0x362f10, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x362fc4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000148, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x362fcc | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8), (const, 0x7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x362fcc | 150 |
| expr_301 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x362fd0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x362fd4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x362fd4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x362fd8 | 154 |
| expr_309 | ExprNode | None (ram, 0x3630e8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x362fdc | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (const, 0x7, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x362fdc | 156 |
| expr_313 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x362fe0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x362fe4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x362fe4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x362fe8 | 160 |
| expr_321 | ExprNode | None (ram, 0x3630e8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x362fec | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024d, 8), (const, 0x7, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x362fec | 162 |
| expr_325 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x362ff0 | 163 |
| expr_327 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x362ff4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000255, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x362ff4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000255, 8) | — | — |
| stmt_332 | StmtNode | store | 0x362ffc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x362ffc | 167 |
| expr_335 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x208, 4) | — | — |
| stmt_336 | StmtNode | call | 0x363000 | 168 |
| expr_337 | ExprNode | None (ram, 0x328270, 8), (register, 0x4000, 4), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x363000 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x20a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x363000 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x20a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x363000 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x20a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x363000 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x20a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x363000 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x20a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x363000 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x363000 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x20a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x363000 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x363000 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x20a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x363000 | 178 |
| expr_357 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x20a, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x363004 | 179 |
| expr_359 | ExprNode | None (ram, 0x3630ec, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x363008 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023d, 8), (const, 0x7, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x363008 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36300c | 182 |
| expr_365 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x363010 | 183 |
| expr_367 | ExprNode | (unique, 0x10000245, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x363010 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000245, 8) | — | — |
| stmt_370 | StmtNode | store | 0x363018 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x363018 | 186 |
| expr_373 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x1f3, 4) | — | — |
| stmt_374 | StmtNode | call | 0x36301c | 187 |
| expr_375 | ExprNode | None (ram, 0x32a410, 8), (register, 0x4000, 4), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36301c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36301c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36301c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36301c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x36301c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1f5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x36301c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36301c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36301c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36301c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1f5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36301c | 197 |
| expr_395 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x1f5, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x363020 | 198 |
| expr_397 | ExprNode | None (ram, 0x3630ec, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x363024 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022d, 8), (const, 0x7, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x363024 | 200 |
| expr_401 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x363028 | 201 |
| expr_403 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36302c | 202 |
| expr_405 | ExprNode | (unique, 0x10000235, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x36302c | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000235, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x363030 | 204 |
| expr_409 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x363034 | 205 |
| expr_411 | ExprNode | None (ram, 0x3630cc, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x363038 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000215, 8), (const, 0x7, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x363038 | 207 |
| expr_415 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x36303c | 208 |
| expr_417 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36303c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x363040 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x363044 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000225, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x363044 | 212 |
| expr_425 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x192, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x363044 | 213 |
| expr_427 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | load | 0x363048 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x363050 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_432 | StmtNode | load | 0x36305c | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x36305c | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | load | 0x363064 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x363064 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x36306c | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x36306c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x363074 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x363074 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x36307c | 224 |
| expr_449 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x36307c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x363084 | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x363084 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | load | 0x36308c | 228 |
| expr_457 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_458 | StmtNode | load | 0x36308c | 229 |
| expr_459 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x36308c | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x36308c | 231 |
| expr_463 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | call | 0x363094 | 232 |
| expr_465 | ExprNode | None (ram, 0x32b2f0, 8), (register, 0x4000, 4), (const, 0x1, 8), (const, 0x0,... | — | — |
| stmt_466 | StmtNode | assignment | 0x363094 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48f00, 4), (const, 0x1cf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x363094 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x48f00, 4), (const, 0x1cf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x362e9c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x362e9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 3 | 0x362e9c | (unique, 0x10000185, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x362ea0 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x362ea0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x29, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x29, 4) | inferred |
| 6 | 0x362ea4 | (ram, 0x31cc10, 8)() |  | (ram, 0x31cc10, 8) | inferred |
| 7 | 0x362ea4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x362ea4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x362ea4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x362ea4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x362ea4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x362ea4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x362ea4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2b, 4) | inferred |
| 14 | 0x362ea4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x362ea4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2b, 4) | inferred |
| 16 | 0x362ea4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x2b, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x2b, 4) | inferred |
| 17 | 0x362eb4 | (register, 0x108, 1) = int_notequal((ram, 0x996190, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (ram, 0x996190, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x362eb8 | if ((register, 0x108, 1)) goto (ram, 0x362ec8, 1) |  | (ram, 0x362ec8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x362ec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x362ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3ec, 8) | inferred |
| 21 | 0x362ec4 | (ram, 0x328b40, 8)((unique, 0x48f00, 4)) |  | (ram, 0x328b40, 8), (unique, 0x48f00, 4) | inferred |
| 22 | 0x362ec4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x41, 4) | inferred |
| 23 | 0x362ec4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x41, 4) | inferred |
| 24 | 0x362ec4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x41, 4) | inferred |
| 25 | 0x362ec4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x41, 4) | inferred |
| 26 | 0x362ec4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x41, 4) | inferred |
| 27 | 0x362ec4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | inferred |
| 28 | 0x362ec4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | inferred |
| 29 | 0x362ec4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | inferred |
| 30 | 0x362ec4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x41, 4) | inferred |
| 31 | 0x362ec4 | (ram, 0x996190, 8) = indirect((unique, 0x1000017d, 8), (const, 0x41, 4)) | (ram, 0x996190, 8) | (unique, 0x1000017d, 8), (const, 0x41, 4) | inferred |
| 32 | 0x362ec4 | (unique, 0x1000017d, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000017d, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x362ec8 | (unique, 0x1000018d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018d, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 34 | 0x362ec8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 35 | 0x362ec8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 36 | 0x362ec8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 37 | 0x362ec8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 38 | 0x362ec8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 39 | 0x362ec8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 40 | 0x362ec8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 41 | 0x362ec8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 42 | 0x362ec8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 43 | 0x362ec8 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 44 | 0x362ec8 | (register, 0x4050, 8) = cast((unique, 0x1000018d, 8)) | (register, 0x4050, 8) | (unique, 0x1000018d, 8) | inferred |
| 45 | 0x362ed0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 46 | 0x362ed0 | (register, 0x4040, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x362ed4 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x8, 4) | inferred |
| 48 | 0x362ed8 | *((register, 0x4000, 8)) = (unique, 0x10000195, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000195, 8) | exact |
| 49 | 0x362ed8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x54, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x54, 4) | inferred |
| 50 | 0x362ed8 | (unique, 0x10000195, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x362edc | if ((register, 0x108, 1)) goto (ram, 0x363104, 1) |  | (ram, 0x363104, 1), (register, 0x108, 1) | inferred |
| 52 | 0x362ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3d8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3d8, 8) | inferred |
| 53 | 0x362efc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 54 | 0x362efc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x362efc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 56 | 0x362efc | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (unique, 0x49300, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | inferred |
| 57 | 0x362efc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 58 | 0x362efc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 59 | 0x362efc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 60 | 0x362efc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 61 | 0x362efc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 62 | 0x362efc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 63 | 0x362efc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 64 | 0x362efc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 65 | 0x362efc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 66 | 0x362efc | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 67 | 0x362f00 | if ((register, 0x108, 1)) goto (ram, 0x362f44, 1) |  | (ram, 0x362f44, 1), (register, 0x108, 1) | inferred |
| 68 | 0x362f08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 69 | 0x362f0c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x362f0c | if ((unique, 0x30c00, 1)) goto (ram, 0x362f6c, 1) |  | (ram, 0x362f6c, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x362f10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x362f10 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000148, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (unique, 0x10000148, 4) | inferred |
| 73 | 0x362f10 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 74 | 0x362f24 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 75 | 0x362f28 | (unique, 0x23700, 8) = (unique, 0x1000025d, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x1000025d, 8), (const, 0x7, 8) | exact |
| 76 | 0x362f28 | (unique, 0x1000025d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8) | inferred |
| 77 | 0x362f2c | (register, 0x4010, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 78 | 0x362f30 | (unique, 0x10000265, 8) = (register, 0x4010, 8) + (const, 0x8, 8) | (unique, 0x10000265, 8) | (register, 0x4010, 8), (const, 0x8, 8) | exact |
| 79 | 0x362f30 | (unique, 0x23700, 8) = cast((unique, 0x10000265, 8)) | (unique, 0x23700, 8) | (unique, 0x10000265, 8) | inferred |
| 80 | 0x362f38 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 81 | 0x362f38 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x21d, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x21d, 4) | inferred |
| 82 | 0x362f3c | (ram, 0x327f30, 8)((register, 0x4000, 4), (const, 0x1, 8)) |  | (ram, 0x327f30, 8), (register, 0x4000, 4), (const, 0x1, 8) | inferred |
| 83 | 0x362f3c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x21f, 4) | inferred |
| 84 | 0x362f3c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | inferred |
| 85 | 0x362f3c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | inferred |
| 86 | 0x362f3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | inferred |
| 87 | 0x362f3c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21f, 4) | inferred |
| 88 | 0x362f3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21f, 4) | inferred |
| 89 | 0x362f3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21f, 4) | inferred |
| 90 | 0x362f3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21f, 4) | inferred |
| 91 | 0x362f3c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x21f, 4) | inferred |
| 92 | 0x362f3c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x21f, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x21f, 4) | inferred |
| 93 | 0x362f40 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 94 | 0x362f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 95 | 0x362f44 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x362f44 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x362f48 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 98 | 0x362f4c | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 99 | 0x362f50 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x5, 4) | inferred |
| 100 | 0x362f54 | *((register, 0x4000, 8)) = (unique, 0x1000019d, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000019d, 8) | exact |
| 101 | 0x362f54 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x10f, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x10f, 4) | inferred |
| 102 | 0x362f54 | (unique, 0x1000019d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019d, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x362f58 | if ((register, 0x108, 1)) goto (ram, 0x362f94, 1) |  | (ram, 0x362f94, 1), (register, 0x108, 1) | inferred |
| 104 | 0x362f60 | (unique, 0x100000c0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2a8, 8)) | (unique, 0x100000c0, 8) | (register, 0x40a0, 8), (const, 0x2a8, 8) | inferred |
| 105 | 0x362f60 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4058, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8), (register, 0x4058, 8), (const, 0x4c, 8) | inferred |
| 106 | 0x362f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 107 | 0x362f64 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 108 | 0x362f64 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 109 | 0x362f6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x362f6c | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 111 | 0x362f80 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 112 | 0x362f84 | (unique, 0x23700, 8) = (unique, 0x100001d5, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x100001d5, 8), (const, 0x7, 8) | exact |
| 113 | 0x362f84 | (unique, 0x100001d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8) | inferred |
| 114 | 0x362f88 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 115 | 0x362f8c | (unique, 0x100001dd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001dd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 116 | 0x362f8c | (unique, 0x23700, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dd, 8) | inferred |
| 117 | 0x362f90 | branch((ram, 0x3630e8, 1)) |  | (ram, 0x3630e8, 1) | inferred |
| 118 | 0x362f94 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x7, 4) | inferred |
| 119 | 0x362f98 | if ((register, 0x108, 1)) goto (ram, 0x362fb8, 1) |  | (ram, 0x362fb8, 1), (register, 0x108, 1) | inferred |
| 120 | 0x362f9c | (unique, 0x23700, 8) = (unique, 0x100001e5, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x100001e5, 8), (const, 0x7, 8) | exact |
| 121 | 0x362f9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x362f9c | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 123 | 0x362f9c | (unique, 0x100001e5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e5, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x362fa0 | (register, 0x4008, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 125 | 0x362fa4 | (unique, 0x100001ed, 8) = (register, 0x4008, 8) + (const, 0x10, 8) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x10, 8) | exact |
| 126 | 0x362fa4 | (unique, 0x23700, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ed, 8) | inferred |
| 127 | 0x362fac | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 128 | 0x362fac | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x142, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x142, 4) | inferred |
| 129 | 0x362fb0 | (ram, 0x31abc0, 8)((const, 0x3, 8)) |  | (ram, 0x31abc0, 8), (const, 0x3, 8) | inferred |
| 130 | 0x362fb0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x144, 4) | inferred |
| 131 | 0x362fb0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 132 | 0x362fb0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 133 | 0x362fb0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | inferred |
| 134 | 0x362fb0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x144, 4) | inferred |
| 135 | 0x362fb0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x144, 4) | inferred |
| 136 | 0x362fb0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x144, 4) | inferred |
| 137 | 0x362fb0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x144, 4) | inferred |
| 138 | 0x362fb0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x144, 4) | inferred |
| 139 | 0x362fb0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x144, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x144, 4) | inferred |
| 140 | 0x362fb4 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 141 | 0x362fbc | (unique, 0x100000e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 142 | 0x362fbc | (unique, 0x23700, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4058, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e0, 8), (register, 0x4058, 8), (const, 0x1c, 8) | inferred |
| 143 | 0x362fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 144 | 0x362fc0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 145 | 0x362fc0 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 146 | 0x362fc4 | (unique, 0x1000014c, 1) = int_sless((unique, 0x10000148, 4), (const, 0x0, 4)) | (unique, 0x1000014c, 1) | (unique, 0x10000148, 4), (const, 0x0, 4) | inferred |
| 147 | 0x362fc4 | if ((unique, 0x1000014c, 1)) goto (ram, 0x362f10, 1) |  | (ram, 0x362f10, 1), (unique, 0x1000014c, 1) | inferred |
| 148 | 0x362fc4 | (unique, 0x10000148, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000148, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 149 | 0x362fcc | (unique, 0x23700, 8) = (unique, 0x100001b5, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8), (const, 0x7, 8) | exact |
| 150 | 0x362fcc | (unique, 0x100001b5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x362fd0 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 152 | 0x362fd4 | (unique, 0x100001bd, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 153 | 0x362fd4 | (unique, 0x23700, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8) | inferred |
| 154 | 0x362fd8 | branch((ram, 0x3630e8, 1)) |  | (ram, 0x3630e8, 1) | inferred |
| 155 | 0x362fdc | (unique, 0x23700, 8) = (unique, 0x100001c5, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (const, 0x7, 8) | exact |
| 156 | 0x362fdc | (unique, 0x100001c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c5, 8) | (register, 0x4040, 8) | inferred |
| 157 | 0x362fe0 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 158 | 0x362fe4 | (unique, 0x100001cd, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 159 | 0x362fe4 | (unique, 0x23700, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cd, 8) | inferred |
| 160 | 0x362fe8 | branch((ram, 0x3630e8, 1)) |  | (ram, 0x3630e8, 1) | inferred |
| 161 | 0x362fec | (unique, 0x23700, 8) = (unique, 0x1000024d, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x1000024d, 8), (const, 0x7, 8) | exact |
| 162 | 0x362fec | (unique, 0x1000024d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024d, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x362ff0 | (register, 0x4010, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 164 | 0x362ff4 | (unique, 0x10000255, 8) = (register, 0x4010, 8) + (const, 0x8, 8) | (unique, 0x10000255, 8) | (register, 0x4010, 8), (const, 0x8, 8) | exact |
| 165 | 0x362ff4 | (unique, 0x23700, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x23700, 8) | (unique, 0x10000255, 8) | inferred |
| 166 | 0x362ffc | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 167 | 0x362ffc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x208, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x208, 4) | inferred |
| 168 | 0x363000 | (ram, 0x328270, 8)((register, 0x4000, 4), (const, 0x1, 8)) |  | (ram, 0x328270, 8), (register, 0x4000, 4), (const, 0x1, 8) | inferred |
| 169 | 0x363000 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x20a, 4) | inferred |
| 170 | 0x363000 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20a, 4) | inferred |
| 171 | 0x363000 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20a, 4) | inferred |
| 172 | 0x363000 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20a, 4) | inferred |
| 173 | 0x363000 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x20a, 4) | inferred |
| 174 | 0x363000 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4) | inferred |
| 175 | 0x363000 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x20a, 4) | inferred |
| 176 | 0x363000 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20a, 4) | inferred |
| 177 | 0x363000 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x20a, 4) | inferred |
| 178 | 0x363000 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x20a, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x20a, 4) | inferred |
| 179 | 0x363004 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 180 | 0x363008 | (unique, 0x23700, 8) = (unique, 0x1000023d, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x1000023d, 8), (const, 0x7, 8) | exact |
| 181 | 0x363008 | (unique, 0x1000023d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000023d, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x36300c | (register, 0x4010, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 183 | 0x363010 | (unique, 0x10000245, 8) = (register, 0x4010, 8) + (const, 0x10, 8) | (unique, 0x10000245, 8) | (register, 0x4010, 8), (const, 0x10, 8) | exact |
| 184 | 0x363010 | (unique, 0x23700, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8) | inferred |
| 185 | 0x363018 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 186 | 0x363018 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1f3, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1f3, 4) | inferred |
| 187 | 0x36301c | (ram, 0x32a410, 8)((register, 0x4000, 4), (const, 0x1, 8)) |  | (ram, 0x32a410, 8), (register, 0x4000, 4), (const, 0x1, 8) | inferred |
| 188 | 0x36301c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4) | inferred |
| 189 | 0x36301c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4) | inferred |
| 190 | 0x36301c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4) | inferred |
| 191 | 0x36301c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4) | inferred |
| 192 | 0x36301c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1f5, 4) | inferred |
| 193 | 0x36301c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4) | inferred |
| 194 | 0x36301c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4) | inferred |
| 195 | 0x36301c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4) | inferred |
| 196 | 0x36301c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f5, 4) | inferred |
| 197 | 0x36301c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1f5, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1f5, 4) | inferred |
| 198 | 0x363020 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 199 | 0x363024 | (unique, 0x23700, 8) = (unique, 0x1000022d, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x1000022d, 8), (const, 0x7, 8) | exact |
| 200 | 0x363024 | (unique, 0x1000022d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8) | inferred |
| 201 | 0x363028 | (register, 0x4010, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 202 | 0x36302c | (unique, 0x10000235, 8) = (register, 0x4010, 8) + (const, 0x10, 8) | (unique, 0x10000235, 8) | (register, 0x4010, 8), (const, 0x10, 8) | exact |
| 203 | 0x36302c | (unique, 0x23700, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x23700, 8) | (unique, 0x10000235, 8) | inferred |
| 204 | 0x363030 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 205 | 0x363034 | branch((ram, 0x3630cc, 1)) |  | (ram, 0x3630cc, 1) | inferred |
| 206 | 0x363038 | (unique, 0x23700, 8) = (unique, 0x10000215, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x10000215, 8), (const, 0x7, 8) | exact |
| 207 | 0x363038 | (unique, 0x10000215, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8) | inferred |
| 208 | 0x36303c | (unique, 0x1000021d, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 209 | 0x36303c | (register, 0x4040, 8) = cast((unique, 0x1000021d, 8)) | (register, 0x4040, 8) | (unique, 0x1000021d, 8) | inferred |
| 210 | 0x363040 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 211 | 0x363044 | *((register, 0x4000, 8)) = (unique, 0x10000225, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000225, 8) | exact |
| 212 | 0x363044 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x192, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x192, 4) | inferred |
| 213 | 0x363044 | (unique, 0x10000225, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x363048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 215 | 0x363050 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 216 | 0x36305c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x36305c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 218 | 0x363064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x363064 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 220 | 0x36306c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x36306c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 222 | 0x363074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x363074 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 224 | 0x36307c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x36307c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 226 | 0x363084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x363084 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 228 | 0x36308c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 229 | 0x36308c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 230 | 0x36308c | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 231 | 0x36308c | (unique, 0x47f00, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 232 | 0x363094 | (ram, 0x32b2f0, 8)((register, 0x4000, 4), (const, 0x1, 8), (const, 0x0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b2f0, 8), (register, 0x4000, 4), (const, 0x1, 8), (const,... | inferred |
| 233 | 0x363094 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 234 | 0x363094 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 235 | 0x363094 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 236 | 0x363094 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 237 | 0x363094 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 238 | 0x363094 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 239 | 0x363094 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x48f00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48f00, 4), (const, 0x1cf, 4) | inferred |
| 240 | 0x363094 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x47c00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x47c00, 4), (const, 0x1cf, 4) | inferred |
| 241 | 0x363094 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x48000, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x48000, 4), (const, 0x1cf, 4) | inferred |
| 242 | 0x363094 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1cf, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1cf, 4) | inferred |
| 243 | 0x363098 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 244 | 0x36309c | (unique, 0x23700, 8) = (unique, 0x10000205, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (const, 0x7, 8) | exact |
| 245 | 0x36309c | (unique, 0x10000205, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8) | inferred |
| 246 | 0x3630a0 | (register, 0x4018, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 247 | 0x3630a4 | (unique, 0x1000020d, 8) = (register, 0x4018, 8) + (const, 0x40, 8) | (unique, 0x1000020d, 8) | (register, 0x4018, 8), (const, 0x40, 8) | exact |
| 248 | 0x3630a4 | (unique, 0x23700, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020d, 8) | inferred |
| 249 | 0x3630b0 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 250 | 0x3630b0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x17e, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x17e, 4) | inferred |
| 251 | 0x3630b4 | (ram, 0x32ae40, 8)((register, 0x4000, 4), (const, 0x1, 8), (const, 0x0, 8)) |  | (ram, 0x32ae40, 8), (register, 0x4000, 4), (const, 0x1, 8), (const,... | inferred |
| 252 | 0x3630b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x180, 4) | inferred |
| 253 | 0x3630b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x180, 4) | inferred |
| 254 | 0x3630b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x180, 4) | inferred |
| 255 | 0x3630b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x180, 4) | inferred |
| 256 | 0x3630b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x180, 4) | inferred |
| 257 | 0x3630b4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x180, 4) | inferred |
| 258 | 0x3630b4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x180, 4) | inferred |
| 259 | 0x3630b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | inferred |
| 260 | 0x3630b4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x180, 4) | inferred |
| 261 | 0x3630b4 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x180, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x180, 4) | inferred |
| 262 | 0x3630b8 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 263 | 0x3630bc | (register, 0x4040, 8) = (unique, 0x100001f5, 8) + (const, 0xb, 8) | (register, 0x4040, 8) | (unique, 0x100001f5, 8), (const, 0xb, 8) | exact |
| 264 | 0x3630bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 265 | 0x3630bc | (unique, 0x100001f5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f5, 8) | (register, 0x4040, 8) | inferred |
| 266 | 0x3630c0 | (unique, 0x4fd00, 4) = int_left((unique, 0x49300, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0x4, 4) | inferred |
| 267 | 0x3630c0 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 268 | 0x3630c4 | (register, 0x4010, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 269 | 0x3630c8 | (unique, 0x100001fd, 8) = (register, 0x4010, 8) + (register, 0x4048, 8) | (unique, 0x100001fd, 8) | (register, 0x4010, 8), (register, 0x4048, 8) | exact |
| 270 | 0x3630c8 | (unique, 0x24100, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x24100, 8) | (unique, 0x100001fd, 8) | inferred |
| 271 | 0x3630cc | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 272 | 0x3630cc | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x3630cc | (register, 0x4008, 4) = phi((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 274 | 0x3630cc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x167, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x167, 4) | inferred |
| 275 | 0x3630d0 | (ram, 0x32a710, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x32a710, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 276 | 0x3630d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x169, 4) | inferred |
| 277 | 0x3630d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x169, 4) | inferred |
| 278 | 0x3630d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x169, 4) | inferred |
| 279 | 0x3630d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 280 | 0x3630d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x169, 4) | inferred |
| 281 | 0x3630d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x169, 4) | inferred |
| 282 | 0x3630d0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x169, 4) | inferred |
| 283 | 0x3630d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | inferred |
| 284 | 0x3630d0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x169, 4) | inferred |
| 285 | 0x3630d0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x169, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x169, 4) | inferred |
| 286 | 0x3630d4 | branch((ram, 0x3630ec, 1)) |  | (ram, 0x3630ec, 1) | inferred |
| 287 | 0x3630d8 | (register, 0x4040, 8) = (unique, 0x100001a5, 8) + (const, 0xb, 8) | (register, 0x4040, 8) | (unique, 0x100001a5, 8), (const, 0xb, 8) | exact |
| 288 | 0x3630d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 289 | 0x3630d8 | (unique, 0x100001a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8) | inferred |
| 290 | 0x3630dc | (unique, 0x4fd00, 4) = int_left((unique, 0x49300, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0x4, 4) | inferred |
| 291 | 0x3630dc | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 292 | 0x3630e0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 293 | 0x3630e4 | (unique, 0x100001ad, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100001ad, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 294 | 0x3630e4 | (unique, 0x24100, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ad, 8) | inferred |
| 295 | 0x3630e8 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 296 | 0x3630e8 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 297 | 0x3630e8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x230, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x230, 4) | inferred |
| 298 | 0x3630ec | (unique, 0x1000026d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000026d, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 299 | 0x3630ec | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 300 | 0x3630ec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 301 | 0x3630ec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 302 | 0x3630ec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 303 | 0x3630ec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 304 | 0x3630ec | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 305 | 0x3630ec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 306 | 0x3630ec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 307 | 0x3630ec | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 308 | 0x3630ec | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0x996190, 8), (ram, 0... | inferred |
| 309 | 0x3630ec | (register, 0x4050, 8) = cast((unique, 0x1000026d, 8)) | (register, 0x4050, 8) | (unique, 0x1000026d, 8) | inferred |
| 310 | 0x3630f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 311 | 0x3630f4 | (register, 0x4040, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 312 | 0x3630f8 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x8, 4) | inferred |
| 313 | 0x3630fc | *((register, 0x4000, 8)) = (unique, 0x10000275, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000275, 8) | exact |
| 314 | 0x3630fc | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0xb5, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0xb5, 4) | inferred |
| 315 | 0x3630fc | (unique, 0x10000275, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000275, 8) | (register, 0x4040, 8) | inferred |
| 316 | 0x363100 | if ((register, 0x108, 1)) goto (ram, 0x362efc, 1) |  | (ram, 0x362efc, 1), (register, 0x108, 1) | inferred |
| 317 | 0x363104 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 318 | 0x36311c | return  |  | (const, 0x0, 8) | inferred |
| 319 | 0x36311c | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x362e78\n0x362eb8"]
    BB1["Block 1\n0x362ebc\n0x362ec4"]
    BB2["Block 2\n0x362ec8\n0x362edc"]
    BB3["Block 3\n0x362ee0\n0x362ef8"]
    BB4["Block 4\n0x362efc\n0x362f00"]
    BB5["Block 5\n0x362f04\n0x362f0c"]
    BB6["Block 6\n0x362f44\n0x362f58"]
    BB7["Block 7\n0x362f94\n0x362f98"]
    BB8["Block 8\n0x362fb8\n0x362fc4"]
    BB9["Block 9\n0x362f5c\n0x362f68"]
    BB10["Block 10\n0x362fc4\n0x362fc4"]
    BB11["Block 11\n0x362f6c\n0x362f80"]
    BB12["Block 12\n0x3630d8\n0x3630e4"]
    BB13["Block 13\n0x362fcc\n0x362fd8"]
    BB14["Block 14\n0x362fdc\n0x362fe8"]
    BB15["Block 15\n0x362f84\n0x362f90"]
    BB16["Block 16\n0x3630e8\n0x3630e8"]
    BB17["Block 17\n0x362f10\n0x362f24"]
    BB18["Block 18\n0x362f9c\n0x362fb4"]
    BB19["Block 19\n0x3630bc\n0x3630c8"]
    BB20["Block 20\n0x36309c\n0x3630b8"]
    BB21["Block 21\n0x363038\n0x363098"]
    BB22["Block 22\n0x363024\n0x363034"]
    BB23["Block 23\n0x3630cc\n0x3630d4"]
    BB24["Block 24\n0x363008\n0x363020"]
    BB25["Block 25\n0x362fec\n0x363004"]
    BB26["Block 26\n0x362f28\n0x362f40"]
    BB27["Block 27\n0x3630ec\n0x363100"]
    BB28["Block 28\n0x363104\n0x36311c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB27
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"switch case"| BB26
    BB17 -->|"switch case"| BB25
    BB17 -->|"switch case"| BB24
    BB17 -->|"switch case"| BB22
    BB17 -->|"switch case"| BB21
    BB17 -->|"switch case"| BB20
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB17 -->|"switch case"| BB27
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362e78 | 0x362eb8 | 0 | 2 |
| 1 | 0x362ebc | 0x362ec4 | 1 | 1 |
| 2 | 0x362ec8 | 0x362edc | 2 | 2 |
| 3 | 0x362ee0 | 0x362ef8 | 1 | 1 |
| 4 | 0x362efc | 0x362f00 | 2 | 2 |
| 5 | 0x362f04 | 0x362f0c | 1 | 2 |
| 6 | 0x362f44 | 0x362f58 | 1 | 2 |
| 7 | 0x362f94 | 0x362f98 | 1 | 2 |
| 8 | 0x362fb8 | 0x362fc4 | 1 | 1 |
| 9 | 0x362f5c | 0x362f68 | 1 | 1 |
| 10 | 0x362fc4 | 0x362fc4 | 2 | 2 |
| 11 | 0x362f6c | 0x362f80 | 2 | 5 |
| 12 | 0x3630d8 | 0x3630e4 | 1 | 1 |
| 13 | 0x362fcc | 0x362fd8 | 1 | 1 |
| 14 | 0x362fdc | 0x362fe8 | 1 | 1 |
| 15 | 0x362f84 | 0x362f90 | 1 | 1 |
| 16 | 0x3630e8 | 0x3630e8 | 4 | 1 |
| 17 | 0x362f10 | 0x362f24 | 2 | 9 |
| 18 | 0x362f9c | 0x362fb4 | 2 | 1 |
| 19 | 0x3630bc | 0x3630c8 | 1 | 1 |
| 20 | 0x36309c | 0x3630b8 | 1 | 1 |
| 21 | 0x363038 | 0x363098 | 1 | 1 |
| 22 | 0x363024 | 0x363034 | 1 | 1 |
| 23 | 0x3630cc | 0x3630d4 | 2 | 1 |
| 24 | 0x363008 | 0x363020 | 1 | 1 |
| 25 | 0x362fec | 0x363004 | 1 | 1 |
| 26 | 0x362f28 | 0x362f40 | 1 | 1 |
| 27 | 0x3630ec | 0x363100 | 10 | 2 |
| 28 | 0x363104 | 0x36311c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x362e78\n0x362ebb"]
    BB1["Block 1\n0x362ebc\n0x362ec7"]
    BB2["Block 2\n0x362ec8\n0x362edf"]
    BB3["Block 3\n0x362ee0\n0x362efb"]
    BB4["Block 4\n0x362efc\n0x362f03"]
    BB5["Block 5\n0x362f04\n0x362f0f"]
    BB6["Block 6\n0x362f10\n0x362f17"]
    BB7["Block 7\n0x362f18\n0x362f23"]
    BB8["Block 8\n0x362f24\n0x362f27"]
    BB9["Block 9\n0x362f28\n0x362f43"]
    BB10["Block 10\n0x362f44\n0x362f5b"]
    BB11["Block 11\n0x362f5c\n0x362f6b"]
    BB12["Block 12\n0x362f6c\n0x362f73"]
    BB13["Block 13\n0x362f74\n0x362f7f"]
    BB14["Block 14\n0x362f80\n0x362f83"]
    BB15["Block 15\n0x362f84\n0x362f93"]
    BB16["Block 16\n0x362f94\n0x362f9b"]
    BB17["Block 17\n0x362f9c\n0x362fb7"]
    BB18["Block 18\n0x362fb8\n0x362fc7"]
    BB19["Block 19\n0x362fc8\n0x362fcb"]
    BB20["Block 20\n0x362fcc\n0x362fdb"]
    BB21["Block 21\n0x362fdc\n0x362feb"]
    BB22["Block 22\n0x362fec\n0x363007"]
    BB23["Block 23\n0x363008\n0x363023"]
    BB24["Block 24\n0x363024\n0x363037"]
    BB25["Block 25\n0x363038\n0x36309b"]
    BB26["Block 26\n0x36309c\n0x3630bb"]
    BB27["Block 27\n0x3630bc\n0x3630cb"]
    BB28["Block 28\n0x3630cc\n0x3630d7"]
    BB29["Block 29\n0x3630d8\n0x3630e7"]
    BB30["Block 30\n0x3630e8\n0x3630eb"]
    BB31["Block 31\n0x3630ec\n0x363103"]
    BB32["Block 32\n0x363104\n0x36311f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB31
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB22
    BB8 -->|"COMPUTED JUMP"| BB23
    BB8 -->|"COMPUTED JUMP"| BB24
    BB8 -->|"COMPUTED JUMP"| BB25
    BB8 -->|"COMPUTED JUMP"| BB26
    BB8 -->|"COMPUTED JUMP"| BB27
    BB8 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB21
    BB14 -->|"COMPUTED JUMP"| BB20
    BB14 -->|"COMPUTED JUMP"| BB29
    BB15 -->|"UNCONDITIONAL JUMP"| BB30
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB31
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB12
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB4
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362e78 | 0x362ebb | 17 |
| 1 | 0x362ebc | 0x362ec7 | 3 |
| 2 | 0x362ec8 | 0x362edf | 6 |
| 3 | 0x362ee0 | 0x362efb | 7 |
| 4 | 0x362efc | 0x362f03 | 2 |
| 5 | 0x362f04 | 0x362f0f | 3 |
| 6 | 0x362f10 | 0x362f17 | 2 |
| 7 | 0x362f18 | 0x362f23 | 3 |
| 8 | 0x362f24 | 0x362f27 | 1 |
| 9 | 0x362f28 | 0x362f43 | 7 |
| 10 | 0x362f44 | 0x362f5b | 6 |
| 11 | 0x362f5c | 0x362f6b | 4 |
| 12 | 0x362f6c | 0x362f73 | 2 |
| 13 | 0x362f74 | 0x362f7f | 3 |
| 14 | 0x362f80 | 0x362f83 | 1 |
| 15 | 0x362f84 | 0x362f93 | 4 |
| 16 | 0x362f94 | 0x362f9b | 2 |
| 17 | 0x362f9c | 0x362fb7 | 7 |
| 18 | 0x362fb8 | 0x362fc7 | 4 |
| 19 | 0x362fc8 | 0x362fcb | 1 |
| 20 | 0x362fcc | 0x362fdb | 4 |
| 21 | 0x362fdc | 0x362feb | 4 |
| 22 | 0x362fec | 0x363007 | 7 |
| 23 | 0x363008 | 0x363023 | 7 |
| 24 | 0x363024 | 0x363037 | 5 |
| 25 | 0x363038 | 0x36309b | 25 |
| 26 | 0x36309c | 0x3630bb | 8 |
| 27 | 0x3630bc | 0x3630cb | 4 |
| 28 | 0x3630cc | 0x3630d7 | 3 |
| 29 | 0x3630d8 | 0x3630e7 | 4 |
| 30 | 0x3630e8 | 0x3630eb | 1 |
| 31 | 0x3630ec | 0x363103 | 6 |
| 32 | 0x363104 | 0x36311f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 4 | 17 |
| 4 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 17 | 25 |
| 17 | 26 |
| 4 | 27 |
| 2 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 5 | 0..4 | 15, 14, 13, 12, 27 | out_edges=5 |
| cfg_multiway | 17 | — | 9 | 0..8 | 26, 25, 24, 22, 21, 20, 19, 18, 27 | out_edges=9 |
| jump_table_candidate | 17 | 0x362f24 | None | unknown |  | LOAD |
| jump_table_candidate | 11 | 0x362f80 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31cc10, 8) |
| call_arg | callee: (ram, 0x328b40, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x327f30, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31abc0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x328270, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32a410, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32b2f0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32ae40, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32a710, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSelectShader["RQ_Command_rqSelectShader"]
    RQ_CheckThread_callee["RQ_CheckThread"]
    RQ_Command_rqSelectShader -->|"call"| RQ_CheckThread_callee
    glUseProgram_callee["glUseProgram"]
    RQ_Command_rqSelectShader -->|"call"| glUseProgram_callee
    glUniform1fv_callee["glUniform1fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniform1fv_callee
    glVertexAttrib4fv_callee["glVertexAttrib4fv"]
    RQ_Command_rqSelectShader -->|"call"| glVertexAttrib4fv_callee
    glUniform2fv_callee["glUniform2fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniform2fv_callee
    glUniform3fv_callee["glUniform3fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniform3fv_callee
    glUniformMatrix3fv_callee["glUniformMatrix3fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniformMatrix3fv_callee
    glUniformMatrix4fv_callee["glUniformMatrix4fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniformMatrix4fv_callee
    glUniform4fv_callee["glUniform4fv"]
    RQ_Command_rqSelectShader -->|"call"| glUniform4fv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQ_CheckThread` | `—` | `0x31cc10` | `0x362ea4` | No | Yes | RQ_CheckThread |
| `glUseProgram` | `<EXTERNAL>` | `0x328b40` | `0x362ec4` | No | Yes | glUseProgram |
| `glUniform1fv` | `<EXTERNAL>` | `0x327f30` | `0x362f3c` | No | Yes | glUniform1fv |
| `glVertexAttrib4fv` | `<EXTERNAL>` | `0x31abc0` | `0x362fb0` | No | Yes | glVertexAttrib4fv |
| `glUniform2fv` | `<EXTERNAL>` | `0x328270` | `0x363000` | No | Yes | glUniform2fv |
| `glUniform3fv` | `<EXTERNAL>` | `0x32a410` | `0x36301c` | No | Yes | glUniform3fv |
| `glUniformMatrix3fv` | `<EXTERNAL>` | `0x32b2f0` | `0x363094` | No | Yes | glUniformMatrix3fv |
| `glUniformMatrix4fv` | `<EXTERNAL>` | `0x32ae40` | `0x3630b4` | No | Yes | glUniformMatrix4fv |
| `glUniform4fv` | `<EXTERNAL>` | `0x32a710` | `0x3630d0` | No | Yes | glUniform4fv |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a6b0` | — | — | DATA | No | Yes |
| `0x8683e8` | — | — | INDIRECTION | No | Yes |
| `0x88da70` | — | — | DATA | No | Yes |
| `0x36724c` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |
