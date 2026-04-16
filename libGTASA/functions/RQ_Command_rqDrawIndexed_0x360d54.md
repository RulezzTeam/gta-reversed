# Function: `RQ_Command_rqDrawIndexed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360d54` |
| **Signature** | `void RQ_Command_rqDrawIndexed(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x360d54` .. `0x360fe7` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:414
DWARF DIE: a4026
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360d54
 * Signature: void RQ_Command_rqDrawIndexed(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ES2BindActiveTextures @ 0x330ea0 | (global)
 * CALLEE: glVertexAttribPointer @ 0x32e8f0 | <EXTERNAL>
 * CALLEE: glDisableVertexAttribArray @ 0x32fcc0 | <EXTERNAL>
 * CALLEE: glDrawElements @ 0x324f60 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * * | char
 */

/* WARNING: Type propagation algorithm not settling */
/* RQES2Buffer.cpp:414
   DWARF DIE: a4026
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqDrawIndexed(char **qData)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  
                    /* Unresolved local var: RQDrawMode mode@[???]
                       Unresolved local var: u_native off@[???]
                       Unresolved local var: uint count@[???]
                       Unresolved local var: GLvoid * offset@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  piVar4 = (int *)*qData;
  iVar2 = *piVar4;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data) */
  *qData = (char *)(piVar4 + 1);
  uVar1 = piVar4[1];
  *qData = (char *)(piVar4 + 2);
                    /* Begin: inline char * RQ_PopFromQueue<char_*>(char * * data)
                       Unresolved local var: char * ret@[???] */
  lVar5 = *(long *)(piVar4 + 2);
  *qData = (char *)(piVar4 + 4);
  lVar5 = (long)ES2IndexBuffer::curCPUBuffer + lVar5;
  ES2BindActiveTextures();
  uVar6 = activeDesc.attributes[0].stride;
  if (((iVar2 == 1) && (ES2IndexBuffer::curCPUBuffer != (void *)0x0)) &&
     (ES2VertexBuffer::curCPUBuffer != (void *)0x0)) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    if (RQCaps[0xd] != false) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: uint stride@[???] */
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: RQVertexAttributeDescription * curAttr@[???] */
      if (activeDesc.attributes[0].enabled == false) {
        glVertexAttribPointer(0,3,0x1406,0,activeDesc.attributes[0].stride);
        glDisableVertexAttribArray(0);
      }
      if (activeDesc.attributes[1].enabled == false) {
        glVertexAttribPointer(1,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(1);
      }
      if (activeDesc.attributes[2].enabled == false) {
        glVertexAttribPointer(2,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(2);
      }
      if (activeDesc.attributes[3].enabled == false) {
        glVertexAttribPointer(3,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(3);
      }
      if (activeDesc.attributes[4].enabled == false) {
        glVertexAttribPointer(4,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(4);
      }
      if (activeDesc.attributes[5].enabled == false) {
        glVertexAttribPointer(5,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(5);
      }
      if (activeDesc.attributes[6].enabled == false) {
        glVertexAttribPointer(6,3,0x1406,0,uVar6,ES2VertexBuffer::curCPUBuffer);
        glDisableVertexAttribArray(6);
      }
    }
switchD_00360e38_caseD_1:
    uVar3 = 5;
  }
  else {
    switch(iVar2) {
    case 0:
      uVar3 = 4;
      break;
    case 1:
      goto switchD_00360e38_caseD_1;
    case 2:
      uVar3 = 6;
      break;
    case 3:
                    /* Begin: lexical_block_5
                       Unresolved local var: uint i@[???] */
      if (uVar1 == 0) {
        return;
      }
      uVar6 = 0;
      do {
        glDrawElements(6,4,0x1403,lVar5 + (ulong)uVar1);
        uVar6 = uVar6 + 4;
      } while (uVar6 < uVar1);
      return;
    case 4:
      uVar3 = 1;
      break;
    case 5:
      uVar3 = 3;
      break;
    default:
      return;
    }
  }
  glDrawElements(uVar3,(ulong)uVar1,0x1403,lVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360d68` | **LOAD** | `(unique, 0x100001ca, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360d68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 2 | `0x360d74` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x360d74` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x360d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x360d7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x360d80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001d2, 8)` | Store value to memory address |
| 7 | `0x360d80` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x360d80` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x360d80` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x360d80` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x360d80` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x360d80` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x360d80` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x360d80` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x360d80` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x360d80` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x360d80` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x360d80` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x360d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x360d84` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x360d84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x360d88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001da, 8)` | Store value to memory address |
| 23 | `0x360d88` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x360d88` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x360d88` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x360d88` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x360d88` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x360d88` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x360d88` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x360d88` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x360d88` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x360d88` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x360d88` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x360d88` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x360d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 36 | `0x360d8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x360d8c` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 38 | `0x360d90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001ea, 8)` | Store value to memory address |
| 39 | `0x360d90` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x360d90` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x360d90` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x360d90` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x360d90` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x360d90` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x360d90` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x360d90` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x360d90` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x360d90` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x360d90` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x360d90` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 51 | `0x360d9c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001f2, 8), (register, 0x4040, 8)` | Integer addition |
| 52 | `0x360d9c` | **CAST** | `(unique, 0x100001f2, 8)` | `(ram, 0x996088, 8)` | Type cast without changing bit representation |
| 53 | `0x360da0` | **CALL** | `` | `(ram, 0x330ea0, 8)` | Direct function call |
| 54 | `0x360da0` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x360da0` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x360da0` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x360da0` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x360da0` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x360da0` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x360da0` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x360da0` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x360da0` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x360da0` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x360da0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x360da0` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 66 | `0x360da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 67 | `0x360da8` | **CBRANCH** | `` | `(ram, 0x360e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x360db0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x360db0` | **CBRANCH** | `` | `(ram, 0x360e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x360dc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x996068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x360dc0` | **CBRANCH** | `` | `(ram, 0x360e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x360dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99613d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x360dd0` | **CBRANCH** | `` | `(ram, 0x360f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x360de4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9960a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x360de4` | **CBRANCH** | `` | `(ram, 0x360e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x360df4` | **INT_EQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x1000019f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x360df4` | **CBRANCH** | `` | `(ram, 0x360e98, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 78 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(ram, 0x996068, 8), (unique, 0x100001a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x10000191, 8)` | `(ram, 0x996088, 8), (unique, 0x100001b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x10000199, 1)` | `(ram, 0x9960a4, 1), (unique, 0x100001b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(ram, 0x9960ac, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x1000019e, 1)` | `(ram, 0x9960b8, 1), (unique, 0x100001be, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x1000019f, 1)` | `(ram, 0x9960cc, 1), (unique, 0x100001bf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x100001a0, 1)` | `(ram, 0x9960e0, 1), (unique, 0x100001c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x100001a1, 1)` | `(ram, 0x9960f4, 1), (unique, 0x100001c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(ram, 0x996108, 1), (unique, 0x100001c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x100001a3, 1)` | `(ram, 0x99611c, 1), (unique, 0x100001c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x360df4` | **MULTIEQUAL** | `(unique, 0x100001a4, 1)` | `(ram, 0x99613d, 1), (unique, 0x100001c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x360e04` | **INT_EQUAL** | `(unique, 0x1000013c, 1)` | `(unique, 0x10000155, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x360e04` | **CBRANCH** | `` | `(ram, 0x360ef0, 1), (unique, 0x1000013c, 1)` | Conditional branch based on boolean condition |
| 91 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x1000013d, 8)` | `(ram, 0x996068, 8), (unique, 0x10000165, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000145, 8)` | `(ram, 0x996088, 8), (unique, 0x1000016d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x1000014d, 1)` | `(ram, 0x9960a4, 1), (unique, 0x10000175, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(ram, 0x9960ac, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000152, 1)` | `(ram, 0x9960b8, 1), (unique, 0x1000017a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000153, 1)` | `(ram, 0x9960cc, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(ram, 0x9960e0, 1), (unique, 0x1000017c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000155, 1)` | `(ram, 0x9960f4, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000156, 1)` | `(ram, 0x996108, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000157, 1)` | `(ram, 0x99611c, 1), (unique, 0x1000017f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x360e04` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(ram, 0x99613d, 1), (unique, 0x10000180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x360e14` | **INT_EQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x360e14` | **CBRANCH** | `` | `(ram, 0x360f6c, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 104 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000d6, 8)` | `(ram, 0x996068, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(ram, 0x996088, 8), (unique, 0x10000119, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000e6, 1)` | `(ram, 0x9960a4, 1), (unique, 0x10000121, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(ram, 0x9960ac, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(ram, 0x9960b8, 1), (unique, 0x10000126, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000ec, 1)` | `(ram, 0x9960cc, 1), (unique, 0x10000127, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000ed, 1)` | `(ram, 0x9960e0, 1), (unique, 0x10000128, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(ram, 0x9960f4, 1), (unique, 0x10000129, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(ram, 0x996108, 1), (unique, 0x1000012a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000f0, 1)` | `(ram, 0x99611c, 1), (unique, 0x1000012b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x360e14` | **MULTIEQUAL** | `(unique, 0x100000f1, 1)` | `(ram, 0x99613d, 1), (unique, 0x1000012c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x360e38` | **BRANCHIND** | `` | `(unique, 0x49300, 4)` | Indirect (computed) branch; target from register/memory |
| 116 | `0x360e3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 117 | `0x360e40` | **BRANCH** | `` | `(ram, 0x360f70, 1)` | Unconditional jump to target address |
| 118 | `0x360e58` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x0, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 119 | `0x360e58` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x360e58` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x360e58` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x360e58` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x360e58` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x360e58` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x360e58` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x360e58` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x360e58` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x360e58` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x360e58` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x360e60` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x0, 8)` | Direct function call |
| 131 | `0x360e60` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x360e60` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x360e60` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x360e60` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x360e60` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x360e60` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x360e60` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x360e60` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x360e60` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x360e60` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x360e60` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x360e68` | **INT_EQUAL** | `(unique, 0x100001a8, 1)` | `(unique, 0x100001be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x360e68` | **CBRANCH** | `` | `(ram, 0x360df0, 1), (unique, 0x100001a8, 1)` | Conditional branch based on boolean condition |
| 144 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001a9, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001b1, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(ram, 0x9960a4, 1), (ram, 0x9960a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(ram, 0x9960ac, 4), (ram, 0x9960ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001be, 1)` | `(ram, 0x9960b8, 1), (ram, 0x9960b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001bf, 1)` | `(ram, 0x9960cc, 1), (ram, 0x9960cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001c0, 1)` | `(ram, 0x9960e0, 1), (ram, 0x9960e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001c1, 1)` | `(ram, 0x9960f4, 1), (ram, 0x9960f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001c2, 1)` | `(ram, 0x996108, 1), (ram, 0x996108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(ram, 0x99611c, 1), (ram, 0x99611c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x360e68` | **MULTIEQUAL** | `(unique, 0x100001c4, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x360e84` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x1, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 156 | `0x360e84` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x100001a9, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x360e84` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x100001b1, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x360e84` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x100001b9, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x360e84` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x100001ba, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x360e84` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x100001be, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x360e84` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x100001bf, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x360e84` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x100001c0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x360e84` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x100001c1, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x360e84` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x100001c2, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x360e84` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x100001c3, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x360e84` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x100001c4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x360e8c` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x1, 8)` | Direct function call |
| 168 | `0x360e8c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x360e8c` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x360e8c` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x360e8c` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x360e8c` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x360e8c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x360eb0` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x2, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 180 | `0x360eb0` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x10000189, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x360eb0` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x10000191, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x10000199, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x1000019a, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x1000019e, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x1000019f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x100001a0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x360eb0` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x100001a1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x360eb0` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x100001a2, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x360eb0` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x100001a3, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x360eb0` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x100001a4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x360eb8` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x2, 8)` | Direct function call |
| 192 | `0x360eb8` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x360eb8` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x360eb8` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x360eb8` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x360eb8` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x360eb8` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x360ec0` | **INT_EQUAL** | `(unique, 0x10000164, 1)` | `(unique, 0x1000017c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x360ec0` | **CBRANCH** | `` | `(ram, 0x360e00, 1), (unique, 0x10000164, 1)` | Conditional branch based on boolean condition |
| 205 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x10000165, 8)` | `(ram, 0x996068, 8), (unique, 0x10000189, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000016d, 8)` | `(ram, 0x996088, 8), (unique, 0x10000191, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x10000175, 1)` | `(ram, 0x9960a4, 1), (unique, 0x10000199, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x10000176, 4)` | `(ram, 0x9960ac, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(ram, 0x9960b8, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(ram, 0x9960cc, 1), (unique, 0x1000019f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(ram, 0x9960e0, 1), (unique, 0x100001a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(ram, 0x9960f4, 1), (unique, 0x100001a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017e, 1)` | `(ram, 0x996108, 1), (unique, 0x100001a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(ram, 0x99611c, 1), (unique, 0x100001a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x360ec0` | **MULTIEQUAL** | `(unique, 0x10000180, 1)` | `(ram, 0x99613d, 1), (unique, 0x100001a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x360edc` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x3, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 217 | `0x360edc` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x10000165, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x360edc` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x1000016d, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x360edc` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x10000175, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x360edc` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x10000176, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x360edc` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x1000017a, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x360edc` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x1000017b, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x360edc` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x1000017c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x360edc` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x1000017d, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x360edc` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x1000017e, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x360edc` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x1000017f, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x360edc` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x10000180, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x360ee4` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x3, 8)` | Direct function call |
| 229 | `0x360ee4` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x360ee4` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x360ee4` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x360ee4` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x360ee4` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x360ee4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x360f08` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x4, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 241 | `0x360f08` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x1000013d, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x360f08` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x10000145, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x360f08` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x1000014d, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x360f08` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x1000014e, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x360f08` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x10000152, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x360f08` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x10000153, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x360f08` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x10000154, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x360f08` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x10000155, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x360f08` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x10000156, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x360f08` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x10000157, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x360f08` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x10000158, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x360f10` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x4, 8)` | Direct function call |
| 253 | `0x360f10` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x360f10` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x360f10` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x360f10` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x360f10` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x360f10` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x360f10` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x360f10` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x360f10` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x360f10` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x360f10` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x360f18` | **INT_EQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x1000012a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 265 | `0x360f18` | **CBRANCH** | `` | `(ram, 0x360e10, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 266 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000111, 8)` | `(ram, 0x996068, 8), (unique, 0x1000013d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000119, 8)` | `(ram, 0x996088, 8), (unique, 0x10000145, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(ram, 0x9960a4, 1), (unique, 0x1000014d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000122, 4)` | `(ram, 0x9960ac, 4), (unique, 0x1000014e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000126, 1)` | `(ram, 0x9960b8, 1), (unique, 0x10000152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000127, 1)` | `(ram, 0x9960cc, 1), (unique, 0x10000153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000128, 1)` | `(ram, 0x9960e0, 1), (unique, 0x10000154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x10000129, 1)` | `(ram, 0x9960f4, 1), (unique, 0x10000155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x1000012a, 1)` | `(ram, 0x996108, 1), (unique, 0x10000156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x1000012b, 1)` | `(ram, 0x99611c, 1), (unique, 0x10000157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x360f18` | **MULTIEQUAL** | `(unique, 0x1000012c, 1)` | `(ram, 0x99613d, 1), (unique, 0x10000158, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x360f34` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x5, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 278 | `0x360f34` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x10000111, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x360f34` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x10000119, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x360f34` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x10000121, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x360f34` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x10000122, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x360f34` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x10000126, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x360f34` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x10000127, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x360f34` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x10000128, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x360f34` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x10000129, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x360f34` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x1000012a, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x360f34` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x1000012b, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x360f34` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x1000012c, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x360f3c` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x5, 8)` | Direct function call |
| 290 | `0x360f3c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x360f3c` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x360f3c` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x360f3c` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x360f3c` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x360f3c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x360f60` | **CALL** | `` | `(ram, 0x32e8f0, 8), (const, 0x6, 8), (const, 0x3, 8), (const, 0x1406,...` | Direct function call |
| 302 | `0x360f60` | **INDIRECT** | `(ram, 0x996068, 8)` | `(unique, 0x100000d6, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x360f60` | **INDIRECT** | `(ram, 0x996088, 8)` | `(unique, 0x100000de, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x360f60` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(unique, 0x100000e6, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x360f60` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(unique, 0x100000e7, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x360f60` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(unique, 0x100000eb, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x360f60` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(unique, 0x100000ec, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x360f60` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(unique, 0x100000ed, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x360f60` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(unique, 0x100000ee, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x360f60` | **INDIRECT** | `(ram, 0x996108, 1)` | `(unique, 0x100000ef, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x360f60` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(unique, 0x100000f0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x360f60` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x100000f1, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x360f68` | **CALL** | `` | `(ram, 0x32fcc0, 8), (const, 0x6, 8)` | Direct function call |
| 314 | `0x360f68` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x360f68` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x360f68` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x360f68` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x360f68` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x360f68` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x360f68` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x360f68` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x360f68` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x360f68` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x360f68` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x360f6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 326 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (unique, 0x100000d6, 8), (ram, 0x996068, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (unique, 0x100000de, 8), (ram, 0x996088, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (unique, 0x100000e6, 1), (ram, 0x9960a4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (unique, 0x100000e7, 4), (ram, 0x9960ac, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (unique, 0x100000eb, 1), (ram, 0x9960b8, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (unique, 0x100000ec, 1), (ram, 0x9960cc, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (unique, 0x100000ed, 1), (ram, 0x9960e0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (unique, 0x100000ee, 1), (ram, 0x9960f4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (unique, 0x100000ef, 1), (ram, 0x996108, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (unique, 0x100000f0, 1), (ram, 0x99611c, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x360f6c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (unique, 0x100000f1, 1), (ram, 0x99613d, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x360f70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x360f70` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x360f8c` | **CALL** | `` | `(ram, 0x324f60, 8), (register, 0x4000, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 350 | `0x360f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 351 | `0x360f8c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x360f8c` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 353 | `0x360f8c` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x360f8c` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 355 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x360f8c` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 357 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x360f8c` | **COPY** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 359 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x360f8c` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 361 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x360f8c` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 363 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x360f8c` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 365 | `0x360f8c` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x360f8c` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 367 | `0x360f8c` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x360f8c` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 369 | `0x360f8c` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x360f8c` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |
| 371 | `0x360f8c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x360f8c` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 373 | `0x360f90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 374 | `0x360f94` | **BRANCH** | `` | `(ram, 0x360f70, 1)` | Unconditional jump to target address |
| 375 | `0x360f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 376 | `0x360f98` | **CBRANCH** | `` | `(ram, 0x360fc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x360f9c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x360fa0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | Integer addition |
| 379 | `0x360fa4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (ram, 0x996068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (ram, 0x996088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (ram, 0x9960a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (ram, 0x9960ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (ram, 0x9960b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (ram, 0x9960cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (ram, 0x9960e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (ram, 0x9960f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (ram, 0x996108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (ram, 0x99611c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x360fa4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x360fb4` | **CALL** | `` | `(ram, 0x324f60, 8), (const, 0x6, 8), (const, 0x4, 8), (const, 0x1403,...` | Direct function call |
| 392 | `0x360fb4` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x360fb4` | **INDIRECT** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x360fb4` | **INDIRECT** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x360fb4` | **INDIRECT** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x360fb4` | **INDIRECT** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x360fb4` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x360fb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 404 | `0x360fbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 405 | `0x360fc0` | **CBRANCH** | `` | `(ram, 0x360fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 406 | `0x360fc4` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 407 | `0x360fc4` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 408 | `0x360fc4` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 409 | `0x360fc4` | **COPY** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 410 | `0x360fc4` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 411 | `0x360fc4` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 412 | `0x360fc4` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 413 | `0x360fc4` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 414 | `0x360fc4` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 415 | `0x360fc4` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |
| 416 | `0x360fc4` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 417 | `0x360fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x360fd4` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 419 | `0x360fd4` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 420 | `0x360fd4` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 421 | `0x360fd4` | **COPY** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 422 | `0x360fd4` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 423 | `0x360fd4` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 424 | `0x360fd4` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 425 | `0x360fd4` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 426 | `0x360fd4` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 427 | `0x360fd4` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |
| 428 | `0x360fd4` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 429 | `0x360fd4` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 430 | `0x360fd4` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 431 | `0x360fd4` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 432 | `0x360fd4` | **COPY** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 433 | `0x360fd4` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 434 | `0x360fd4` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 435 | `0x360fd4` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 436 | `0x360fd4` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 437 | `0x360fd4` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 438 | `0x360fd4` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |
| 439 | `0x360fd4` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 440 | `0x360fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 441 | `0x360fd4` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 442 | `0x360fd4` | **COPY** | `(ram, 0x996088, 8)` | `(ram, 0x996088, 8)` | Direct copy/assignment of a value |
| 443 | `0x360fd4` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 444 | `0x360fd4` | **COPY** | `(ram, 0x9960ac, 4)` | `(ram, 0x9960ac, 4)` | Direct copy/assignment of a value |
| 445 | `0x360fd4` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 446 | `0x360fd4` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 447 | `0x360fd4` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 448 | `0x360fd4` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 449 | `0x360fd4` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 450 | `0x360fd4` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |
| 451 | `0x360fd4` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 452 | `0x360fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 453 | `0x360fd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 454 | `0x360fdc` | **BRANCH** | `` | `(ram, 0x360f70, 1)` | Unconditional jump to target address |
| 455 | `0x360fe0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 456 | `0x360fe4` | **BRANCH** | `` | `(ram, 0x360f70, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 409 | 356 |
| uVar3 | (register, 0x4000, 8) | ? | — | 191 | 940 | 749 |
| uVar3 | (register, 0x4000, 8) | ? | — | 166 | 940 | 774 |
| uVar3 | (register, 0x4000, 8) | ? | — | 379 | 940 | 561 |
| uVar3 | (register, 0x4000, 8) | ? | — | 381 | 940 | 559 |
| uVar3 | (register, 0x4000, 8) | ? | — | 422 | 940 | 518 |
| uVar3 | (register, 0x4000, 8) | ? | — | 424 | 940 | 516 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 34 | 353 | 319 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 68 | 390 | 322 |
| lVar5 | (register, 0x4040, 8) | ? | — | 58 | 68 | 10 |
| piVar4 | (register, 0x4040, 8) | ? | — | 34 | 2149 | 2115 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 405 | 1306 | 901 |
| uVar6 | (unique, 0x100001c6, 4) | ? | — | 160 | 2148 | 1988 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 405 | 1306 | 901 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 1305 | 1306 | 1 |
| qData | (register, 0x4000, 8) | ? | — | 29 | 60 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | 0x360f70 | CALL@0x360f8c |
| uVar6 | (register, 0x40a8, 4) | 0x360fa4 | INT_ADD@0x360fb8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 49

## Decompiler AST

Nodes: 946 | Edges: 945

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360d54 | — |
| block_1 | BlockNode | B1 | 0x360dac | — |
| block_2 | BlockNode | B2 | 0x360db4 | — |
| block_3 | BlockNode | B3 | 0x360e1c | — |
| block_4 | BlockNode | B4 | 0x360fc4 | — |
| block_5 | BlockNode | B5 | 0x360fe0 | — |
| block_6 | BlockNode | B6 | 0x360fd8 | — |
| block_7 | BlockNode | B7 | 0x360f98 | — |
| block_8 | BlockNode | B8 | 0x360f9c | — |
| block_9 | BlockNode | B9 | 0x360fa4 | — |
| block_10 | BlockNode | B10 | 0x360fc4 | — |
| block_11 | BlockNode | B11 | 0x360fc4 | — |
| block_12 | BlockNode | B12 | 0x360f90 | — |
| block_13 | BlockNode | B13 | 0x360e3c | — |
| block_14 | BlockNode | B14 | 0x360dc4 | — |
| block_15 | BlockNode | B15 | 0x360dd4 | — |
| block_16 | BlockNode | B16 | 0x360e44 | — |
| block_17 | BlockNode | B17 | 0x360e68 | — |
| block_18 | BlockNode | B18 | 0x360e6c | — |
| block_19 | BlockNode | B19 | 0x360df4 | — |
| block_20 | BlockNode | B20 | 0x360e98 | — |
| block_21 | BlockNode | B21 | 0x360ec0 | — |
| block_22 | BlockNode | B22 | 0x360ec4 | — |
| block_23 | BlockNode | B23 | 0x360e04 | — |
| block_24 | BlockNode | B24 | 0x360ef0 | — |
| block_25 | BlockNode | B25 | 0x360f18 | — |
| block_26 | BlockNode | B26 | 0x360f1c | — |
| block_27 | BlockNode | B27 | 0x360e14 | — |
| block_28 | BlockNode | B28 | 0x360f48 | — |
| block_29 | BlockNode | B29 | 0x360f6c | — |
| block_30 | BlockNode | B30 | 0x360f70 | — |
| stmt_0 | StmtNode | load | 0x360d68 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ca, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x360d68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_4 | StmtNode | load | 0x360d74 | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360d74 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360d78 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360d7c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x360d80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360d80 | 7 |
| expr_15 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360d80 | 8 |
| expr_17 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x360d80 | 9 |
| expr_19 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x360d80 | 10 |
| expr_21 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x360d80 | 11 |
| expr_23 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x360d80 | 12 |
| expr_25 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x360d80 | 13 |
| expr_27 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x360d80 | 14 |
| expr_29 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x360d80 | 15 |
| expr_31 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x360d80 | 16 |
| expr_33 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x360d80 | 17 |
| expr_35 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x360d80 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x360d84 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x360d84 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x360d84 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x360d88 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001da, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x360d88 | 23 |
| expr_47 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x360d88 | 24 |
| expr_49 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x360d88 | 25 |
| expr_51 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x360d88 | 26 |
| expr_53 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x360d88 | 27 |
| expr_55 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x360d88 | 28 |
| expr_57 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x360d88 | 29 |
| expr_59 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x360d88 | 30 |
| expr_61 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x360d88 | 31 |
| expr_63 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x360d88 | 32 |
| expr_65 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x38, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x360d88 | 33 |
| expr_67 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x360d88 | 34 |
| expr_69 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x360d8c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x360d8c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x360d8c | 37 |
| expr_75 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | store | 0x360d90 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x360d90 | 39 |
| expr_79 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x360d90 | 40 |
| expr_81 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x360d90 | 41 |
| expr_83 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x360d90 | 42 |
| expr_85 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x360d90 | 43 |
| expr_87 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x360d90 | 44 |
| expr_89 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x360d90 | 45 |
| expr_91 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x360d90 | 46 |
| expr_93 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x360d90 | 47 |
| expr_95 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x3c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x360d90 | 48 |
| expr_97 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x360d90 | 49 |
| expr_99 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x3c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x360d90 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x360d9c | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f2, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x360d9c | 52 |
| expr_105 | ExprNode | (unique, 0x100001f2, 8) (ram, 0x996088, 8) | — | — |
| stmt_106 | StmtNode | call | 0x360da0 | 53 |
| expr_107 | ExprNode | None (ram, 0x330ea0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x360da0 | 54 |
| expr_109 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x49, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x360da0 | 55 |
| expr_111 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x49, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x360da0 | 56 |
| expr_113 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x49, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x360da0 | 57 |
| expr_115 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x360da0 | 58 |
| expr_117 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x360da0 | 59 |
| expr_119 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x360da0 | 60 |
| expr_121 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x49, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x360da0 | 61 |
| expr_123 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x49, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x360da0 | 62 |
| expr_125 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x49, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x360da0 | 63 |
| expr_127 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x49, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x360da0 | 64 |
| expr_129 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x49, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x360da0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c6, 4) (ram, 0x9960ac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x360da4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x360da8 | 67 |
| expr_135 | ExprNode | None (ram, 0x360e1c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x360db0 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (ram, 0x996088, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x360db0 | 69 |
| expr_139 | ExprNode | None (ram, 0x360e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x360dc0 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (ram, 0x996068, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x360dc0 | 71 |
| expr_143 | ExprNode | None (ram, 0x360e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x360dd0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (ram, 0x99613d, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x360dd0 | 73 |
| expr_147 | ExprNode | None (ram, 0x360f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x360de4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0x9960a4, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x360de4 | 75 |
| expr_151 | ExprNode | None (ram, 0x360e44, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x360df4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000188, 1) (unique, 0x1000019f, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x360df4 | 77 |
| expr_155 | ExprNode | None (ram, 0x360e98, 1), (unique, 0x10000188, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x360df4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000189, 8) (ram, 0x996068, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x360df4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000191, 8) (ram, 0x996088, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x360df4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000199, 1) (ram, 0x9960a4, 1), (unique, 0x100001b9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x360df4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000019a, 4) (ram, 0x9960ac, 4), (unique, 0x100001ba, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x360df4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019e, 1) (ram, 0x9960b8, 1), (unique, 0x100001be, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x360df4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019f, 1) (ram, 0x9960cc, 1), (unique, 0x100001bf, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x360df4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a0, 1) (ram, 0x9960e0, 1), (unique, 0x100001c0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x360df4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a1, 1) (ram, 0x9960f4, 1), (unique, 0x100001c1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x360df4 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a2, 1) (ram, 0x996108, 1), (unique, 0x100001c2, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x360df4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a3, 1) (ram, 0x99611c, 1), (unique, 0x100001c3, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x360df4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a4, 1) (ram, 0x99613d, 1), (unique, 0x100001c4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x360e04 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x10000155, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x360e04 | 90 |
| expr_181 | ExprNode | None (ram, 0x360ef0, 1), (unique, 0x1000013c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x360e04 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013d, 8) (ram, 0x996068, 8), (unique, 0x10000165, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x360e04 | 92 |
| expr_185 | ExprNode | (unique, 0x10000145, 8) (ram, 0x996088, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x360e04 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014d, 1) (ram, 0x9960a4, 1), (unique, 0x10000175, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x360e04 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014e, 4) (ram, 0x9960ac, 4), (unique, 0x10000176, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x360e04 | 95 |
| expr_191 | ExprNode | (unique, 0x10000152, 1) (ram, 0x9960b8, 1), (unique, 0x1000017a, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x360e04 | 96 |
| expr_193 | ExprNode | (unique, 0x10000153, 1) (ram, 0x9960cc, 1), (unique, 0x1000017b, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x360e04 | 97 |
| expr_195 | ExprNode | (unique, 0x10000154, 1) (ram, 0x9960e0, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x360e04 | 98 |
| expr_197 | ExprNode | (unique, 0x10000155, 1) (ram, 0x9960f4, 1), (unique, 0x1000017d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x360e04 | 99 |
| expr_199 | ExprNode | (unique, 0x10000156, 1) (ram, 0x996108, 1), (unique, 0x1000017e, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x360e04 | 100 |
| expr_201 | ExprNode | (unique, 0x10000157, 1) (ram, 0x99611c, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x360e04 | 101 |
| expr_203 | ExprNode | (unique, 0x10000158, 1) (ram, 0x99613d, 1), (unique, 0x10000180, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x360e14 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000f0, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x360e14 | 103 |
| expr_207 | ExprNode | None (ram, 0x360f6c, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x360e14 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d6, 8) (ram, 0x996068, 8), (unique, 0x10000111, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x360e14 | 105 |
| expr_211 | ExprNode | (unique, 0x100000de, 8) (ram, 0x996088, 8), (unique, 0x10000119, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x360e14 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e6, 1) (ram, 0x9960a4, 1), (unique, 0x10000121, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x360e14 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e7, 4) (ram, 0x9960ac, 4), (unique, 0x10000122, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x360e14 | 108 |
| expr_217 | ExprNode | (unique, 0x100000eb, 1) (ram, 0x9960b8, 1), (unique, 0x10000126, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x360e14 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ec, 1) (ram, 0x9960cc, 1), (unique, 0x10000127, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x360e14 | 110 |
| expr_221 | ExprNode | (unique, 0x100000ed, 1) (ram, 0x9960e0, 1), (unique, 0x10000128, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x360e14 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ee, 1) (ram, 0x9960f4, 1), (unique, 0x10000129, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x360e14 | 112 |
| expr_225 | ExprNode | (unique, 0x100000ef, 1) (ram, 0x996108, 1), (unique, 0x1000012a, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x360e14 | 113 |
| expr_227 | ExprNode | (unique, 0x100000f0, 1) (ram, 0x99611c, 1), (unique, 0x1000012b, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x360e14 | 114 |
| expr_229 | ExprNode | (unique, 0x100000f1, 1) (ram, 0x99613d, 1), (unique, 0x1000012c, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x360e38 | 115 |
| expr_231 | ExprNode | None (unique, 0x49300, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x360e3c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x360e40 | 117 |
| expr_235 | ExprNode | None (ram, 0x360f70, 1) | — | — |
| stmt_236 | StmtNode | call | 0x360e58 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e8f0, 8), (const, 0x0, 8), (const, 0x3, 8), (const, 0x1406, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x360e58 | 119 |
| expr_239 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x133, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x360e58 | 120 |
| expr_241 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x133, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x360e58 | 121 |
| expr_243 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x133, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x360e58 | 122 |
| expr_245 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x133, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x360e58 | 123 |
| expr_247 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x133, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x360e58 | 124 |
| expr_249 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x133, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x360e58 | 125 |
| expr_251 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x133, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x360e58 | 126 |
| expr_253 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x133, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x360e58 | 127 |
| expr_255 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x133, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x360e58 | 128 |
| expr_257 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x133, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x360e58 | 129 |
| expr_259 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x133, 4) | — | — |
| stmt_260 | StmtNode | call | 0x360e60 | 130 |
| expr_261 | ExprNode | None (ram, 0x32fcc0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x360e60 | 131 |
| expr_263 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x137, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x360e60 | 132 |
| expr_265 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x137, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x360e60 | 133 |
| expr_267 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x137, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x360e60 | 134 |
| expr_269 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x137, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x360e60 | 135 |
| expr_271 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x137, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x360e60 | 136 |
| expr_273 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x137, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x360e60 | 137 |
| expr_275 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x137, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x360e60 | 138 |
| expr_277 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x137, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x360e60 | 139 |
| expr_279 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x137, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x360e60 | 140 |
| expr_281 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x137, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x360e60 | 141 |
| expr_283 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x137, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x360e68 | 142 |
| expr_285 | ExprNode | (unique, 0x100001a8, 1) (unique, 0x100001be, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x360e68 | 143 |
| expr_287 | ExprNode | None (ram, 0x360df0, 1), (unique, 0x100001a8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x360e68 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a9, 8) (ram, 0x996068, 8), (ram, 0x996068, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x360e68 | 145 |
| expr_291 | ExprNode | (unique, 0x100001b1, 8) (ram, 0x996088, 8), (ram, 0x996088, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x360e68 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b9, 1) (ram, 0x9960a4, 1), (ram, 0x9960a4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x360e68 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ba, 4) (ram, 0x9960ac, 4), (ram, 0x9960ac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x360e68 | 148 |
| expr_297 | ExprNode | (unique, 0x100001be, 1) (ram, 0x9960b8, 1), (ram, 0x9960b8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x360e68 | 149 |
| expr_299 | ExprNode | (unique, 0x100001bf, 1) (ram, 0x9960cc, 1), (ram, 0x9960cc, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x360e68 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c0, 1) (ram, 0x9960e0, 1), (ram, 0x9960e0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x360e68 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c1, 1) (ram, 0x9960f4, 1), (ram, 0x9960f4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x360e68 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c2, 1) (ram, 0x996108, 1), (ram, 0x996108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x360e68 | 153 |
| expr_307 | ExprNode | (unique, 0x100001c3, 1) (ram, 0x99611c, 1), (ram, 0x99611c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x360e68 | 154 |
| expr_309 | ExprNode | (unique, 0x100001c4, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1) | — | — |
| stmt_310 | StmtNode | call | 0x360e84 | 155 |
| expr_311 | ExprNode | None (ram, 0x32e8f0, 8), (const, 0x1, 8), (const, 0x3, 8), (const, 0x1406, 8)... | — | — |
| stmt_312 | StmtNode | assignment | 0x360e84 | 156 |
| expr_313 | ExprNode | (ram, 0x996068, 8) (unique, 0x100001a9, 8), (const, 0x120, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x360e84 | 157 |
| expr_315 | ExprNode | (ram, 0x996088, 8) (unique, 0x100001b1, 8), (const, 0x120, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x360e84 | 158 |
| expr_317 | ExprNode | (ram, 0x9960a4, 1) (unique, 0x100001b9, 1), (const, 0x120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x360e84 | 159 |
| expr_319 | ExprNode | (ram, 0x9960ac, 4) (unique, 0x100001ba, 4), (const, 0x120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x360e84 | 160 |
| expr_321 | ExprNode | (ram, 0x9960b8, 1) (unique, 0x100001be, 1), (const, 0x120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x360e84 | 161 |
| expr_323 | ExprNode | (ram, 0x9960cc, 1) (unique, 0x100001bf, 1), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x360e84 | 162 |
| expr_325 | ExprNode | (ram, 0x9960e0, 1) (unique, 0x100001c0, 1), (const, 0x120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x360e84 | 163 |
| expr_327 | ExprNode | (ram, 0x9960f4, 1) (unique, 0x100001c1, 1), (const, 0x120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x360e84 | 164 |
| expr_329 | ExprNode | (ram, 0x996108, 1) (unique, 0x100001c2, 1), (const, 0x120, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x360e84 | 165 |
| expr_331 | ExprNode | (ram, 0x99611c, 1) (unique, 0x100001c3, 1), (const, 0x120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x360e84 | 166 |
| expr_333 | ExprNode | (ram, 0x99613d, 1) (unique, 0x100001c4, 1), (const, 0x120, 4) | — | — |
| stmt_334 | StmtNode | call | 0x360e8c | 167 |
| expr_335 | ExprNode | None (ram, 0x32fcc0, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x360e8c | 168 |
| expr_337 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x123, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x360e8c | 169 |
| expr_339 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x123, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x360e8c | 170 |
| expr_341 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x123, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x360e8c | 171 |
| expr_343 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x123, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x360e8c | 172 |
| expr_345 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x123, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x360e8c | 173 |
| expr_347 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x123, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x360e8c | 174 |
| expr_349 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x123, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x360e8c | 175 |
| expr_351 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x123, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x360e8c | 176 |
| expr_353 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x123, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x360e8c | 177 |
| expr_355 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x123, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x360e8c | 178 |
| expr_357 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x123, 4) | — | — |
| stmt_358 | StmtNode | call | 0x360eb0 | 179 |
| expr_359 | ExprNode | None (ram, 0x32e8f0, 8), (const, 0x2, 8), (const, 0x3, 8), (const, 0x1406, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x360eb0 | 180 |
| expr_361 | ExprNode | (ram, 0x996068, 8) (unique, 0x10000189, 8), (const, 0x10c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x360eb0 | 181 |
| expr_363 | ExprNode | (ram, 0x996088, 8) (unique, 0x10000191, 8), (const, 0x10c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x360eb0 | 182 |
| expr_365 | ExprNode | (ram, 0x9960a4, 1) (unique, 0x10000199, 1), (const, 0x10c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x360eb0 | 183 |
| expr_367 | ExprNode | (ram, 0x9960ac, 4) (unique, 0x1000019a, 4), (const, 0x10c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x360eb0 | 184 |
| expr_369 | ExprNode | (ram, 0x9960b8, 1) (unique, 0x1000019e, 1), (const, 0x10c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x360eb0 | 185 |
| expr_371 | ExprNode | (ram, 0x9960cc, 1) (unique, 0x1000019f, 1), (const, 0x10c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x360eb0 | 186 |
| expr_373 | ExprNode | (ram, 0x9960e0, 1) (unique, 0x100001a0, 1), (const, 0x10c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x360eb0 | 187 |
| expr_375 | ExprNode | (ram, 0x9960f4, 1) (unique, 0x100001a1, 1), (const, 0x10c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x360eb0 | 188 |
| expr_377 | ExprNode | (ram, 0x996108, 1) (unique, 0x100001a2, 1), (const, 0x10c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x360eb0 | 189 |
| expr_379 | ExprNode | (ram, 0x99611c, 1) (unique, 0x100001a3, 1), (const, 0x10c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x360eb0 | 190 |
| expr_381 | ExprNode | (ram, 0x99613d, 1) (unique, 0x100001a4, 1), (const, 0x10c, 4) | — | — |
| stmt_382 | StmtNode | call | 0x360eb8 | 191 |
| expr_383 | ExprNode | None (ram, 0x32fcc0, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x360eb8 | 192 |
| expr_385 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x10f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x360eb8 | 193 |
| expr_387 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0x10f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x360eb8 | 194 |
| expr_389 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0x10f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x360eb8 | 195 |
| expr_391 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0x10f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x360eb8 | 196 |
| expr_393 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0x10f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x360eb8 | 197 |
| expr_395 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1), (const, 0x10f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x360eb8 | 198 |
| expr_397 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1), (const, 0x10f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x360eb8 | 199 |
| expr_399 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1), (const, 0x10f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x360eb8 | 200 |
| expr_401 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1), (const, 0x10f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x360eb8 | 201 |
| expr_403 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1), (const, 0x10f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x360eb8 | 202 |
| expr_405 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x10f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x360ec0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000164, 1) (unique, 0x1000017c, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x360ec0 | 204 |
| expr_409 | ExprNode | None (ram, 0x360e00, 1), (unique, 0x10000164, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x360ec0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000165, 8) (ram, 0x996068, 8), (unique, 0x10000189, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x360ec0 | 206 |
| expr_413 | ExprNode | (unique, 0x1000016d, 8) (ram, 0x996088, 8), (unique, 0x10000191, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x360ec0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000175, 1) (ram, 0x9960a4, 1), (unique, 0x10000199, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x360ec0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000176, 4) (ram, 0x9960ac, 4), (unique, 0x1000019a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x360ec0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000017a, 1) (ram, 0x9960b8, 1), (unique, 0x1000019e, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x360ec0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000017b, 1) (ram, 0x9960cc, 1), (unique, 0x1000019f, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x360ec0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000017c, 1) (ram, 0x9960e0, 1), (unique, 0x100001a0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x360ec0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000017d, 1) (ram, 0x9960f4, 1), (unique, 0x100001a1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x360ec0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000017e, 1) (ram, 0x996108, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x360ec0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000017f, 1) (ram, 0x99611c, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x360ec0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000180, 1) (ram, 0x99613d, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_432 | StmtNode | call | 0x360edc | 216 |
| expr_433 | ExprNode | None (ram, 0x32e8f0, 8), (const, 0x3, 8), (const, 0x3, 8), (const, 0x1406, 8)... | — | — |
| stmt_434 | StmtNode | assignment | 0x360edc | 217 |
| expr_435 | ExprNode | (ram, 0x996068, 8) (unique, 0x10000165, 8), (const, 0xf6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x360edc | 218 |
| expr_437 | ExprNode | (ram, 0x996088, 8) (unique, 0x1000016d, 8), (const, 0xf6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x360edc | 219 |
| expr_439 | ExprNode | (ram, 0x9960a4, 1) (unique, 0x10000175, 1), (const, 0xf6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x360edc | 220 |
| expr_441 | ExprNode | (ram, 0x9960ac, 4) (unique, 0x10000176, 4), (const, 0xf6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x360edc | 221 |
| expr_443 | ExprNode | (ram, 0x9960b8, 1) (unique, 0x1000017a, 1), (const, 0xf6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x360edc | 222 |
| expr_445 | ExprNode | (ram, 0x9960cc, 1) (unique, 0x1000017b, 1), (const, 0xf6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x360edc | 223 |
| expr_447 | ExprNode | (ram, 0x9960e0, 1) (unique, 0x1000017c, 1), (const, 0xf6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x360edc | 224 |
| expr_449 | ExprNode | (ram, 0x9960f4, 1) (unique, 0x1000017d, 1), (const, 0xf6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x360edc | 225 |
| expr_451 | ExprNode | (ram, 0x996108, 1) (unique, 0x1000017e, 1), (const, 0xf6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x360edc | 226 |
| expr_453 | ExprNode | (ram, 0x99611c, 1) (unique, 0x1000017f, 1), (const, 0xf6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x360edc | 227 |
| expr_455 | ExprNode | (ram, 0x99613d, 1) (unique, 0x10000180, 1), (const, 0xf6, 4) | — | — |
| stmt_456 | StmtNode | call | 0x360ee4 | 228 |
| expr_457 | ExprNode | None (ram, 0x32fcc0, 8), (const, 0x3, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x360ee4 | 229 |
| expr_459 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0xfb, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x360ee4 | 230 |
| expr_461 | ExprNode | (ram, 0x996088, 8) (ram, 0x996088, 8), (const, 0xfb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x360ee4 | 231 |
| expr_463 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1), (const, 0xfb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x360ee4 | 232 |
| expr_465 | ExprNode | (ram, 0x9960ac, 4) (ram, 0x9960ac, 4), (const, 0xfb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x360ee4 | 233 |
| expr_467 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1), (const, 0xfb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360d68 | (unique, 0x100001ca, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ca, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360d68 | (register, 0x4040, 8) = cast((unique, 0x100001ca, 8)) | (register, 0x4040, 8) | (unique, 0x100001ca, 8) | inferred |
| 2 | 0x360d74 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x360d74 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 4 | 0x360d78 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x360d7c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x360d80 | *((register, 0x4000, 8)) = (unique, 0x100001d2, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001d2, 8) | exact |
| 7 | 0x360d80 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x33, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x33, 4) | inferred |
| 8 | 0x360d80 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x33, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x33, 4) | inferred |
| 9 | 0x360d80 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x33, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x33, 4) | inferred |
| 10 | 0x360d80 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x33, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x33, 4) | inferred |
| 11 | 0x360d80 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x33, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x33, 4) | inferred |
| 12 | 0x360d80 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x33, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x33, 4) | inferred |
| 13 | 0x360d80 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x33, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x33, 4) | inferred |
| 14 | 0x360d80 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x33, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x33, 4) | inferred |
| 15 | 0x360d80 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x33, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x33, 4) | inferred |
| 16 | 0x360d80 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x33, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x33, 4) | inferred |
| 17 | 0x360d80 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x33, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x33, 4) | inferred |
| 18 | 0x360d80 | (unique, 0x100001d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d2, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x360d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x360d84 | (register, 0x4098, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4098, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x360d84 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x360d88 | *((register, 0x4000, 8)) = (unique, 0x100001da, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001da, 8) | exact |
| 23 | 0x360d88 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x38, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x38, 4) | inferred |
| 24 | 0x360d88 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x38, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x38, 4) | inferred |
| 25 | 0x360d88 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x38, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x38, 4) | inferred |
| 26 | 0x360d88 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x38, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x38, 4) | inferred |
| 27 | 0x360d88 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x38, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x38, 4) | inferred |
| 28 | 0x360d88 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x38, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x38, 4) | inferred |
| 29 | 0x360d88 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x38, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x38, 4) | inferred |
| 30 | 0x360d88 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x38, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x38, 4) | inferred |
| 31 | 0x360d88 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x38, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x38, 4) | inferred |
| 32 | 0x360d88 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x38, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x38, 4) | inferred |
| 33 | 0x360d88 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x38, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x38, 4) | inferred |
| 34 | 0x360d88 | (unique, 0x100001da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x360d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 36 | 0x360d8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x360d8c | (unique, 0x100001e2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc200, 8) | inferred |
| 38 | 0x360d90 | *((register, 0x4000, 8)) = (unique, 0x100001ea, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001ea, 8) | exact |
| 39 | 0x360d90 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x3c, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x3c, 4) | inferred |
| 40 | 0x360d90 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x3c, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x3c, 4) | inferred |
| 41 | 0x360d90 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x3c, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x3c, 4) | inferred |
| 42 | 0x360d90 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x3c, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x3c, 4) | inferred |
| 43 | 0x360d90 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x3c, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x3c, 4) | inferred |
| 44 | 0x360d90 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x3c, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x3c, 4) | inferred |
| 45 | 0x360d90 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x3c, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x3c, 4) | inferred |
| 46 | 0x360d90 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x3c, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x3c, 4) | inferred |
| 47 | 0x360d90 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x3c, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x3c, 4) | inferred |
| 48 | 0x360d90 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x3c, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x3c, 4) | inferred |
| 49 | 0x360d90 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x3c, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x3c, 4) | inferred |
| 50 | 0x360d90 | (unique, 0x100001ea, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ea, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x360d9c | (unique, 0x24100, 8) = (unique, 0x100001f2, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x100001f2, 8), (register, 0x4040, 8) | exact |
| 52 | 0x360d9c | (unique, 0x100001f2, 8) = cast((ram, 0x996088, 8)) | (unique, 0x100001f2, 8) | (ram, 0x996088, 8) | inferred |
| 53 | 0x360da0 | (ram, 0x330ea0, 8)() |  | (ram, 0x330ea0, 8) | inferred |
| 54 | 0x360da0 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x49, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x49, 4) | inferred |
| 55 | 0x360da0 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x49, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x49, 4) | inferred |
| 56 | 0x360da0 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x49, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x49, 4) | inferred |
| 57 | 0x360da0 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x49, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x49, 4) | inferred |
| 58 | 0x360da0 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x49, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x49, 4) | inferred |
| 59 | 0x360da0 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x49, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x49, 4) | inferred |
| 60 | 0x360da0 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x49, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x49, 4) | inferred |
| 61 | 0x360da0 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x49, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x49, 4) | inferred |
| 62 | 0x360da0 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x49, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x49, 4) | inferred |
| 63 | 0x360da0 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x49, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x49, 4) | inferred |
| 64 | 0x360da0 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x49, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x49, 4) | inferred |
| 65 | 0x360da0 | (unique, 0x100001c6, 4) = copy((ram, 0x9960ac, 4)) | (unique, 0x100001c6, 4) | (ram, 0x9960ac, 4) | inferred |
| 66 | 0x360da4 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 67 | 0x360da8 | if ((register, 0x108, 1)) goto (ram, 0x360e1c, 1) |  | (ram, 0x360e1c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x360db0 | (unique, 0x31600, 1) = int_notequal((ram, 0x996088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996088, 8), (const, 0x0, 8) | inferred |
| 69 | 0x360db0 | if ((unique, 0x31600, 1)) goto (ram, 0x360e1c, 1) |  | (ram, 0x360e1c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x360dc0 | (unique, 0x31600, 1) = int_notequal((ram, 0x996068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x996068, 8), (const, 0x0, 8) | inferred |
| 71 | 0x360dc0 | if ((unique, 0x31600, 1)) goto (ram, 0x360e1c, 1) |  | (ram, 0x360e1c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x360dd0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99613d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99613d, 1), (const, 0x0, 1) | inferred |
| 73 | 0x360dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x360f6c, 1) |  | (ram, 0x360f6c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x360de4 | (unique, 0x31500, 1) = int_equal((ram, 0x9960a4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9960a4, 1), (const, 0x0, 1) | inferred |
| 75 | 0x360de4 | if ((unique, 0x31500, 1)) goto (ram, 0x360e44, 1) |  | (ram, 0x360e44, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x360df4 | (unique, 0x10000188, 1) = int_equal((unique, 0x1000019f, 1), (const, 0x0, 1)) | (unique, 0x10000188, 1) | (unique, 0x1000019f, 1), (const, 0x0, 1) | inferred |
| 77 | 0x360df4 | if ((unique, 0x10000188, 1)) goto (ram, 0x360e98, 1) |  | (ram, 0x360e98, 1), (unique, 0x10000188, 1) | inferred |
| 78 | 0x360df4 | (unique, 0x10000189, 8) = phi((ram, 0x996068, 8), (unique, 0x100001a9, 8)) | (unique, 0x10000189, 8) | (ram, 0x996068, 8), (unique, 0x100001a9, 8) | inferred |
| 79 | 0x360df4 | (unique, 0x10000191, 8) = phi((ram, 0x996088, 8), (unique, 0x100001b1, 8)) | (unique, 0x10000191, 8) | (ram, 0x996088, 8), (unique, 0x100001b1, 8) | inferred |
| 80 | 0x360df4 | (unique, 0x10000199, 1) = phi((ram, 0x9960a4, 1), (unique, 0x100001b9, 1)) | (unique, 0x10000199, 1) | (ram, 0x9960a4, 1), (unique, 0x100001b9, 1) | inferred |
| 81 | 0x360df4 | (unique, 0x1000019a, 4) = phi((ram, 0x9960ac, 4), (unique, 0x100001ba, 4)) | (unique, 0x1000019a, 4) | (ram, 0x9960ac, 4), (unique, 0x100001ba, 4) | inferred |
| 82 | 0x360df4 | (unique, 0x1000019e, 1) = phi((ram, 0x9960b8, 1), (unique, 0x100001be, 1)) | (unique, 0x1000019e, 1) | (ram, 0x9960b8, 1), (unique, 0x100001be, 1) | inferred |
| 83 | 0x360df4 | (unique, 0x1000019f, 1) = phi((ram, 0x9960cc, 1), (unique, 0x100001bf, 1)) | (unique, 0x1000019f, 1) | (ram, 0x9960cc, 1), (unique, 0x100001bf, 1) | inferred |
| 84 | 0x360df4 | (unique, 0x100001a0, 1) = phi((ram, 0x9960e0, 1), (unique, 0x100001c0, 1)) | (unique, 0x100001a0, 1) | (ram, 0x9960e0, 1), (unique, 0x100001c0, 1) | inferred |
| 85 | 0x360df4 | (unique, 0x100001a1, 1) = phi((ram, 0x9960f4, 1), (unique, 0x100001c1, 1)) | (unique, 0x100001a1, 1) | (ram, 0x9960f4, 1), (unique, 0x100001c1, 1) | inferred |
| 86 | 0x360df4 | (unique, 0x100001a2, 1) = phi((ram, 0x996108, 1), (unique, 0x100001c2, 1)) | (unique, 0x100001a2, 1) | (ram, 0x996108, 1), (unique, 0x100001c2, 1) | inferred |
| 87 | 0x360df4 | (unique, 0x100001a3, 1) = phi((ram, 0x99611c, 1), (unique, 0x100001c3, 1)) | (unique, 0x100001a3, 1) | (ram, 0x99611c, 1), (unique, 0x100001c3, 1) | inferred |
| 88 | 0x360df4 | (unique, 0x100001a4, 1) = phi((ram, 0x99613d, 1), (unique, 0x100001c4, 1)) | (unique, 0x100001a4, 1) | (ram, 0x99613d, 1), (unique, 0x100001c4, 1) | inferred |
| 89 | 0x360e04 | (unique, 0x1000013c, 1) = int_equal((unique, 0x10000155, 1), (const, 0x0, 1)) | (unique, 0x1000013c, 1) | (unique, 0x10000155, 1), (const, 0x0, 1) | inferred |
| 90 | 0x360e04 | if ((unique, 0x1000013c, 1)) goto (ram, 0x360ef0, 1) |  | (ram, 0x360ef0, 1), (unique, 0x1000013c, 1) | inferred |
| 91 | 0x360e04 | (unique, 0x1000013d, 8) = phi((ram, 0x996068, 8), (unique, 0x10000165, 8)) | (unique, 0x1000013d, 8) | (ram, 0x996068, 8), (unique, 0x10000165, 8) | inferred |
| 92 | 0x360e04 | (unique, 0x10000145, 8) = phi((ram, 0x996088, 8), (unique, 0x1000016d, 8)) | (unique, 0x10000145, 8) | (ram, 0x996088, 8), (unique, 0x1000016d, 8) | inferred |
| 93 | 0x360e04 | (unique, 0x1000014d, 1) = phi((ram, 0x9960a4, 1), (unique, 0x10000175, 1)) | (unique, 0x1000014d, 1) | (ram, 0x9960a4, 1), (unique, 0x10000175, 1) | inferred |
| 94 | 0x360e04 | (unique, 0x1000014e, 4) = phi((ram, 0x9960ac, 4), (unique, 0x10000176, 4)) | (unique, 0x1000014e, 4) | (ram, 0x9960ac, 4), (unique, 0x10000176, 4) | inferred |
| 95 | 0x360e04 | (unique, 0x10000152, 1) = phi((ram, 0x9960b8, 1), (unique, 0x1000017a, 1)) | (unique, 0x10000152, 1) | (ram, 0x9960b8, 1), (unique, 0x1000017a, 1) | inferred |
| 96 | 0x360e04 | (unique, 0x10000153, 1) = phi((ram, 0x9960cc, 1), (unique, 0x1000017b, 1)) | (unique, 0x10000153, 1) | (ram, 0x9960cc, 1), (unique, 0x1000017b, 1) | inferred |
| 97 | 0x360e04 | (unique, 0x10000154, 1) = phi((ram, 0x9960e0, 1), (unique, 0x1000017c, 1)) | (unique, 0x10000154, 1) | (ram, 0x9960e0, 1), (unique, 0x1000017c, 1) | inferred |
| 98 | 0x360e04 | (unique, 0x10000155, 1) = phi((ram, 0x9960f4, 1), (unique, 0x1000017d, 1)) | (unique, 0x10000155, 1) | (ram, 0x9960f4, 1), (unique, 0x1000017d, 1) | inferred |
| 99 | 0x360e04 | (unique, 0x10000156, 1) = phi((ram, 0x996108, 1), (unique, 0x1000017e, 1)) | (unique, 0x10000156, 1) | (ram, 0x996108, 1), (unique, 0x1000017e, 1) | inferred |
| 100 | 0x360e04 | (unique, 0x10000157, 1) = phi((ram, 0x99611c, 1), (unique, 0x1000017f, 1)) | (unique, 0x10000157, 1) | (ram, 0x99611c, 1), (unique, 0x1000017f, 1) | inferred |
| 101 | 0x360e04 | (unique, 0x10000158, 1) = phi((ram, 0x99613d, 1), (unique, 0x10000180, 1)) | (unique, 0x10000158, 1) | (ram, 0x99613d, 1), (unique, 0x10000180, 1) | inferred |
| 102 | 0x360e14 | (unique, 0x100000d5, 1) = int_equal((unique, 0x100000f0, 1), (const, 0x0, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000f0, 1), (const, 0x0, 1) | inferred |
| 103 | 0x360e14 | if ((unique, 0x100000d5, 1)) goto (ram, 0x360f6c, 1) |  | (ram, 0x360f6c, 1), (unique, 0x100000d5, 1) | inferred |
| 104 | 0x360e14 | (unique, 0x100000d6, 8) = phi((ram, 0x996068, 8), (unique, 0x10000111, 8)) | (unique, 0x100000d6, 8) | (ram, 0x996068, 8), (unique, 0x10000111, 8) | inferred |
| 105 | 0x360e14 | (unique, 0x100000de, 8) = phi((ram, 0x996088, 8), (unique, 0x10000119, 8)) | (unique, 0x100000de, 8) | (ram, 0x996088, 8), (unique, 0x10000119, 8) | inferred |
| 106 | 0x360e14 | (unique, 0x100000e6, 1) = phi((ram, 0x9960a4, 1), (unique, 0x10000121, 1)) | (unique, 0x100000e6, 1) | (ram, 0x9960a4, 1), (unique, 0x10000121, 1) | inferred |
| 107 | 0x360e14 | (unique, 0x100000e7, 4) = phi((ram, 0x9960ac, 4), (unique, 0x10000122, 4)) | (unique, 0x100000e7, 4) | (ram, 0x9960ac, 4), (unique, 0x10000122, 4) | inferred |
| 108 | 0x360e14 | (unique, 0x100000eb, 1) = phi((ram, 0x9960b8, 1), (unique, 0x10000126, 1)) | (unique, 0x100000eb, 1) | (ram, 0x9960b8, 1), (unique, 0x10000126, 1) | inferred |
| 109 | 0x360e14 | (unique, 0x100000ec, 1) = phi((ram, 0x9960cc, 1), (unique, 0x10000127, 1)) | (unique, 0x100000ec, 1) | (ram, 0x9960cc, 1), (unique, 0x10000127, 1) | inferred |
| 110 | 0x360e14 | (unique, 0x100000ed, 1) = phi((ram, 0x9960e0, 1), (unique, 0x10000128, 1)) | (unique, 0x100000ed, 1) | (ram, 0x9960e0, 1), (unique, 0x10000128, 1) | inferred |
| 111 | 0x360e14 | (unique, 0x100000ee, 1) = phi((ram, 0x9960f4, 1), (unique, 0x10000129, 1)) | (unique, 0x100000ee, 1) | (ram, 0x9960f4, 1), (unique, 0x10000129, 1) | inferred |
| 112 | 0x360e14 | (unique, 0x100000ef, 1) = phi((ram, 0x996108, 1), (unique, 0x1000012a, 1)) | (unique, 0x100000ef, 1) | (ram, 0x996108, 1), (unique, 0x1000012a, 1) | inferred |
| 113 | 0x360e14 | (unique, 0x100000f0, 1) = phi((ram, 0x99611c, 1), (unique, 0x1000012b, 1)) | (unique, 0x100000f0, 1) | (ram, 0x99611c, 1), (unique, 0x1000012b, 1) | inferred |
| 114 | 0x360e14 | (unique, 0x100000f1, 1) = phi((ram, 0x99613d, 1), (unique, 0x1000012c, 1)) | (unique, 0x100000f1, 1) | (ram, 0x99613d, 1), (unique, 0x1000012c, 1) | inferred |
| 115 | 0x360e38 | goto *((unique, 0x49300, 4)) |  | (unique, 0x49300, 4) | inferred |
| 116 | 0x360e3c | (register, 0x4000, 8) = copy((const, 0x4, 8)) | (register, 0x4000, 8) | (const, 0x4, 8) | inferred |
| 117 | 0x360e40 | branch((ram, 0x360f70, 1)) |  | (ram, 0x360f70, 1) | inferred |
| 118 | 0x360e58 | (ram, 0x32e8f0, 8)((const, 0x0, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (ram, 0x9960ac, 4)) |  | (ram, 0x32e8f0, 8), (const, 0x0, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 119 | 0x360e58 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x133, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x133, 4) | inferred |
| 120 | 0x360e58 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x133, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x133, 4) | inferred |
| 121 | 0x360e58 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x133, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x133, 4) | inferred |
| 122 | 0x360e58 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x133, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x133, 4) | inferred |
| 123 | 0x360e58 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x133, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x133, 4) | inferred |
| 124 | 0x360e58 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x133, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x133, 4) | inferred |
| 125 | 0x360e58 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x133, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x133, 4) | inferred |
| 126 | 0x360e58 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x133, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x133, 4) | inferred |
| 127 | 0x360e58 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x133, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x133, 4) | inferred |
| 128 | 0x360e58 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x133, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x133, 4) | inferred |
| 129 | 0x360e58 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x133, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x133, 4) | inferred |
| 130 | 0x360e60 | (ram, 0x32fcc0, 8)((const, 0x0, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x360e60 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x137, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x137, 4) | inferred |
| 132 | 0x360e60 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x137, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x137, 4) | inferred |
| 133 | 0x360e60 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x137, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x137, 4) | inferred |
| 134 | 0x360e60 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x137, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x137, 4) | inferred |
| 135 | 0x360e60 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x137, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x137, 4) | inferred |
| 136 | 0x360e60 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x137, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x137, 4) | inferred |
| 137 | 0x360e60 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x137, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x137, 4) | inferred |
| 138 | 0x360e60 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x137, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x137, 4) | inferred |
| 139 | 0x360e60 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x137, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x137, 4) | inferred |
| 140 | 0x360e60 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x137, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x137, 4) | inferred |
| 141 | 0x360e60 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x137, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x137, 4) | inferred |
| 142 | 0x360e68 | (unique, 0x100001a8, 1) = int_equal((unique, 0x100001be, 1), (const, 0x0, 1)) | (unique, 0x100001a8, 1) | (unique, 0x100001be, 1), (const, 0x0, 1) | inferred |
| 143 | 0x360e68 | if ((unique, 0x100001a8, 1)) goto (ram, 0x360df0, 1) |  | (ram, 0x360df0, 1), (unique, 0x100001a8, 1) | inferred |
| 144 | 0x360e68 | (unique, 0x100001a9, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8)) | (unique, 0x100001a9, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8) | inferred |
| 145 | 0x360e68 | (unique, 0x100001b1, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8)) | (unique, 0x100001b1, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8) | inferred |
| 146 | 0x360e68 | (unique, 0x100001b9, 1) = phi((ram, 0x9960a4, 1), (ram, 0x9960a4, 1)) | (unique, 0x100001b9, 1) | (ram, 0x9960a4, 1), (ram, 0x9960a4, 1) | inferred |
| 147 | 0x360e68 | (unique, 0x100001ba, 4) = phi((ram, 0x9960ac, 4), (ram, 0x9960ac, 4)) | (unique, 0x100001ba, 4) | (ram, 0x9960ac, 4), (ram, 0x9960ac, 4) | inferred |
| 148 | 0x360e68 | (unique, 0x100001be, 1) = phi((ram, 0x9960b8, 1), (ram, 0x9960b8, 1)) | (unique, 0x100001be, 1) | (ram, 0x9960b8, 1), (ram, 0x9960b8, 1) | inferred |
| 149 | 0x360e68 | (unique, 0x100001bf, 1) = phi((ram, 0x9960cc, 1), (ram, 0x9960cc, 1)) | (unique, 0x100001bf, 1) | (ram, 0x9960cc, 1), (ram, 0x9960cc, 1) | inferred |
| 150 | 0x360e68 | (unique, 0x100001c0, 1) = phi((ram, 0x9960e0, 1), (ram, 0x9960e0, 1)) | (unique, 0x100001c0, 1) | (ram, 0x9960e0, 1), (ram, 0x9960e0, 1) | inferred |
| 151 | 0x360e68 | (unique, 0x100001c1, 1) = phi((ram, 0x9960f4, 1), (ram, 0x9960f4, 1)) | (unique, 0x100001c1, 1) | (ram, 0x9960f4, 1), (ram, 0x9960f4, 1) | inferred |
| 152 | 0x360e68 | (unique, 0x100001c2, 1) = phi((ram, 0x996108, 1), (ram, 0x996108, 1)) | (unique, 0x100001c2, 1) | (ram, 0x996108, 1), (ram, 0x996108, 1) | inferred |
| 153 | 0x360e68 | (unique, 0x100001c3, 1) = phi((ram, 0x99611c, 1), (ram, 0x99611c, 1)) | (unique, 0x100001c3, 1) | (ram, 0x99611c, 1), (ram, 0x99611c, 1) | inferred |
| 154 | 0x360e68 | (unique, 0x100001c4, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (unique, 0x100001c4, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 155 | 0x360e84 | (ram, 0x32e8f0, 8)((const, 0x1, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x100001a9, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x1, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 156 | 0x360e84 | (ram, 0x996068, 8) = indirect((unique, 0x100001a9, 8), (const, 0x120, 4)) | (ram, 0x996068, 8) | (unique, 0x100001a9, 8), (const, 0x120, 4) | inferred |
| 157 | 0x360e84 | (ram, 0x996088, 8) = indirect((unique, 0x100001b1, 8), (const, 0x120, 4)) | (ram, 0x996088, 8) | (unique, 0x100001b1, 8), (const, 0x120, 4) | inferred |
| 158 | 0x360e84 | (ram, 0x9960a4, 1) = indirect((unique, 0x100001b9, 1), (const, 0x120, 4)) | (ram, 0x9960a4, 1) | (unique, 0x100001b9, 1), (const, 0x120, 4) | inferred |
| 159 | 0x360e84 | (ram, 0x9960ac, 4) = indirect((unique, 0x100001ba, 4), (const, 0x120, 4)) | (ram, 0x9960ac, 4) | (unique, 0x100001ba, 4), (const, 0x120, 4) | inferred |
| 160 | 0x360e84 | (ram, 0x9960b8, 1) = indirect((unique, 0x100001be, 1), (const, 0x120, 4)) | (ram, 0x9960b8, 1) | (unique, 0x100001be, 1), (const, 0x120, 4) | inferred |
| 161 | 0x360e84 | (ram, 0x9960cc, 1) = indirect((unique, 0x100001bf, 1), (const, 0x120, 4)) | (ram, 0x9960cc, 1) | (unique, 0x100001bf, 1), (const, 0x120, 4) | inferred |
| 162 | 0x360e84 | (ram, 0x9960e0, 1) = indirect((unique, 0x100001c0, 1), (const, 0x120, 4)) | (ram, 0x9960e0, 1) | (unique, 0x100001c0, 1), (const, 0x120, 4) | inferred |
| 163 | 0x360e84 | (ram, 0x9960f4, 1) = indirect((unique, 0x100001c1, 1), (const, 0x120, 4)) | (ram, 0x9960f4, 1) | (unique, 0x100001c1, 1), (const, 0x120, 4) | inferred |
| 164 | 0x360e84 | (ram, 0x996108, 1) = indirect((unique, 0x100001c2, 1), (const, 0x120, 4)) | (ram, 0x996108, 1) | (unique, 0x100001c2, 1), (const, 0x120, 4) | inferred |
| 165 | 0x360e84 | (ram, 0x99611c, 1) = indirect((unique, 0x100001c3, 1), (const, 0x120, 4)) | (ram, 0x99611c, 1) | (unique, 0x100001c3, 1), (const, 0x120, 4) | inferred |
| 166 | 0x360e84 | (ram, 0x99613d, 1) = indirect((unique, 0x100001c4, 1), (const, 0x120, 4)) | (ram, 0x99613d, 1) | (unique, 0x100001c4, 1), (const, 0x120, 4) | inferred |
| 167 | 0x360e8c | (ram, 0x32fcc0, 8)((const, 0x1, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x1, 8) | inferred |
| 168 | 0x360e8c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x123, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x123, 4) | inferred |
| 169 | 0x360e8c | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x123, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x123, 4) | inferred |
| 170 | 0x360e8c | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x123, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x123, 4) | inferred |
| 171 | 0x360e8c | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x123, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x123, 4) | inferred |
| 172 | 0x360e8c | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x123, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x123, 4) | inferred |
| 173 | 0x360e8c | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x123, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x123, 4) | inferred |
| 174 | 0x360e8c | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x123, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x123, 4) | inferred |
| 175 | 0x360e8c | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x123, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x123, 4) | inferred |
| 176 | 0x360e8c | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x123, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x123, 4) | inferred |
| 177 | 0x360e8c | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x123, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x123, 4) | inferred |
| 178 | 0x360e8c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x123, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x123, 4) | inferred |
| 179 | 0x360eb0 | (ram, 0x32e8f0, 8)((const, 0x2, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x10000189, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x2, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 180 | 0x360eb0 | (ram, 0x996068, 8) = indirect((unique, 0x10000189, 8), (const, 0x10c, 4)) | (ram, 0x996068, 8) | (unique, 0x10000189, 8), (const, 0x10c, 4) | inferred |
| 181 | 0x360eb0 | (ram, 0x996088, 8) = indirect((unique, 0x10000191, 8), (const, 0x10c, 4)) | (ram, 0x996088, 8) | (unique, 0x10000191, 8), (const, 0x10c, 4) | inferred |
| 182 | 0x360eb0 | (ram, 0x9960a4, 1) = indirect((unique, 0x10000199, 1), (const, 0x10c, 4)) | (ram, 0x9960a4, 1) | (unique, 0x10000199, 1), (const, 0x10c, 4) | inferred |
| 183 | 0x360eb0 | (ram, 0x9960ac, 4) = indirect((unique, 0x1000019a, 4), (const, 0x10c, 4)) | (ram, 0x9960ac, 4) | (unique, 0x1000019a, 4), (const, 0x10c, 4) | inferred |
| 184 | 0x360eb0 | (ram, 0x9960b8, 1) = indirect((unique, 0x1000019e, 1), (const, 0x10c, 4)) | (ram, 0x9960b8, 1) | (unique, 0x1000019e, 1), (const, 0x10c, 4) | inferred |
| 185 | 0x360eb0 | (ram, 0x9960cc, 1) = indirect((unique, 0x1000019f, 1), (const, 0x10c, 4)) | (ram, 0x9960cc, 1) | (unique, 0x1000019f, 1), (const, 0x10c, 4) | inferred |
| 186 | 0x360eb0 | (ram, 0x9960e0, 1) = indirect((unique, 0x100001a0, 1), (const, 0x10c, 4)) | (ram, 0x9960e0, 1) | (unique, 0x100001a0, 1), (const, 0x10c, 4) | inferred |
| 187 | 0x360eb0 | (ram, 0x9960f4, 1) = indirect((unique, 0x100001a1, 1), (const, 0x10c, 4)) | (ram, 0x9960f4, 1) | (unique, 0x100001a1, 1), (const, 0x10c, 4) | inferred |
| 188 | 0x360eb0 | (ram, 0x996108, 1) = indirect((unique, 0x100001a2, 1), (const, 0x10c, 4)) | (ram, 0x996108, 1) | (unique, 0x100001a2, 1), (const, 0x10c, 4) | inferred |
| 189 | 0x360eb0 | (ram, 0x99611c, 1) = indirect((unique, 0x100001a3, 1), (const, 0x10c, 4)) | (ram, 0x99611c, 1) | (unique, 0x100001a3, 1), (const, 0x10c, 4) | inferred |
| 190 | 0x360eb0 | (ram, 0x99613d, 1) = indirect((unique, 0x100001a4, 1), (const, 0x10c, 4)) | (ram, 0x99613d, 1) | (unique, 0x100001a4, 1), (const, 0x10c, 4) | inferred |
| 191 | 0x360eb8 | (ram, 0x32fcc0, 8)((const, 0x2, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x2, 8) | inferred |
| 192 | 0x360eb8 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x10f, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x10f, 4) | inferred |
| 193 | 0x360eb8 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x10f, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x10f, 4) | inferred |
| 194 | 0x360eb8 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x10f, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x10f, 4) | inferred |
| 195 | 0x360eb8 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x10f, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x10f, 4) | inferred |
| 196 | 0x360eb8 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x10f, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x10f, 4) | inferred |
| 197 | 0x360eb8 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x10f, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x10f, 4) | inferred |
| 198 | 0x360eb8 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x10f, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x10f, 4) | inferred |
| 199 | 0x360eb8 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x10f, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x10f, 4) | inferred |
| 200 | 0x360eb8 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x10f, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x10f, 4) | inferred |
| 201 | 0x360eb8 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x10f, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x10f, 4) | inferred |
| 202 | 0x360eb8 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x10f, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x10f, 4) | inferred |
| 203 | 0x360ec0 | (unique, 0x10000164, 1) = int_equal((unique, 0x1000017c, 1), (const, 0x0, 1)) | (unique, 0x10000164, 1) | (unique, 0x1000017c, 1), (const, 0x0, 1) | inferred |
| 204 | 0x360ec0 | if ((unique, 0x10000164, 1)) goto (ram, 0x360e00, 1) |  | (ram, 0x360e00, 1), (unique, 0x10000164, 1) | inferred |
| 205 | 0x360ec0 | (unique, 0x10000165, 8) = phi((ram, 0x996068, 8), (unique, 0x10000189, 8)) | (unique, 0x10000165, 8) | (ram, 0x996068, 8), (unique, 0x10000189, 8) | inferred |
| 206 | 0x360ec0 | (unique, 0x1000016d, 8) = phi((ram, 0x996088, 8), (unique, 0x10000191, 8)) | (unique, 0x1000016d, 8) | (ram, 0x996088, 8), (unique, 0x10000191, 8) | inferred |
| 207 | 0x360ec0 | (unique, 0x10000175, 1) = phi((ram, 0x9960a4, 1), (unique, 0x10000199, 1)) | (unique, 0x10000175, 1) | (ram, 0x9960a4, 1), (unique, 0x10000199, 1) | inferred |
| 208 | 0x360ec0 | (unique, 0x10000176, 4) = phi((ram, 0x9960ac, 4), (unique, 0x1000019a, 4)) | (unique, 0x10000176, 4) | (ram, 0x9960ac, 4), (unique, 0x1000019a, 4) | inferred |
| 209 | 0x360ec0 | (unique, 0x1000017a, 1) = phi((ram, 0x9960b8, 1), (unique, 0x1000019e, 1)) | (unique, 0x1000017a, 1) | (ram, 0x9960b8, 1), (unique, 0x1000019e, 1) | inferred |
| 210 | 0x360ec0 | (unique, 0x1000017b, 1) = phi((ram, 0x9960cc, 1), (unique, 0x1000019f, 1)) | (unique, 0x1000017b, 1) | (ram, 0x9960cc, 1), (unique, 0x1000019f, 1) | inferred |
| 211 | 0x360ec0 | (unique, 0x1000017c, 1) = phi((ram, 0x9960e0, 1), (unique, 0x100001a0, 1)) | (unique, 0x1000017c, 1) | (ram, 0x9960e0, 1), (unique, 0x100001a0, 1) | inferred |
| 212 | 0x360ec0 | (unique, 0x1000017d, 1) = phi((ram, 0x9960f4, 1), (unique, 0x100001a1, 1)) | (unique, 0x1000017d, 1) | (ram, 0x9960f4, 1), (unique, 0x100001a1, 1) | inferred |
| 213 | 0x360ec0 | (unique, 0x1000017e, 1) = phi((ram, 0x996108, 1), (unique, 0x100001a2, 1)) | (unique, 0x1000017e, 1) | (ram, 0x996108, 1), (unique, 0x100001a2, 1) | inferred |
| 214 | 0x360ec0 | (unique, 0x1000017f, 1) = phi((ram, 0x99611c, 1), (unique, 0x100001a3, 1)) | (unique, 0x1000017f, 1) | (ram, 0x99611c, 1), (unique, 0x100001a3, 1) | inferred |
| 215 | 0x360ec0 | (unique, 0x10000180, 1) = phi((ram, 0x99613d, 1), (unique, 0x100001a4, 1)) | (unique, 0x10000180, 1) | (ram, 0x99613d, 1), (unique, 0x100001a4, 1) | inferred |
| 216 | 0x360edc | (ram, 0x32e8f0, 8)((const, 0x3, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x10000165, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x3, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 217 | 0x360edc | (ram, 0x996068, 8) = indirect((unique, 0x10000165, 8), (const, 0xf6, 4)) | (ram, 0x996068, 8) | (unique, 0x10000165, 8), (const, 0xf6, 4) | inferred |
| 218 | 0x360edc | (ram, 0x996088, 8) = indirect((unique, 0x1000016d, 8), (const, 0xf6, 4)) | (ram, 0x996088, 8) | (unique, 0x1000016d, 8), (const, 0xf6, 4) | inferred |
| 219 | 0x360edc | (ram, 0x9960a4, 1) = indirect((unique, 0x10000175, 1), (const, 0xf6, 4)) | (ram, 0x9960a4, 1) | (unique, 0x10000175, 1), (const, 0xf6, 4) | inferred |
| 220 | 0x360edc | (ram, 0x9960ac, 4) = indirect((unique, 0x10000176, 4), (const, 0xf6, 4)) | (ram, 0x9960ac, 4) | (unique, 0x10000176, 4), (const, 0xf6, 4) | inferred |
| 221 | 0x360edc | (ram, 0x9960b8, 1) = indirect((unique, 0x1000017a, 1), (const, 0xf6, 4)) | (ram, 0x9960b8, 1) | (unique, 0x1000017a, 1), (const, 0xf6, 4) | inferred |
| 222 | 0x360edc | (ram, 0x9960cc, 1) = indirect((unique, 0x1000017b, 1), (const, 0xf6, 4)) | (ram, 0x9960cc, 1) | (unique, 0x1000017b, 1), (const, 0xf6, 4) | inferred |
| 223 | 0x360edc | (ram, 0x9960e0, 1) = indirect((unique, 0x1000017c, 1), (const, 0xf6, 4)) | (ram, 0x9960e0, 1) | (unique, 0x1000017c, 1), (const, 0xf6, 4) | inferred |
| 224 | 0x360edc | (ram, 0x9960f4, 1) = indirect((unique, 0x1000017d, 1), (const, 0xf6, 4)) | (ram, 0x9960f4, 1) | (unique, 0x1000017d, 1), (const, 0xf6, 4) | inferred |
| 225 | 0x360edc | (ram, 0x996108, 1) = indirect((unique, 0x1000017e, 1), (const, 0xf6, 4)) | (ram, 0x996108, 1) | (unique, 0x1000017e, 1), (const, 0xf6, 4) | inferred |
| 226 | 0x360edc | (ram, 0x99611c, 1) = indirect((unique, 0x1000017f, 1), (const, 0xf6, 4)) | (ram, 0x99611c, 1) | (unique, 0x1000017f, 1), (const, 0xf6, 4) | inferred |
| 227 | 0x360edc | (ram, 0x99613d, 1) = indirect((unique, 0x10000180, 1), (const, 0xf6, 4)) | (ram, 0x99613d, 1) | (unique, 0x10000180, 1), (const, 0xf6, 4) | inferred |
| 228 | 0x360ee4 | (ram, 0x32fcc0, 8)((const, 0x3, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x3, 8) | inferred |
| 229 | 0x360ee4 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xfb, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xfb, 4) | inferred |
| 230 | 0x360ee4 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xfb, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xfb, 4) | inferred |
| 231 | 0x360ee4 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0xfb, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0xfb, 4) | inferred |
| 232 | 0x360ee4 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0xfb, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0xfb, 4) | inferred |
| 233 | 0x360ee4 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0xfb, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0xfb, 4) | inferred |
| 234 | 0x360ee4 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0xfb, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0xfb, 4) | inferred |
| 235 | 0x360ee4 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0xfb, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0xfb, 4) | inferred |
| 236 | 0x360ee4 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0xfb, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0xfb, 4) | inferred |
| 237 | 0x360ee4 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0xfb, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0xfb, 4) | inferred |
| 238 | 0x360ee4 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0xfb, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0xfb, 4) | inferred |
| 239 | 0x360ee4 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xfb, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xfb, 4) | inferred |
| 240 | 0x360f08 | (ram, 0x32e8f0, 8)((const, 0x4, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x1000013d, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x4, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 241 | 0x360f08 | (ram, 0x996068, 8) = indirect((unique, 0x1000013d, 8), (const, 0xe0, 4)) | (ram, 0x996068, 8) | (unique, 0x1000013d, 8), (const, 0xe0, 4) | inferred |
| 242 | 0x360f08 | (ram, 0x996088, 8) = indirect((unique, 0x10000145, 8), (const, 0xe0, 4)) | (ram, 0x996088, 8) | (unique, 0x10000145, 8), (const, 0xe0, 4) | inferred |
| 243 | 0x360f08 | (ram, 0x9960a4, 1) = indirect((unique, 0x1000014d, 1), (const, 0xe0, 4)) | (ram, 0x9960a4, 1) | (unique, 0x1000014d, 1), (const, 0xe0, 4) | inferred |
| 244 | 0x360f08 | (ram, 0x9960ac, 4) = indirect((unique, 0x1000014e, 4), (const, 0xe0, 4)) | (ram, 0x9960ac, 4) | (unique, 0x1000014e, 4), (const, 0xe0, 4) | inferred |
| 245 | 0x360f08 | (ram, 0x9960b8, 1) = indirect((unique, 0x10000152, 1), (const, 0xe0, 4)) | (ram, 0x9960b8, 1) | (unique, 0x10000152, 1), (const, 0xe0, 4) | inferred |
| 246 | 0x360f08 | (ram, 0x9960cc, 1) = indirect((unique, 0x10000153, 1), (const, 0xe0, 4)) | (ram, 0x9960cc, 1) | (unique, 0x10000153, 1), (const, 0xe0, 4) | inferred |
| 247 | 0x360f08 | (ram, 0x9960e0, 1) = indirect((unique, 0x10000154, 1), (const, 0xe0, 4)) | (ram, 0x9960e0, 1) | (unique, 0x10000154, 1), (const, 0xe0, 4) | inferred |
| 248 | 0x360f08 | (ram, 0x9960f4, 1) = indirect((unique, 0x10000155, 1), (const, 0xe0, 4)) | (ram, 0x9960f4, 1) | (unique, 0x10000155, 1), (const, 0xe0, 4) | inferred |
| 249 | 0x360f08 | (ram, 0x996108, 1) = indirect((unique, 0x10000156, 1), (const, 0xe0, 4)) | (ram, 0x996108, 1) | (unique, 0x10000156, 1), (const, 0xe0, 4) | inferred |
| 250 | 0x360f08 | (ram, 0x99611c, 1) = indirect((unique, 0x10000157, 1), (const, 0xe0, 4)) | (ram, 0x99611c, 1) | (unique, 0x10000157, 1), (const, 0xe0, 4) | inferred |
| 251 | 0x360f08 | (ram, 0x99613d, 1) = indirect((unique, 0x10000158, 1), (const, 0xe0, 4)) | (ram, 0x99613d, 1) | (unique, 0x10000158, 1), (const, 0xe0, 4) | inferred |
| 252 | 0x360f10 | (ram, 0x32fcc0, 8)((const, 0x4, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x4, 8) | inferred |
| 253 | 0x360f10 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xe3, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xe3, 4) | inferred |
| 254 | 0x360f10 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xe3, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xe3, 4) | inferred |
| 255 | 0x360f10 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0xe3, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0xe3, 4) | inferred |
| 256 | 0x360f10 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0xe3, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0xe3, 4) | inferred |
| 257 | 0x360f10 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0xe3, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0xe3, 4) | inferred |
| 258 | 0x360f10 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0xe3, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0xe3, 4) | inferred |
| 259 | 0x360f10 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0xe3, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0xe3, 4) | inferred |
| 260 | 0x360f10 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0xe3, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0xe3, 4) | inferred |
| 261 | 0x360f10 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0xe3, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0xe3, 4) | inferred |
| 262 | 0x360f10 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0xe3, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0xe3, 4) | inferred |
| 263 | 0x360f10 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xe3, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xe3, 4) | inferred |
| 264 | 0x360f18 | (unique, 0x10000110, 1) = int_equal((unique, 0x1000012a, 1), (const, 0x0, 1)) | (unique, 0x10000110, 1) | (unique, 0x1000012a, 1), (const, 0x0, 1) | inferred |
| 265 | 0x360f18 | if ((unique, 0x10000110, 1)) goto (ram, 0x360e10, 1) |  | (ram, 0x360e10, 1), (unique, 0x10000110, 1) | inferred |
| 266 | 0x360f18 | (unique, 0x10000111, 8) = phi((ram, 0x996068, 8), (unique, 0x1000013d, 8)) | (unique, 0x10000111, 8) | (ram, 0x996068, 8), (unique, 0x1000013d, 8) | inferred |
| 267 | 0x360f18 | (unique, 0x10000119, 8) = phi((ram, 0x996088, 8), (unique, 0x10000145, 8)) | (unique, 0x10000119, 8) | (ram, 0x996088, 8), (unique, 0x10000145, 8) | inferred |
| 268 | 0x360f18 | (unique, 0x10000121, 1) = phi((ram, 0x9960a4, 1), (unique, 0x1000014d, 1)) | (unique, 0x10000121, 1) | (ram, 0x9960a4, 1), (unique, 0x1000014d, 1) | inferred |
| 269 | 0x360f18 | (unique, 0x10000122, 4) = phi((ram, 0x9960ac, 4), (unique, 0x1000014e, 4)) | (unique, 0x10000122, 4) | (ram, 0x9960ac, 4), (unique, 0x1000014e, 4) | inferred |
| 270 | 0x360f18 | (unique, 0x10000126, 1) = phi((ram, 0x9960b8, 1), (unique, 0x10000152, 1)) | (unique, 0x10000126, 1) | (ram, 0x9960b8, 1), (unique, 0x10000152, 1) | inferred |
| 271 | 0x360f18 | (unique, 0x10000127, 1) = phi((ram, 0x9960cc, 1), (unique, 0x10000153, 1)) | (unique, 0x10000127, 1) | (ram, 0x9960cc, 1), (unique, 0x10000153, 1) | inferred |
| 272 | 0x360f18 | (unique, 0x10000128, 1) = phi((ram, 0x9960e0, 1), (unique, 0x10000154, 1)) | (unique, 0x10000128, 1) | (ram, 0x9960e0, 1), (unique, 0x10000154, 1) | inferred |
| 273 | 0x360f18 | (unique, 0x10000129, 1) = phi((ram, 0x9960f4, 1), (unique, 0x10000155, 1)) | (unique, 0x10000129, 1) | (ram, 0x9960f4, 1), (unique, 0x10000155, 1) | inferred |
| 274 | 0x360f18 | (unique, 0x1000012a, 1) = phi((ram, 0x996108, 1), (unique, 0x10000156, 1)) | (unique, 0x1000012a, 1) | (ram, 0x996108, 1), (unique, 0x10000156, 1) | inferred |
| 275 | 0x360f18 | (unique, 0x1000012b, 1) = phi((ram, 0x99611c, 1), (unique, 0x10000157, 1)) | (unique, 0x1000012b, 1) | (ram, 0x99611c, 1), (unique, 0x10000157, 1) | inferred |
| 276 | 0x360f18 | (unique, 0x1000012c, 1) = phi((ram, 0x99613d, 1), (unique, 0x10000158, 1)) | (unique, 0x1000012c, 1) | (ram, 0x99613d, 1), (unique, 0x10000158, 1) | inferred |
| 277 | 0x360f34 | (ram, 0x32e8f0, 8)((const, 0x5, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x10000111, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x5, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 278 | 0x360f34 | (ram, 0x996068, 8) = indirect((unique, 0x10000111, 8), (const, 0xcc, 4)) | (ram, 0x996068, 8) | (unique, 0x10000111, 8), (const, 0xcc, 4) | inferred |
| 279 | 0x360f34 | (ram, 0x996088, 8) = indirect((unique, 0x10000119, 8), (const, 0xcc, 4)) | (ram, 0x996088, 8) | (unique, 0x10000119, 8), (const, 0xcc, 4) | inferred |
| 280 | 0x360f34 | (ram, 0x9960a4, 1) = indirect((unique, 0x10000121, 1), (const, 0xcc, 4)) | (ram, 0x9960a4, 1) | (unique, 0x10000121, 1), (const, 0xcc, 4) | inferred |
| 281 | 0x360f34 | (ram, 0x9960ac, 4) = indirect((unique, 0x10000122, 4), (const, 0xcc, 4)) | (ram, 0x9960ac, 4) | (unique, 0x10000122, 4), (const, 0xcc, 4) | inferred |
| 282 | 0x360f34 | (ram, 0x9960b8, 1) = indirect((unique, 0x10000126, 1), (const, 0xcc, 4)) | (ram, 0x9960b8, 1) | (unique, 0x10000126, 1), (const, 0xcc, 4) | inferred |
| 283 | 0x360f34 | (ram, 0x9960cc, 1) = indirect((unique, 0x10000127, 1), (const, 0xcc, 4)) | (ram, 0x9960cc, 1) | (unique, 0x10000127, 1), (const, 0xcc, 4) | inferred |
| 284 | 0x360f34 | (ram, 0x9960e0, 1) = indirect((unique, 0x10000128, 1), (const, 0xcc, 4)) | (ram, 0x9960e0, 1) | (unique, 0x10000128, 1), (const, 0xcc, 4) | inferred |
| 285 | 0x360f34 | (ram, 0x9960f4, 1) = indirect((unique, 0x10000129, 1), (const, 0xcc, 4)) | (ram, 0x9960f4, 1) | (unique, 0x10000129, 1), (const, 0xcc, 4) | inferred |
| 286 | 0x360f34 | (ram, 0x996108, 1) = indirect((unique, 0x1000012a, 1), (const, 0xcc, 4)) | (ram, 0x996108, 1) | (unique, 0x1000012a, 1), (const, 0xcc, 4) | inferred |
| 287 | 0x360f34 | (ram, 0x99611c, 1) = indirect((unique, 0x1000012b, 1), (const, 0xcc, 4)) | (ram, 0x99611c, 1) | (unique, 0x1000012b, 1), (const, 0xcc, 4) | inferred |
| 288 | 0x360f34 | (ram, 0x99613d, 1) = indirect((unique, 0x1000012c, 1), (const, 0xcc, 4)) | (ram, 0x99613d, 1) | (unique, 0x1000012c, 1), (const, 0xcc, 4) | inferred |
| 289 | 0x360f3c | (ram, 0x32fcc0, 8)((const, 0x5, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x5, 8) | inferred |
| 290 | 0x360f3c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xcf, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xcf, 4) | inferred |
| 291 | 0x360f3c | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xcf, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xcf, 4) | inferred |
| 292 | 0x360f3c | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0xcf, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0xcf, 4) | inferred |
| 293 | 0x360f3c | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0xcf, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0xcf, 4) | inferred |
| 294 | 0x360f3c | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0xcf, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0xcf, 4) | inferred |
| 295 | 0x360f3c | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0xcf, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0xcf, 4) | inferred |
| 296 | 0x360f3c | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0xcf, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0xcf, 4) | inferred |
| 297 | 0x360f3c | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0xcf, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0xcf, 4) | inferred |
| 298 | 0x360f3c | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0xcf, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0xcf, 4) | inferred |
| 299 | 0x360f3c | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0xcf, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0xcf, 4) | inferred |
| 300 | 0x360f3c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xcf, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xcf, 4) | inferred |
| 301 | 0x360f60 | (ram, 0x32e8f0, 8)((const, 0x6, 8), (const, 0x3, 8), (const, 0x1406, 8), (const, 0x0, 8), (unique, 0x100001c6, 4), (unique, 0x100000d6, 8)) |  | (ram, 0x32e8f0, 8), (const, 0x6, 8), (const, 0x3, 8), (const, 0x140... | inferred |
| 302 | 0x360f60 | (ram, 0x996068, 8) = indirect((unique, 0x100000d6, 8), (const, 0xa0, 4)) | (ram, 0x996068, 8) | (unique, 0x100000d6, 8), (const, 0xa0, 4) | inferred |
| 303 | 0x360f60 | (ram, 0x996088, 8) = indirect((unique, 0x100000de, 8), (const, 0xa0, 4)) | (ram, 0x996088, 8) | (unique, 0x100000de, 8), (const, 0xa0, 4) | inferred |
| 304 | 0x360f60 | (ram, 0x9960a4, 1) = indirect((unique, 0x100000e6, 1), (const, 0xa0, 4)) | (ram, 0x9960a4, 1) | (unique, 0x100000e6, 1), (const, 0xa0, 4) | inferred |
| 305 | 0x360f60 | (ram, 0x9960ac, 4) = indirect((unique, 0x100000e7, 4), (const, 0xa0, 4)) | (ram, 0x9960ac, 4) | (unique, 0x100000e7, 4), (const, 0xa0, 4) | inferred |
| 306 | 0x360f60 | (ram, 0x9960b8, 1) = indirect((unique, 0x100000eb, 1), (const, 0xa0, 4)) | (ram, 0x9960b8, 1) | (unique, 0x100000eb, 1), (const, 0xa0, 4) | inferred |
| 307 | 0x360f60 | (ram, 0x9960cc, 1) = indirect((unique, 0x100000ec, 1), (const, 0xa0, 4)) | (ram, 0x9960cc, 1) | (unique, 0x100000ec, 1), (const, 0xa0, 4) | inferred |
| 308 | 0x360f60 | (ram, 0x9960e0, 1) = indirect((unique, 0x100000ed, 1), (const, 0xa0, 4)) | (ram, 0x9960e0, 1) | (unique, 0x100000ed, 1), (const, 0xa0, 4) | inferred |
| 309 | 0x360f60 | (ram, 0x9960f4, 1) = indirect((unique, 0x100000ee, 1), (const, 0xa0, 4)) | (ram, 0x9960f4, 1) | (unique, 0x100000ee, 1), (const, 0xa0, 4) | inferred |
| 310 | 0x360f60 | (ram, 0x996108, 1) = indirect((unique, 0x100000ef, 1), (const, 0xa0, 4)) | (ram, 0x996108, 1) | (unique, 0x100000ef, 1), (const, 0xa0, 4) | inferred |
| 311 | 0x360f60 | (ram, 0x99611c, 1) = indirect((unique, 0x100000f0, 1), (const, 0xa0, 4)) | (ram, 0x99611c, 1) | (unique, 0x100000f0, 1), (const, 0xa0, 4) | inferred |
| 312 | 0x360f60 | (ram, 0x99613d, 1) = indirect((unique, 0x100000f1, 1), (const, 0xa0, 4)) | (ram, 0x99613d, 1) | (unique, 0x100000f1, 1), (const, 0xa0, 4) | inferred |
| 313 | 0x360f68 | (ram, 0x32fcc0, 8)((const, 0x6, 8)) |  | (ram, 0x32fcc0, 8), (const, 0x6, 8) | inferred |
| 314 | 0x360f68 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xa5, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xa5, 4) | inferred |
| 315 | 0x360f68 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xa5, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xa5, 4) | inferred |
| 316 | 0x360f68 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0xa5, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0xa5, 4) | inferred |
| 317 | 0x360f68 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0xa5, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0xa5, 4) | inferred |
| 318 | 0x360f68 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0xa5, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0xa5, 4) | inferred |
| 319 | 0x360f68 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0xa5, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0xa5, 4) | inferred |
| 320 | 0x360f68 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0xa5, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0xa5, 4) | inferred |
| 321 | 0x360f68 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0xa5, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0xa5, 4) | inferred |
| 322 | 0x360f68 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0xa5, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0xa5, 4) | inferred |
| 323 | 0x360f68 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0xa5, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0xa5, 4) | inferred |
| 324 | 0x360f68 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xa5, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xa5, 4) | inferred |
| 325 | 0x360f6c | (register, 0x4000, 8) = copy((const, 0x5, 8)) | (register, 0x4000, 8) | (const, 0x5, 8) | inferred |
| 326 | 0x360f6c | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (unique, 0x100000d6, 8), (ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (unique, 0x100000d6, 8), (ram, 0x996068, 8), (r... | inferred |
| 327 | 0x360f6c | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (unique, 0x100000de, 8), (ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (unique, 0x100000de, 8), (ram, 0x996088, 8), (r... | inferred |
| 328 | 0x360f6c | (ram, 0x9960a4, 1) = phi((ram, 0x9960a4, 1), (unique, 0x100000e6, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (unique, 0x100000e6, 1), (ram, 0x9960a4, 1), (r... | inferred |
| 329 | 0x360f6c | (ram, 0x9960ac, 4) = phi((ram, 0x9960ac, 4), (unique, 0x100000e7, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (unique, 0x100000e7, 4), (ram, 0x9960ac, 4), (r... | inferred |
| 330 | 0x360f6c | (ram, 0x9960b8, 1) = phi((ram, 0x9960b8, 1), (unique, 0x100000eb, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (unique, 0x100000eb, 1), (ram, 0x9960b8, 1), (r... | inferred |
| 331 | 0x360f6c | (ram, 0x9960cc, 1) = phi((ram, 0x9960cc, 1), (unique, 0x100000ec, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (unique, 0x100000ec, 1), (ram, 0x9960cc, 1), (r... | inferred |
| 332 | 0x360f6c | (ram, 0x9960e0, 1) = phi((ram, 0x9960e0, 1), (unique, 0x100000ed, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (unique, 0x100000ed, 1), (ram, 0x9960e0, 1), (r... | inferred |
| 333 | 0x360f6c | (ram, 0x9960f4, 1) = phi((ram, 0x9960f4, 1), (unique, 0x100000ee, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (unique, 0x100000ee, 1), (ram, 0x9960f4, 1), (r... | inferred |
| 334 | 0x360f6c | (ram, 0x996108, 1) = phi((ram, 0x996108, 1), (unique, 0x100000ef, 1), (ram, 0x996108, 1), (ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (unique, 0x100000ef, 1), (ram, 0x996108, 1), (r... | inferred |
| 335 | 0x360f6c | (ram, 0x99611c, 1) = phi((ram, 0x99611c, 1), (unique, 0x100000f0, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (unique, 0x100000f0, 1), (ram, 0x99611c, 1), (r... | inferred |
| 336 | 0x360f6c | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (unique, 0x100000f1, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (unique, 0x100000f1, 1), (ram, 0x99613d, 1), (r... | inferred |
| 337 | 0x360f70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 338 | 0x360f70 | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0x996068, 8), (ram, 0... | inferred |
| 339 | 0x360f70 | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0x996088, 8), (ram, 0... | inferred |
| 340 | 0x360f70 | (ram, 0x9960a4, 1) = phi((ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0x9960a4, 1), (ram, 0... | inferred |
| 341 | 0x360f70 | (ram, 0x9960ac, 4) = phi((ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0x9960ac, 4), (ram, 0... | inferred |
| 342 | 0x360f70 | (ram, 0x9960b8, 1) = phi((ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0x9960b8, 1), (ram, 0... | inferred |
| 343 | 0x360f70 | (ram, 0x9960cc, 1) = phi((ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0x9960cc, 1), (ram, 0... | inferred |
| 344 | 0x360f70 | (ram, 0x9960e0, 1) = phi((ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0x9960e0, 1), (ram, 0... | inferred |
| 345 | 0x360f70 | (ram, 0x9960f4, 1) = phi((ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0x9960f4, 1), (ram, 0... | inferred |
| 346 | 0x360f70 | (ram, 0x996108, 1) = phi((ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0x996108, 1), (ram, 0... | inferred |
| 347 | 0x360f70 | (ram, 0x99611c, 1) = phi((ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0x99611c, 1), (ram, 0... | inferred |
| 348 | 0x360f70 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0... | inferred |
| 349 | 0x360f8c | (ram, 0x324f60, 8)((register, 0x4000, 8), (register, 0x4098, 8), (const, 0x1403, 8), (unique, 0x24100, 8)) |  | (ram, 0x324f60, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 350 | 0x360f8c | return  |  | (const, 0x0, 8) | inferred |
| 351 | 0x360f8c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0xbf, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0xbf, 4) | inferred |
| 352 | 0x360f8c | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 353 | 0x360f8c | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0xbf, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0xbf, 4) | inferred |
| 354 | 0x360f8c | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 355 | 0x360f8c | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0xbf, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0xbf, 4) | inferred |
| 356 | 0x360f8c | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 357 | 0x360f8c | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0xbf, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0xbf, 4) | inferred |
| 358 | 0x360f8c | (ram, 0x9960ac, 4) = copy((ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4) | inferred |
| 359 | 0x360f8c | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0xbf, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0xbf, 4) | inferred |
| 360 | 0x360f8c | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 361 | 0x360f8c | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0xbf, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0xbf, 4) | inferred |
| 362 | 0x360f8c | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 363 | 0x360f8c | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0xbf, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0xbf, 4) | inferred |
| 364 | 0x360f8c | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 365 | 0x360f8c | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0xbf, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0xbf, 4) | inferred |
| 366 | 0x360f8c | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 367 | 0x360f8c | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0xbf, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0xbf, 4) | inferred |
| 368 | 0x360f8c | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 369 | 0x360f8c | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0xbf, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0xbf, 4) | inferred |
| 370 | 0x360f8c | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |
| 371 | 0x360f8c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xbf, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xbf, 4) | inferred |
| 372 | 0x360f8c | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 373 | 0x360f90 | (register, 0x4000, 8) = copy((const, 0x6, 8)) | (register, 0x4000, 8) | (const, 0x6, 8) | inferred |
| 374 | 0x360f94 | branch((ram, 0x360f70, 1)) |  | (ram, 0x360f70, 1) | inferred |
| 375 | 0x360f98 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 376 | 0x360f98 | if ((unique, 0x31500, 1)) goto (ram, 0x360fc4, 1) |  | (ram, 0x360fc4, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x360f9c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 378 | 0x360fa0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4098, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | exact |
| 379 | 0x360fa4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 380 | 0x360fa4 | (ram, 0x996068, 8) = phi((ram, 0x996068, 8), (ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (ram, 0x996068, 8) | inferred |
| 381 | 0x360fa4 | (ram, 0x996088, 8) = phi((ram, 0x996088, 8), (ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (ram, 0x996088, 8) | inferred |
| 382 | 0x360fa4 | (ram, 0x9960a4, 1) = phi((ram, 0x9960a4, 1), (ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (ram, 0x9960a4, 1) | inferred |
| 383 | 0x360fa4 | (ram, 0x9960ac, 4) = phi((ram, 0x9960ac, 4), (ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (ram, 0x9960ac, 4) | inferred |
| 384 | 0x360fa4 | (ram, 0x9960b8, 1) = phi((ram, 0x9960b8, 1), (ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (ram, 0x9960b8, 1) | inferred |
| 385 | 0x360fa4 | (ram, 0x9960cc, 1) = phi((ram, 0x9960cc, 1), (ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (ram, 0x9960cc, 1) | inferred |
| 386 | 0x360fa4 | (ram, 0x9960e0, 1) = phi((ram, 0x9960e0, 1), (ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (ram, 0x9960e0, 1) | inferred |
| 387 | 0x360fa4 | (ram, 0x9960f4, 1) = phi((ram, 0x9960f4, 1), (ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (ram, 0x9960f4, 1) | inferred |
| 388 | 0x360fa4 | (ram, 0x996108, 1) = phi((ram, 0x996108, 1), (ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (ram, 0x996108, 1) | inferred |
| 389 | 0x360fa4 | (ram, 0x99611c, 1) = phi((ram, 0x99611c, 1), (ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (ram, 0x99611c, 1) | inferred |
| 390 | 0x360fa4 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 391 | 0x360fb4 | (ram, 0x324f60, 8)((const, 0x6, 8), (const, 0x4, 8), (const, 0x1403, 8), (unique, 0x24100, 8)) |  | (ram, 0x324f60, 8), (const, 0x6, 8), (const, 0x4, 8), (const, 0x140... | inferred |
| 392 | 0x360fb4 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x191, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x191, 4) | inferred |
| 393 | 0x360fb4 | (ram, 0x996088, 8) = indirect((ram, 0x996088, 8), (const, 0x191, 4)) | (ram, 0x996088, 8) | (ram, 0x996088, 8), (const, 0x191, 4) | inferred |
| 394 | 0x360fb4 | (ram, 0x9960a4, 1) = indirect((ram, 0x9960a4, 1), (const, 0x191, 4)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1), (const, 0x191, 4) | inferred |
| 395 | 0x360fb4 | (ram, 0x9960ac, 4) = indirect((ram, 0x9960ac, 4), (const, 0x191, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4), (const, 0x191, 4) | inferred |
| 396 | 0x360fb4 | (ram, 0x9960b8, 1) = indirect((ram, 0x9960b8, 1), (const, 0x191, 4)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1), (const, 0x191, 4) | inferred |
| 397 | 0x360fb4 | (ram, 0x9960cc, 1) = indirect((ram, 0x9960cc, 1), (const, 0x191, 4)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1), (const, 0x191, 4) | inferred |
| 398 | 0x360fb4 | (ram, 0x9960e0, 1) = indirect((ram, 0x9960e0, 1), (const, 0x191, 4)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1), (const, 0x191, 4) | inferred |
| 399 | 0x360fb4 | (ram, 0x9960f4, 1) = indirect((ram, 0x9960f4, 1), (const, 0x191, 4)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1), (const, 0x191, 4) | inferred |
| 400 | 0x360fb4 | (ram, 0x996108, 1) = indirect((ram, 0x996108, 1), (const, 0x191, 4)) | (ram, 0x996108, 1) | (ram, 0x996108, 1), (const, 0x191, 4) | inferred |
| 401 | 0x360fb4 | (ram, 0x99611c, 1) = indirect((ram, 0x99611c, 1), (const, 0x191, 4)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1), (const, 0x191, 4) | inferred |
| 402 | 0x360fb4 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x191, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x191, 4) | inferred |
| 403 | 0x360fb8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 404 | 0x360fbc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 405 | 0x360fc0 | if ((register, 0x105, 1)) goto (ram, 0x360fa4, 1) |  | (ram, 0x360fa4, 1), (register, 0x105, 1) | inferred |
| 406 | 0x360fc4 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 407 | 0x360fc4 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 408 | 0x360fc4 | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 409 | 0x360fc4 | (ram, 0x9960ac, 4) = copy((ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4) | inferred |
| 410 | 0x360fc4 | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 411 | 0x360fc4 | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 412 | 0x360fc4 | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 413 | 0x360fc4 | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 414 | 0x360fc4 | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 415 | 0x360fc4 | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |
| 416 | 0x360fc4 | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 417 | 0x360fd4 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x360fd4 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 419 | 0x360fd4 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 420 | 0x360fd4 | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 421 | 0x360fd4 | (ram, 0x9960ac, 4) = copy((ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4) | inferred |
| 422 | 0x360fd4 | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 423 | 0x360fd4 | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 424 | 0x360fd4 | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 425 | 0x360fd4 | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 426 | 0x360fd4 | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 427 | 0x360fd4 | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |
| 428 | 0x360fd4 | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 429 | 0x360fd4 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 430 | 0x360fd4 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 431 | 0x360fd4 | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 432 | 0x360fd4 | (ram, 0x9960ac, 4) = copy((ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4) | inferred |
| 433 | 0x360fd4 | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 434 | 0x360fd4 | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 435 | 0x360fd4 | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 436 | 0x360fd4 | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 437 | 0x360fd4 | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 438 | 0x360fd4 | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |
| 439 | 0x360fd4 | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 440 | 0x360fd4 | return  |  | (const, 0x0, 8) | inferred |
| 441 | 0x360fd4 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 442 | 0x360fd4 | (ram, 0x996088, 8) = copy((ram, 0x996088, 8)) | (ram, 0x996088, 8) | (ram, 0x996088, 8) | inferred |
| 443 | 0x360fd4 | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 444 | 0x360fd4 | (ram, 0x9960ac, 4) = copy((ram, 0x9960ac, 4)) | (ram, 0x9960ac, 4) | (ram, 0x9960ac, 4) | inferred |
| 445 | 0x360fd4 | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 446 | 0x360fd4 | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 447 | 0x360fd4 | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 448 | 0x360fd4 | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 449 | 0x360fd4 | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 450 | 0x360fd4 | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |
| 451 | 0x360fd4 | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 452 | 0x360fd4 | return  |  | (const, 0x0, 8) | inferred |
| 453 | 0x360fd8 | (register, 0x4000, 8) = copy((const, 0x1, 8)) | (register, 0x4000, 8) | (const, 0x1, 8) | inferred |
| 454 | 0x360fdc | branch((ram, 0x360f70, 1)) |  | (ram, 0x360f70, 1) | inferred |
| 455 | 0x360fe0 | (register, 0x4000, 8) = copy((const, 0x3, 8)) | (register, 0x4000, 8) | (const, 0x3, 8) | inferred |
| 456 | 0x360fe4 | branch((ram, 0x360f70, 1)) |  | (ram, 0x360f70, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x360d54\n0x360da8"]
    BB1["Block 1\n0x360dac\n0x360db0"]
    BB2["Block 2\n0x360db4\n0x360dc0"]
    BB3["Block 3\n0x360e1c\n0x360e38"]
    BB4["Block 4\n0x360fc4\n0x360fd4"]
    BB5["Block 5\n0x360fe0\n0x360fe4"]
    BB6["Block 6\n0x360fd8\n0x360fdc"]
    BB7["Block 7\n0x360f98\n0x360f98"]
    BB8["Block 8\n0x360f9c\n0x360fa0"]
    BB9["Block 9\n0x360fa4\n0x360fc0"]
    BB10["Block 10\n0x360fc4\n0x360fd4"]
    BB11["Block 11\n0x360fc4\n0x360fd4"]
    BB12["Block 12\n0x360f90\n0x360f94"]
    BB13["Block 13\n0x360e3c\n0x360e40"]
    BB14["Block 14\n0x360dc4\n0x360dd0"]
    BB15["Block 15\n0x360dd4\n0x360de4"]
    BB16["Block 16\n0x360e44\n0x360e68"]
    BB17["Block 17\n0x360e68\n0x360e68"]
    BB18["Block 18\n0x360e6c\n0x360e94"]
    BB19["Block 19\n0x360df4\n0x360df4"]
    BB20["Block 20\n0x360e98\n0x360ec0"]
    BB21["Block 21\n0x360ec0\n0x360ec0"]
    BB22["Block 22\n0x360ec4\n0x360eec"]
    BB23["Block 23\n0x360e04\n0x360e04"]
    BB24["Block 24\n0x360ef0\n0x360f18"]
    BB25["Block 25\n0x360f18\n0x360f18"]
    BB26["Block 26\n0x360f1c\n0x360f44"]
    BB27["Block 27\n0x360e14\n0x360e14"]
    BB28["Block 28\n0x360f48\n0x360f68"]
    BB29["Block 29\n0x360f6c\n0x360f6c"]
    BB30["Block 30\n0x360f70\n0x360f8c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB29
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB11
    BB5 -->|"fallthrough"| BB30
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB9
    BB12 -->|"fallthrough"| BB30
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB29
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
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360d54 | 0x360da8 | 0 | 2 |
| 1 | 0x360dac | 0x360db0 | 1 | 2 |
| 2 | 0x360db4 | 0x360dc0 | 1 | 2 |
| 3 | 0x360e1c | 0x360e38 | 3 | 7 |
| 4 | 0x360fc4 | 0x360fd4 | 1 | 0 |
| 5 | 0x360fe0 | 0x360fe4 | 1 | 1 |
| 6 | 0x360fd8 | 0x360fdc | 1 | 1 |
| 7 | 0x360f98 | 0x360f98 | 1 | 2 |
| 8 | 0x360f9c | 0x360fa0 | 1 | 1 |
| 9 | 0x360fa4 | 0x360fc0 | 2 | 2 |
| 10 | 0x360fc4 | 0x360fd4 | 1 | 0 |
| 11 | 0x360fc4 | 0x360fd4 | 1 | 0 |
| 12 | 0x360f90 | 0x360f94 | 1 | 1 |
| 13 | 0x360e3c | 0x360e40 | 1 | 1 |
| 14 | 0x360dc4 | 0x360dd0 | 1 | 2 |
| 15 | 0x360dd4 | 0x360de4 | 1 | 2 |
| 16 | 0x360e44 | 0x360e68 | 1 | 1 |
| 17 | 0x360e68 | 0x360e68 | 2 | 2 |
| 18 | 0x360e6c | 0x360e94 | 1 | 1 |
| 19 | 0x360df4 | 0x360df4 | 2 | 2 |
| 20 | 0x360e98 | 0x360ec0 | 1 | 1 |
| 21 | 0x360ec0 | 0x360ec0 | 2 | 2 |
| 22 | 0x360ec4 | 0x360eec | 1 | 1 |
| 23 | 0x360e04 | 0x360e04 | 2 | 2 |
| 24 | 0x360ef0 | 0x360f18 | 1 | 1 |
| 25 | 0x360f18 | 0x360f18 | 2 | 2 |
| 26 | 0x360f1c | 0x360f44 | 1 | 1 |
| 27 | 0x360e14 | 0x360e14 | 2 | 2 |
| 28 | 0x360f48 | 0x360f68 | 1 | 1 |
| 29 | 0x360f6c | 0x360f6c | 4 | 1 |
| 30 | 0x360f70 | 0x360f8c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x360d54\n0x360dab"]
    BB1["Block 1\n0x360dac\n0x360db3"]
    BB2["Block 2\n0x360db4\n0x360dc3"]
    BB3["Block 3\n0x360dc4\n0x360dd3"]
    BB4["Block 4\n0x360dd4\n0x360de7"]
    BB5["Block 5\n0x360de8\n0x360def"]
    BB6["Block 6\n0x360df0\n0x360df7"]
    BB7["Block 7\n0x360df8\n0x360dff"]
    BB8["Block 8\n0x360e00\n0x360e07"]
    BB9["Block 9\n0x360e08\n0x360e0f"]
    BB10["Block 10\n0x360e10\n0x360e17"]
    BB11["Block 11\n0x360e18\n0x360e1b"]
    BB12["Block 12\n0x360e1c\n0x360e23"]
    BB13["Block 13\n0x360e24\n0x360e37"]
    BB14["Block 14\n0x360e38\n0x360e3b"]
    BB15["Block 15\n0x360e3c\n0x360e43"]
    BB16["Block 16\n0x360e44\n0x360e6b"]
    BB17["Block 17\n0x360e6c\n0x360e97"]
    BB18["Block 18\n0x360e98\n0x360ec3"]
    BB19["Block 19\n0x360ec4\n0x360eef"]
    BB20["Block 20\n0x360ef0\n0x360f1b"]
    BB21["Block 21\n0x360f1c\n0x360f47"]
    BB22["Block 22\n0x360f48\n0x360f6b"]
    BB23["Block 23\n0x360f6c\n0x360f6f"]
    BB24["Block 24\n0x360f70\n0x360f8f"]
    BB25["Block 25\n0x360f90\n0x360f97"]
    BB26["Block 26\n0x360f98\n0x360f9b"]
    BB27["Block 27\n0x360f9c\n0x360fa3"]
    BB28["Block 28\n0x360fa4\n0x360fc3"]
    BB29["Block 29\n0x360fc4\n0x360fd7"]
    BB30["Block 30\n0x360fd8\n0x360fdf"]
    BB31["Block 31\n0x360fe0\n0x360fe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB23
    BB14 -->|"COMPUTED JUMP"| BB25
    BB14 -->|"COMPUTED JUMP"| BB26
    BB14 -->|"COMPUTED JUMP"| BB30
    BB14 -->|"COMPUTED JUMP"| BB31
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB10
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB24
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"UNCONDITIONAL JUMP"| BB24
    BB31 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360d54 | 0x360dab | 22 |
| 1 | 0x360dac | 0x360db3 | 2 |
| 2 | 0x360db4 | 0x360dc3 | 4 |
| 3 | 0x360dc4 | 0x360dd3 | 4 |
| 4 | 0x360dd4 | 0x360de7 | 5 |
| 5 | 0x360de8 | 0x360def | 2 |
| 6 | 0x360df0 | 0x360df7 | 2 |
| 7 | 0x360df8 | 0x360dff | 2 |
| 8 | 0x360e00 | 0x360e07 | 2 |
| 9 | 0x360e08 | 0x360e0f | 2 |
| 10 | 0x360e10 | 0x360e17 | 2 |
| 11 | 0x360e18 | 0x360e1b | 1 |
| 12 | 0x360e1c | 0x360e23 | 2 |
| 13 | 0x360e24 | 0x360e37 | 5 |
| 14 | 0x360e38 | 0x360e3b | 1 |
| 15 | 0x360e3c | 0x360e43 | 2 |
| 16 | 0x360e44 | 0x360e6b | 10 |
| 17 | 0x360e6c | 0x360e97 | 11 |
| 18 | 0x360e98 | 0x360ec3 | 11 |
| 19 | 0x360ec4 | 0x360eef | 11 |
| 20 | 0x360ef0 | 0x360f1b | 11 |
| 21 | 0x360f1c | 0x360f47 | 11 |
| 22 | 0x360f48 | 0x360f6b | 9 |
| 23 | 0x360f6c | 0x360f6f | 1 |
| 24 | 0x360f70 | 0x360f8f | 8 |
| 25 | 0x360f90 | 0x360f97 | 2 |
| 26 | 0x360f98 | 0x360f9b | 1 |
| 27 | 0x360f9c | 0x360fa3 | 2 |
| 28 | 0x360fa4 | 0x360fc3 | 8 |
| 29 | 0x360fc4 | 0x360fd7 | 5 |
| 30 | 0x360fd8 | 0x360fdf | 2 |
| 31 | 0x360fe0 | 0x360fe7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 11 |
| 3 | 12 |
| 3 | 13 |
| 2 | 14 |
| 14 | 15 |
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
| 0 | 29 |
| 0 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 7 | 0..6 | 13, 29, 12, 7, 6, 5, 11 | out_edges=7 |
| indirect_branch | 3 | 0x360e38 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x330ea0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x32e8f0, 8) |
| call_arg | callee: (ram, 0x32fcc0, 8) |
| call_arg | callee: (ram, 0x324f60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324f60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqDrawIndexed["RQ_Command_rqDrawIndexed"]
    ES2BindActiveTextures_callee["ES2BindActiveTextures"]
    RQ_Command_rqDrawIndexed -->|"call"| ES2BindActiveTextures_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glVertexAttribPointer_callee["glVertexAttribPointer"]
    RQ_Command_rqDrawIndexed -->|"call"| glVertexAttribPointer_callee
    glDisableVertexAttribArray_callee["glDisableVertexAttribArray"]
    RQ_Command_rqDrawIndexed -->|"call"| glDisableVertexAttribArray_callee
    glDrawElements_callee["glDrawElements"]
    RQ_Command_rqDrawIndexed -->|"call"| glDrawElements_callee
    glDrawElements_callee["glDrawElements"]
    RQ_Command_rqDrawIndexed -->|"call"| glDrawElements_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ES2BindActiveTextures` | `—` | `0x330ea0` | `0x360da0` | No | Yes | ES2BindActiveTextures |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360e58` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360e60` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360e84` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360e8c` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360eb0` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360eb8` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360edc` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360ee4` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360f08` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360f10` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360f34` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360f3c` | No | Yes | glDisableVertexAttribArray |
| `glVertexAttribPointer` | `<EXTERNAL>` | `0x32e8f0` | `0x360f60` | No | Yes | glVertexAttribPointer |
| `glDisableVertexAttribArray` | `<EXTERNAL>` | `0x32fcc0` | `0x360f68` | No | Yes | glDisableVertexAttribArray |
| `glDrawElements` | `<EXTERNAL>` | `0x324f60` | `0x360f8c` | No | Yes | glDrawElements |
| `glDrawElements` | `<EXTERNAL>` | `0x324f60` | `0x360fb4` | No | Yes | glDrawElements |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fce0` | — | — | DATA | No | Yes |
| `0x8682d0` | — | — | INDIRECTION | No | Yes |
| `0x88d5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RQ_Command_rqDrawIndexed | — | WRITE | Yes | Yes |
