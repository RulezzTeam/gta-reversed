# Function: `RQ_Command_rqTargetClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3668a0` |
| **Signature** | `void RQ_Command_rqTargetClear(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3668a0` .. `0x366997` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:788
DWARF DIE: b86e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3668a0
 * Signature: void RQ_Command_rqTargetClear(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glClearColor @ 0x32b020 | <EXTERNAL>
 * CALLEE: glClearDepthf @ 0x323500 | <EXTERNAL>
 * CALLEE: glClearStencil @ 0x3308c0 | <EXTERNAL>
 * CALLEE: glClear @ 0x31b820 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* RQES2Texture.cpp:788
   DWARF DIE: b86e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTargetClear(char **qData)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: uint flags@[???]
                       Unresolved local var: float clearDepth@[???]
                       Unresolved local var: int stencil@[???]
                       Unresolved local var: RQVector * clearColor@[???]
                       Unresolved local var: uint glFlags@[???] */
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  puVar3 = (uint *)*qData;
  uVar2 = *puVar3;
                    /* Begin: inline RQVector * RQ_GetFromQueue<RQVector>(char * * data)
                       Unresolved local var: RQVector * ret@[???] */
  *qData = (char *)(puVar3 + 5);
                    /* Begin: inline float RQ_PopFromQueue<float>(char * * data)
                       Unresolved local var: float ret@[???] */
  fVar5 = (float)puVar3[5];
  *qData = (char *)(puVar3 + 6);
                    /* Begin: inline int RQ_PopFromQueue<int>(char * * data)
                       Unresolved local var: int ret@[???] */
  uVar1 = puVar3[6];
  *qData = (char *)(puVar3 + 7);
                    /* Begin: inline bool operator!=(RQVector * this, RQVector * other) */
  fVar4 = (float)puVar3[1];
  if ((((fVar4 != curClearColor.field_0.arr[0]) ||
       ((float)puVar3[2] != curClearColor.field_0.arr[1])) ||
      ((float)puVar3[3] != curClearColor.field_0.arr[2])) ||
     ((float)puVar3[4] != curClearColor.field_0.arr[3])) {
    curClearColor.field_0._8_8_ = *(undefined8 *)(puVar3 + 3);
    curClearColor.field_0._0_8_ = *(undefined8 *)(puVar3 + 1);
    glClearColor(fVar4,puVar3[2],puVar3[3],puVar3[4]);
  }
  if (fVar5 != curClearDepth) {
    curClearDepth = fVar5;
    glClearDepthf(fVar5);
  }
  if (uVar1 != curClearStencil) {
    curClearStencil = uVar1;
    glClearStencil(uVar1);
  }
  glClear((uVar2 & 1) << 0xe | (uVar2 & 2) << 7 | (uVar2 >> 2 & 1) << 10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3668b0` | **LOAD** | `(unique, 0x1000012b, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3668b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 2 | `0x3668b8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x3668b8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3668bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3668c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 6 | `0x3668c0` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3668c0` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3668c0` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3668c0` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3668c0` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x3668c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3668c8` | **LOAD** | `(unique, 0x1000013b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3668c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3668c8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| 15 | `0x3668cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000013f, 8)` | Store value to memory address |
| 16 | `0x3668cc` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3668cc` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3668cc` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3668cc` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3668cc` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x3668d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3668d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3668d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000147, 8)` | Store value to memory address |
| 24 | `0x3668d4` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3668d4` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3668d4` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3668d4` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3668d4` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 29 | `0x3668e0` | **LOAD** | `(unique, 0x1000014f, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 30 | `0x3668e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3668e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| 32 | `0x3668e4` | **SUBPIECE** | `(ram, 0x99a200, 4)` | `(ram, 0x99a200, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x3668e8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (ram, 0x99a200, 4)` | Floating-point inequality comparison |
| 34 | `0x3668ec` | **CBRANCH** | `` | `(ram, 0x366928, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3668f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3668f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3668fc` | **SUBPIECE** | `(ram, 0x99a204, 4)` | `(ram, 0x99a200, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x366900` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000153, 4), (ram, 0x99a204, 4)` | Floating-point inequality comparison |
| 39 | `0x366900` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 40 | `0x366904` | **CBRANCH** | `` | `(ram, 0x366928, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 41 | `0x366908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x366908` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x36690c` | **SUBPIECE** | `(ram, 0x99a208, 4)` | `(ram, 0x99a208, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x366910` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000157, 4), (ram, 0x99a208, 4)` | Floating-point inequality comparison |
| 45 | `0x366910` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 46 | `0x366914` | **CBRANCH** | `` | `(ram, 0x366928, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x366918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x366918` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x36691c` | **SUBPIECE** | `(ram, 0x99a20c, 4)` | `(ram, 0x99a208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x366920` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000015b, 4), (ram, 0x99a20c, 4)` | Floating-point inequality comparison |
| 51 | `0x366920` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 52 | `0x366924` | **CBRANCH** | `` | `(ram, 0x36693c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x366928` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 54 | `0x366928` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 55 | `0x366928` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x366928` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 57 | `0x366928` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 58 | `0x366930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x366930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x366930` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x366930` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x366934` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x366934` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x366938` | **CALL** | `` | `(ram, 0x32b020, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 65 | `0x366938` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x366938` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x366938` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(register, 0x5020, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x366938` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(register, 0x5028, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36693c` | **MULTIEQUAL** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (ram, 0x952490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x36693c` | **MULTIEQUAL** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (ram, 0x952494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x36693c` | **MULTIEQUAL** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (ram, 0x99a200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x36693c` | **MULTIEQUAL** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (ram, 0x99a208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x366944` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (ram, 0x952490, 4)` | Floating-point inequality comparison |
| 74 | `0x366948` | **CBRANCH** | `` | `(ram, 0x366958, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 75 | `0x366954` | **CALL** | `` | `(ram, 0x323500, 8), (register, 0x5100, 4)` | Direct function call |
| 76 | `0x366954` | **INDIRECT** | `(ram, 0x952490, 4)` | `(unique, 0x10000123, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x366954` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x366954` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x366954` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x366954` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 81 | `0x366958` | **MULTIEQUAL** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (ram, 0x952490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x366958` | **MULTIEQUAL** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (ram, 0x952494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x366958` | **MULTIEQUAL** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (ram, 0x99a200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x366958` | **MULTIEQUAL** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (ram, 0x99a208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x366960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0x952494, 4)` | Integer inequality comparison (!=) |
| 86 | `0x366964` | **CBRANCH** | `` | `(ram, 0x366974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x366970` | **CALL** | `` | `(ram, 0x3308c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 88 | `0x366970` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x366970` | **INDIRECT** | `(ram, 0x952494, 4)` | `(unique, 0x10000127, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x366970` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x366970` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x366970` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 93 | `0x366974` | **MULTIEQUAL** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (ram, 0x952490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x366974` | **MULTIEQUAL** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (ram, 0x952494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x366974` | **MULTIEQUAL** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (ram, 0x99a200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x366974` | **MULTIEQUAL** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (ram, 0x99a208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x366978` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000006f, 4), (const, 0x7, 4)` | Left bit shift |
| 98 | `0x366978` | **INT_AND** | `(unique, 0x1000006f, 4)` | `(unique, 0x49300, 4), (const, 0x2, 4)` | Bitwise AND |
| 99 | `0x36697c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x366980` | **INT_LEFT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000077, 4), (const, 0xe, 4)` | Left bit shift |
| 101 | `0x366980` | **INT_AND** | `(unique, 0x10000077, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Bitwise AND |
| 102 | `0x36698c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x1000005b, 4)` | Bitwise OR |
| 103 | `0x36698c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x1000004f, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 104 | `0x36698c` | **INT_LEFT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000007f, 4), (const, 0xa, 4)` | Left bit shift |
| 105 | `0x36698c` | **INT_AND** | `(unique, 0x1000007f, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 106 | `0x366994` | **CALL** | `` | `(ram, 0x31b820, 8), (unique, 0x28800, 4)` | Direct function call |
| 107 | `0x366994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x366994` | **INDIRECT** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x366994` | **COPY** | `(ram, 0x952490, 4)` | `(ram, 0x952490, 4)` | Direct copy/assignment of a value |
| 110 | `0x366994` | **INDIRECT** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x366994` | **COPY** | `(ram, 0x952494, 4)` | `(ram, 0x952494, 4)` | Direct copy/assignment of a value |
| 112 | `0x366994` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x366994` | **COPY** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8)` | Direct copy/assignment of a value |
| 114 | `0x366994` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x366994` | **COPY** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 22 | 56 | 34 |
| fVar4 | (register, 0x5000, 4) | ? | — | 195 | 890 | 695 |
| fVar5 | (register, 0x5100, 4) | ? | — | 222 | 887 | 665 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 26 | 747 | 721 |
| puVar3 | (register, 0x4040, 8) | ? | — | 26 | 885 | 859 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 884 | 831 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 34

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3668a0 | — |
| block_1 | BlockNode | B1 | 0x3668f0 | — |
| block_2 | BlockNode | B2 | 0x366908 | — |
| block_3 | BlockNode | B3 | 0x366918 | — |
| block_4 | BlockNode | B4 | 0x366928 | — |
| block_5 | BlockNode | B5 | 0x36693c | — |
| block_6 | BlockNode | B6 | 0x36694c | — |
| block_7 | BlockNode | B7 | 0x366958 | — |
| block_8 | BlockNode | B8 | 0x366968 | — |
| block_9 | BlockNode | B9 | 0x366974 | — |
| stmt_0 | StmtNode | load | 0x3668b0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000012b, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3668b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3668b8 | 2 |
| expr_5 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3668b8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3668bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3668c0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000133, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3668c0 | 6 |
| expr_13 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3668c0 | 7 |
| expr_15 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3668c0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3668c0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3668c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3668c4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3668c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013b, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3668c8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3668c8 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (unique, 0x1000013b, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3668cc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3668cc | 16 |
| expr_33 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3668cc | 17 |
| expr_35 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3668cc | 18 |
| expr_37 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3668cc | 19 |
| expr_39 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3668cc | 20 |
| expr_41 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3668d0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3668d0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3668d4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000147, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3668d4 | 24 |
| expr_49 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3668d4 | 25 |
| expr_51 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3668d4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3668d4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3668d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000147, 8) (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3668e0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014f, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3668e0 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3668e0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x1000014f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3668e4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a200, 4) (ram, 0x99a200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3668e8 | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (ram, 0x99a200, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3668ec | 34 |
| expr_69 | ExprNode | None (ram, 0x366928, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3668f8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3668f8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3668fc | 37 |
| expr_75 | ExprNode | (ram, 0x99a204, 4) (ram, 0x99a200, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x366900 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (unique, 0x10000153, 4), (ram, 0x99a204, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x366900 | 39 |
| expr_79 | ExprNode | (unique, 0x10000153, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x366904 | 40 |
| expr_81 | ExprNode | None (ram, 0x366928, 1), (register, 0x101, 1) | — | — |
| stmt_82 | StmtNode | load | 0x366908 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x366908 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36690c | 43 |
| expr_87 | ExprNode | (ram, 0x99a208, 4) (ram, 0x99a208, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x366910 | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (unique, 0x10000157, 4), (ram, 0x99a208, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x366910 | 45 |
| expr_91 | ExprNode | (unique, 0x10000157, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x366914 | 46 |
| expr_93 | ExprNode | None (ram, 0x366928, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | load | 0x366918 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x366918 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36691c | 49 |
| expr_99 | ExprNode | (ram, 0x99a20c, 4) (ram, 0x99a208, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x366920 | 50 |
| expr_101 | ExprNode | (register, 0x101, 1) (unique, 0x1000015b, 4), (ram, 0x99a20c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x366920 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015b, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x366924 | 52 |
| expr_105 | ExprNode | None (ram, 0x36693c, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | load | 0x366928 | 53 |
| expr_107 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_108 | StmtNode | load | 0x366928 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x366928 | 55 |
| expr_111 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x366928 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000024, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x366928 | 57 |
| expr_115 | ExprNode | (unique, 0x10000167, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | load | 0x366930 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x366930 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x366930 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x366930 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x366934 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x366934 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | call | 0x366938 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b020, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_130 | StmtNode | assignment | 0x366938 | 65 |
| expr_131 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0xc3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x366938 | 66 |
| expr_133 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0xc3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x366938 | 67 |
| expr_135 | ExprNode | (ram, 0x99a200, 8) (register, 0x5020, 8), (const, 0xc3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x366938 | 68 |
| expr_137 | ExprNode | (ram, 0x99a208, 8) (register, 0x5028, 8), (const, 0xc3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36693c | 69 |
| expr_139 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (ram, 0x952490, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36693c | 70 |
| expr_141 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (ram, 0x952494, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36693c | 71 |
| expr_143 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (ram, 0x99a200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36693c | 72 |
| expr_145 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (ram, 0x99a208, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x366944 | 73 |
| expr_147 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (ram, 0x952490, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x366948 | 74 |
| expr_149 | ExprNode | None (ram, 0x366958, 1), (register, 0x101, 1) | — | — |
| stmt_150 | StmtNode | call | 0x366954 | 75 |
| expr_151 | ExprNode | None (ram, 0x323500, 8), (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x366954 | 76 |
| expr_153 | ExprNode | (ram, 0x952490, 4) (unique, 0x10000123, 4), (const, 0xde, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x366954 | 77 |
| expr_155 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0xde, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x366954 | 78 |
| expr_157 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0xde, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x366954 | 79 |
| expr_159 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0xde, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x366954 | 80 |
| expr_161 | ExprNode | (unique, 0x10000123, 4) (register, 0x5100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x366958 | 81 |
| expr_163 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (ram, 0x952490, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x366958 | 82 |
| expr_165 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (ram, 0x952494, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x366958 | 83 |
| expr_167 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (ram, 0x99a200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x366958 | 84 |
| expr_169 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (ram, 0x99a208, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x366960 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0x952494, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x366964 | 86 |
| expr_173 | ExprNode | None (ram, 0x366974, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x366970 | 87 |
| expr_175 | ExprNode | None (ram, 0x3308c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x366970 | 88 |
| expr_177 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0xf1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x366970 | 89 |
| expr_179 | ExprNode | (ram, 0x952494, 4) (unique, 0x10000127, 4), (const, 0xf1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x366970 | 90 |
| expr_181 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0xf1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x366970 | 91 |
| expr_183 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0xf1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x366970 | 92 |
| expr_185 | ExprNode | (unique, 0x10000127, 4) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x366974 | 93 |
| expr_187 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (ram, 0x952490, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x366974 | 94 |
| expr_189 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (ram, 0x952494, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x366974 | 95 |
| expr_191 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (ram, 0x99a200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x366974 | 96 |
| expr_193 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (ram, 0x99a208, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x366978 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000006f, 4), (const, 0x7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x366978 | 98 |
| expr_197 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x49300, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36697c | 99 |
| expr_199 | ExprNode | (unique, 0x50c00, 4) (unique, 0x49300, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x366980 | 100 |
| expr_201 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x10000077, 4), (const, 0xe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x366980 | 101 |
| expr_203 | ExprNode | (unique, 0x10000077, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36698c | 102 |
| expr_205 | ExprNode | (unique, 0x28700, 4) (unique, 0x24300, 4), (unique, 0x1000005b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36698c | 103 |
| expr_207 | ExprNode | (unique, 0x28800, 4) (unique, 0x1000004f, 4), (unique, 0x28700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36698c | 104 |
| expr_209 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x1000007f, 4), (const, 0xa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36698c | 105 |
| expr_211 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | call | 0x366994 | 106 |
| expr_213 | ExprNode | None (ram, 0x31b820, 8), (unique, 0x28800, 4) | — | — |
| stmt_214 | StmtNode | return | 0x366994 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x366994 | 108 |
| expr_217 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4), (const, 0x12c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x366994 | 109 |
| expr_219 | ExprNode | (ram, 0x952490, 4) (ram, 0x952490, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x366994 | 110 |
| expr_221 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4), (const, 0x12c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x366994 | 111 |
| expr_223 | ExprNode | (ram, 0x952494, 4) (ram, 0x952494, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x366994 | 112 |
| expr_225 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0x12c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x366994 | 113 |
| expr_227 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x366994 | 114 |
| expr_229 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0x12c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x366994 | 115 |
| expr_231 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3668b0 | (unique, 0x1000012b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3668b0 | (register, 0x4040, 8) = cast((unique, 0x1000012b, 8)) | (register, 0x4040, 8) | (unique, 0x1000012b, 8) | inferred |
| 2 | 0x3668b8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x3668b8 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3668bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3668c0 | *((register, 0x4000, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000133, 8) | exact |
| 6 | 0x3668c0 | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0x24, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0x24, 4) | inferred |
| 7 | 0x3668c0 | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0x24, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0x24, 4) | inferred |
| 8 | 0x3668c0 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0x24, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0x24, 4) | inferred |
| 9 | 0x3668c0 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0x24, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0x24, 4) | inferred |
| 10 | 0x3668c0 | (unique, 0x10000133, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x3668c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3668c8 | (unique, 0x1000013b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013b, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3668c8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3668c8 | (register, 0x5100, 4) = cast((unique, 0x1000013b, 4)) | (register, 0x5100, 4) | (unique, 0x1000013b, 4) | inferred |
| 15 | 0x3668cc | *((register, 0x4000, 8)) = (unique, 0x1000013f, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000013f, 8) | exact |
| 16 | 0x3668cc | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0x33, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0x33, 4) | inferred |
| 17 | 0x3668cc | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0x33, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0x33, 4) | inferred |
| 18 | 0x3668cc | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0x33, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0x33, 4) | inferred |
| 19 | 0x3668cc | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0x33, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0x33, 4) | inferred |
| 20 | 0x3668cc | (unique, 0x1000013f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x3668d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3668d0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3668d4 | *((register, 0x4000, 8)) = (unique, 0x10000147, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000147, 8) | exact |
| 24 | 0x3668d4 | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0x38, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0x38, 4) | inferred |
| 25 | 0x3668d4 | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0x38, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0x38, 4) | inferred |
| 26 | 0x3668d4 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0x38, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0x38, 4) | inferred |
| 27 | 0x3668d4 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0x38, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0x38, 4) | inferred |
| 28 | 0x3668d4 | (unique, 0x10000147, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000147, 8) | (register, 0x4048, 8) | inferred |
| 29 | 0x3668e0 | (unique, 0x1000014f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014f, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 30 | 0x3668e0 | (register, 0x4050, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x3668e0 | (register, 0x5000, 4) = cast((unique, 0x1000014f, 4)) | (register, 0x5000, 4) | (unique, 0x1000014f, 4) | inferred |
| 32 | 0x3668e4 | (ram, 0x99a200, 4) = subpiece((ram, 0x99a200, 8), (const, 0x0, 8)) | (ram, 0x99a200, 4) | (ram, 0x99a200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3668e8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (ram, 0x99a200, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (ram, 0x99a200, 4) | inferred |
| 34 | 0x3668ec | if ((register, 0x101, 1)) goto (ram, 0x366928, 1) |  | (ram, 0x366928, 1), (register, 0x101, 1) | inferred |
| 35 | 0x3668f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3668f8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x3668fc | (ram, 0x99a204, 4) = subpiece((ram, 0x99a200, 8), (const, 0x4, 8)) | (ram, 0x99a204, 4) | (ram, 0x99a200, 8), (const, 0x4, 8) | inferred |
| 38 | 0x366900 | (register, 0x101, 1) = float_notequal((unique, 0x10000153, 4), (ram, 0x99a204, 4)) | (register, 0x101, 1) | (unique, 0x10000153, 4), (ram, 0x99a204, 4) | inferred |
| 39 | 0x366900 | (unique, 0x10000153, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000153, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x366904 | if ((register, 0x101, 1)) goto (ram, 0x366928, 1) |  | (ram, 0x366928, 1), (register, 0x101, 1) | inferred |
| 41 | 0x366908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x366908 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 43 | 0x36690c | (ram, 0x99a208, 4) = subpiece((ram, 0x99a208, 8), (const, 0x0, 8)) | (ram, 0x99a208, 4) | (ram, 0x99a208, 8), (const, 0x0, 8) | inferred |
| 44 | 0x366910 | (register, 0x101, 1) = float_notequal((unique, 0x10000157, 4), (ram, 0x99a208, 4)) | (register, 0x101, 1) | (unique, 0x10000157, 4), (ram, 0x99a208, 4) | inferred |
| 45 | 0x366910 | (unique, 0x10000157, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000157, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x366914 | if ((register, 0x101, 1)) goto (ram, 0x366928, 1) |  | (ram, 0x366928, 1), (register, 0x101, 1) | inferred |
| 47 | 0x366918 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x366918 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 49 | 0x36691c | (ram, 0x99a20c, 4) = subpiece((ram, 0x99a208, 8), (const, 0x4, 8)) | (ram, 0x99a20c, 4) | (ram, 0x99a208, 8), (const, 0x4, 8) | inferred |
| 50 | 0x366920 | (register, 0x101, 1) = float_notequal((unique, 0x1000015b, 4), (ram, 0x99a20c, 4)) | (register, 0x101, 1) | (unique, 0x1000015b, 4), (ram, 0x99a20c, 4) | inferred |
| 51 | 0x366920 | (unique, 0x1000015b, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000015b, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x366924 | if ((register, 0x101, 1)) goto (ram, 0x36693c, 1) |  | (ram, 0x36693c, 1), (register, 0x101, 1) | inferred |
| 53 | 0x366928 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 54 | 0x366928 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 55 | 0x366928 | (unique, 0x10000024, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x366928 | (unique, 0x1000015f, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000024, 8) | inferred |
| 57 | 0x366928 | (unique, 0x10000167, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000167, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x366930 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x366930 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x366930 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x366930 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 62 | 0x366934 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x366934 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 64 | 0x366938 | (ram, 0x32b020, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x32b020, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 65 | 0x366938 | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0xc3, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0xc3, 4) | inferred |
| 66 | 0x366938 | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0xc3, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0xc3, 4) | inferred |
| 67 | 0x366938 | (ram, 0x99a200, 8) = indirect((register, 0x5020, 8), (const, 0xc3, 4)) | (ram, 0x99a200, 8) | (register, 0x5020, 8), (const, 0xc3, 4) | inferred |
| 68 | 0x366938 | (ram, 0x99a208, 8) = indirect((register, 0x5028, 8), (const, 0xc3, 4)) | (ram, 0x99a208, 8) | (register, 0x5028, 8), (const, 0xc3, 4) | inferred |
| 69 | 0x36693c | (ram, 0x952490, 4) = phi((ram, 0x952490, 4), (ram, 0x952490, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (ram, 0x952490, 4) | inferred |
| 70 | 0x36693c | (ram, 0x952494, 4) = phi((ram, 0x952494, 4), (ram, 0x952494, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (ram, 0x952494, 4) | inferred |
| 71 | 0x36693c | (ram, 0x99a200, 8) = phi((ram, 0x99a200, 8), (ram, 0x99a200, 8)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (ram, 0x99a200, 8) | inferred |
| 72 | 0x36693c | (ram, 0x99a208, 8) = phi((ram, 0x99a208, 8), (ram, 0x99a208, 8)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (ram, 0x99a208, 8) | inferred |
| 73 | 0x366944 | (register, 0x101, 1) = float_notequal((register, 0x5100, 4), (ram, 0x952490, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (ram, 0x952490, 4) | inferred |
| 74 | 0x366948 | if ((register, 0x101, 1)) goto (ram, 0x366958, 1) |  | (ram, 0x366958, 1), (register, 0x101, 1) | inferred |
| 75 | 0x366954 | (ram, 0x323500, 8)((register, 0x5100, 4)) |  | (ram, 0x323500, 8), (register, 0x5100, 4) | inferred |
| 76 | 0x366954 | (ram, 0x952490, 4) = indirect((unique, 0x10000123, 4), (const, 0xde, 4)) | (ram, 0x952490, 4) | (unique, 0x10000123, 4), (const, 0xde, 4) | inferred |
| 77 | 0x366954 | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0xde, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0xde, 4) | inferred |
| 78 | 0x366954 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0xde, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0xde, 4) | inferred |
| 79 | 0x366954 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0xde, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0xde, 4) | inferred |
| 80 | 0x366954 | (unique, 0x10000123, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000123, 4) | (register, 0x5100, 4) | inferred |
| 81 | 0x366958 | (ram, 0x952490, 4) = phi((ram, 0x952490, 4), (ram, 0x952490, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (ram, 0x952490, 4) | inferred |
| 82 | 0x366958 | (ram, 0x952494, 4) = phi((ram, 0x952494, 4), (ram, 0x952494, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (ram, 0x952494, 4) | inferred |
| 83 | 0x366958 | (ram, 0x99a200, 8) = phi((ram, 0x99a200, 8), (ram, 0x99a200, 8)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (ram, 0x99a200, 8) | inferred |
| 84 | 0x366958 | (ram, 0x99a208, 8) = phi((ram, 0x99a208, 8), (ram, 0x99a208, 8)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (ram, 0x99a208, 8) | inferred |
| 85 | 0x366960 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (ram, 0x952494, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0x952494, 4) | inferred |
| 86 | 0x366964 | if ((register, 0x108, 1)) goto (ram, 0x366974, 1) |  | (ram, 0x366974, 1), (register, 0x108, 1) | inferred |
| 87 | 0x366970 | (ram, 0x3308c0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3308c0, 8), (unique, 0x48f00, 4) | inferred |
| 88 | 0x366970 | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0xf1, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0xf1, 4) | inferred |
| 89 | 0x366970 | (ram, 0x952494, 4) = indirect((unique, 0x10000127, 4), (const, 0xf1, 4)) | (ram, 0x952494, 4) | (unique, 0x10000127, 4), (const, 0xf1, 4) | inferred |
| 90 | 0x366970 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0xf1, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0xf1, 4) | inferred |
| 91 | 0x366970 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0xf1, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0xf1, 4) | inferred |
| 92 | 0x366970 | (unique, 0x10000127, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000127, 4) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x366974 | (ram, 0x952490, 4) = phi((ram, 0x952490, 4), (ram, 0x952490, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (ram, 0x952490, 4) | inferred |
| 94 | 0x366974 | (ram, 0x952494, 4) = phi((ram, 0x952494, 4), (ram, 0x952494, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (ram, 0x952494, 4) | inferred |
| 95 | 0x366974 | (ram, 0x99a200, 8) = phi((ram, 0x99a200, 8), (ram, 0x99a200, 8)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (ram, 0x99a200, 8) | inferred |
| 96 | 0x366974 | (ram, 0x99a208, 8) = phi((ram, 0x99a208, 8), (ram, 0x99a208, 8)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (ram, 0x99a208, 8) | inferred |
| 97 | 0x366978 | (unique, 0x24300, 4) = int_left((unique, 0x1000006f, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x1000006f, 4), (const, 0x7, 4) | inferred |
| 98 | 0x366978 | (unique, 0x1000006f, 4) = int_and((unique, 0x49300, 4), (const, 0x2, 4)) | (unique, 0x1000006f, 4) | (unique, 0x49300, 4), (const, 0x2, 4) | inferred |
| 99 | 0x36697c | (unique, 0x50c00, 4) = int_right((unique, 0x49300, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x49300, 4), (const, 0x2, 4) | inferred |
| 100 | 0x366980 | (unique, 0x1000004f, 4) = int_left((unique, 0x10000077, 4), (const, 0xe, 4)) | (unique, 0x1000004f, 4) | (unique, 0x10000077, 4), (const, 0xe, 4) | inferred |
| 101 | 0x366980 | (unique, 0x10000077, 4) = int_and((unique, 0x49300, 4), (const, 0x1, 4)) | (unique, 0x10000077, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 102 | 0x36698c | (unique, 0x28700, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000005b, 4)) | (unique, 0x28700, 4) | (unique, 0x24300, 4), (unique, 0x1000005b, 4) | inferred |
| 103 | 0x36698c | (unique, 0x28800, 4) = int_or((unique, 0x1000004f, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x1000004f, 4), (unique, 0x28700, 4) | inferred |
| 104 | 0x36698c | (unique, 0x1000005b, 4) = int_left((unique, 0x1000007f, 4), (const, 0xa, 4)) | (unique, 0x1000005b, 4) | (unique, 0x1000007f, 4), (const, 0xa, 4) | inferred |
| 105 | 0x36698c | (unique, 0x1000007f, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x1000007f, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 106 | 0x366994 | (ram, 0x31b820, 8)((unique, 0x28800, 4)) |  | (ram, 0x31b820, 8), (unique, 0x28800, 4) | inferred |
| 107 | 0x366994 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x366994 | (ram, 0x952490, 4) = indirect((ram, 0x952490, 4), (const, 0x12c, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4), (const, 0x12c, 4) | inferred |
| 109 | 0x366994 | (ram, 0x952490, 4) = copy((ram, 0x952490, 4)) | (ram, 0x952490, 4) | (ram, 0x952490, 4) | inferred |
| 110 | 0x366994 | (ram, 0x952494, 4) = indirect((ram, 0x952494, 4), (const, 0x12c, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4), (const, 0x12c, 4) | inferred |
| 111 | 0x366994 | (ram, 0x952494, 4) = copy((ram, 0x952494, 4)) | (ram, 0x952494, 4) | (ram, 0x952494, 4) | inferred |
| 112 | 0x366994 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0x12c, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0x12c, 4) | inferred |
| 113 | 0x366994 | (ram, 0x99a200, 8) = copy((ram, 0x99a200, 8)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8) | inferred |
| 114 | 0x366994 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0x12c, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0x12c, 4) | inferred |
| 115 | 0x366994 | (ram, 0x99a208, 8) = copy((ram, 0x99a208, 8)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3668a0\n0x3668ec"]
    BB1["Block 1\n0x3668f0\n0x366904"]
    BB2["Block 2\n0x366908\n0x366914"]
    BB3["Block 3\n0x366918\n0x366924"]
    BB4["Block 4\n0x366928\n0x366938"]
    BB5["Block 5\n0x36693c\n0x366948"]
    BB6["Block 6\n0x36694c\n0x366954"]
    BB7["Block 7\n0x366958\n0x366964"]
    BB8["Block 8\n0x366968\n0x366970"]
    BB9["Block 9\n0x366974\n0x366994"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3668a0 | 0x3668ec | 0 | 2 |
| 1 | 0x3668f0 | 0x366904 | 1 | 2 |
| 2 | 0x366908 | 0x366914 | 1 | 2 |
| 3 | 0x366918 | 0x366924 | 1 | 2 |
| 4 | 0x366928 | 0x366938 | 4 | 1 |
| 5 | 0x36693c | 0x366948 | 2 | 2 |
| 6 | 0x36694c | 0x366954 | 1 | 1 |
| 7 | 0x366958 | 0x366964 | 2 | 2 |
| 8 | 0x366968 | 0x366970 | 1 | 1 |
| 9 | 0x366974 | 0x366994 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3668a0\n0x3668ef"]
    BB1["Block 1\n0x3668f0\n0x366907"]
    BB2["Block 2\n0x366908\n0x366917"]
    BB3["Block 3\n0x366918\n0x366927"]
    BB4["Block 4\n0x366928\n0x36693b"]
    BB5["Block 5\n0x36693c\n0x36694b"]
    BB6["Block 6\n0x36694c\n0x366957"]
    BB7["Block 7\n0x366958\n0x366967"]
    BB8["Block 8\n0x366968\n0x366973"]
    BB9["Block 9\n0x366974\n0x366997"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3668a0 | 0x3668ef | 20 |
| 1 | 0x3668f0 | 0x366907 | 6 |
| 2 | 0x366908 | 0x366917 | 4 |
| 3 | 0x366918 | 0x366927 | 4 |
| 4 | 0x366928 | 0x36693b | 5 |
| 5 | 0x36693c | 0x36694b | 4 |
| 6 | 0x36694c | 0x366957 | 3 |
| 7 | 0x366958 | 0x366967 | 4 |
| 8 | 0x366968 | 0x366973 | 3 |
| 9 | 0x366974 | 0x366997 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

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
| call_arg | callee: (ram, 0x32b020, 8) |
| call_arg | callee: (ram, 0x323500, 8) |
| call_arg | callee: (ram, 0x3308c0, 8) |
| call_arg | callee: (ram, 0x31b820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetClear["RQ_Command_rqTargetClear"]
    glClearColor_callee["glClearColor"]
    RQ_Command_rqTargetClear -->|"call"| glClearColor_callee
    glClearDepthf_callee["glClearDepthf"]
    RQ_Command_rqTargetClear -->|"call"| glClearDepthf_callee
    glClearStencil_callee["glClearStencil"]
    RQ_Command_rqTargetClear -->|"call"| glClearStencil_callee
    glClear_callee["glClear"]
    RQ_Command_rqTargetClear -->|"call"| glClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glClearColor` | `<EXTERNAL>` | `0x32b020` | `0x366938` | No | Yes | glClearColor |
| `glClearDepthf` | `<EXTERNAL>` | `0x323500` | `0x366954` | No | Yes | glClearDepthf |
| `glClearStencil` | `<EXTERNAL>` | `0x3308c0` | `0x366970` | No | Yes | glClearStencil |
| `glClear` | `<EXTERNAL>` | `0x31b820` | `0x366994` | No | Yes | glClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b618` | — | — | DATA | No | Yes |
| `0x868568` | — | — | INDIRECTION | No | Yes |
| `0x88e050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqTargetClear | — | WRITE | Yes | Yes |
