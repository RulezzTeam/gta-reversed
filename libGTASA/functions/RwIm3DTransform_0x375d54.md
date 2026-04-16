# Function: `RwIm3DTransform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375d54` |
| **Signature** | `void * RwIm3DTransform(RwIm3DVertex * pVerts, RwUInt32 numVerts, RwMatrix * ltm, RwUInt32 flags)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x375d54` .. `0x375e1f` |

## Function Metadata

**Comment:**

baim3d.cpp:207
DWARF DIE: f7fc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375d54
 * Signature: void * RwIm3DTransform(RwIm3DVertex * pVerts, RwUInt32 numVerts, RwMatrix * ltm, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RxPipelineExecute @ 0x330f40 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: RwMatrix * | RwMatrix
 */

/* baim3d.cpp:207
   DWARF DIE: f7fc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * RwIm3DTransform(RwIm3DVertex *pVerts,RwUInt32 numVerts,RwMatrix *ltm,RwUInt32 flags)

{
  RxPipeline *pRVar1;
  RwIm3DVertex *pRVar2;
  RwError local_18;
  
                    /* Unresolved local var: RxPipeline * result@[???] */
  if (numVerts < 0x10001) {
    *(short *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x70) = (short)numVerts;
    *(RwIm3DVertex **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x78) = pVerts;
    *(undefined4 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x80) = 0x24;
    *(RwMatrix **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x90) = ltm;
    *(RwUInt32 *)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x88) = flags | 0x18;
    pRVar1 = RxPipelineExecute(*(RxPipeline **)
                                ((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset),
                               (undefined8 *)
                               ((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset) + 0xe,1)
    ;
    pRVar2 = (RwIm3DVertex *)0x0;
    if (pRVar1 != (RxPipeline *)0x0) {
      pRVar2 = pVerts;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x32);
    RwErrorSet(&local_18);
    pRVar2 = (RwIm3DVertex *)0x0;
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375d68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4008, 4), (const, 0x10001, 4)` | Unsigned integer less-than (<) |
| 1 | `0x375d68` | **CBRANCH** | `` | `(ram, 0x375d8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x375d70` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x375d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x32, 4)` | Direct function call |
| 4 | `0x375d74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x375d74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x375d74` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x375d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x375d80` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x375d80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x375d80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x375d80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x375d80` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x375d84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x375d88` | **BRANCH** | `` | `(ram, 0x375e14, 1)` | Unconditional jump to target address |
| 15 | `0x375d88` | **COPY** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x375da4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x375dac` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000030, 8)` | Integer addition |
| 18 | `0x375dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 19 | `0x375dac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x375dac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x375dac` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x375dac` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(register, 0x4058, 8), (const, 0x70, 8)` | Integer addition |
| 23 | `0x375dac` | **CAST** | `(unique, 0x10000078, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x375dac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 25 | `0x375db4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x375dbc` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000038, 8)` | Integer addition |
| 27 | `0x375dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x375dbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x375dbc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x375dbc` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4058, 8), (const, 0x78, 8)` | Integer addition |
| 31 | `0x375dbc` | **CAST** | `(unique, 0x10000088, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x375dbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 33 | `0x375dc4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x375dcc` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (unique, 0x10000040, 8)` | Integer addition |
| 35 | `0x375dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4)` | Store value to memory address |
| 36 | `0x375dcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x375dcc` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x375dcc` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4058, 8), (const, 0x80, 8)` | Integer addition |
| 39 | `0x375dcc` | **CAST** | `(unique, 0x10000098, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x375dcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 41 | `0x375dd4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x375dd8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x18, 4)` | Bitwise OR |
| 43 | `0x375de0` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (unique, 0x10000048, 8)` | Integer addition |
| 44 | `0x375de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 45 | `0x375de0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x375de0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x375de0` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4058, 8), (const, 0x90, 8)` | Integer addition |
| 48 | `0x375de0` | **CAST** | `(unique, 0x100000a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x375de0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 50 | `0x375de8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x375df4` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (unique, 0x10000050, 8)` | Integer addition |
| 52 | `0x375df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 53 | `0x375df4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x375df4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x375df4` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(register, 0x4058, 8), (const, 0x88, 8)` | Integer addition |
| 56 | `0x375df4` | **CAST** | `(unique, 0x100000b8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x375df4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 58 | `0x375dfc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x375e00` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (register, 0x4048, 8)` | Integer addition |
| 60 | `0x375e00` | **CAST** | `(unique, 0x100000c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x375e00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 62 | `0x375e04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 63 | `0x375e04` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x375e04` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 65 | `0x375e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 66 | `0x375e08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x375e08` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x375e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x375e10` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x375e10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x375e10` | **COPY** | `(unique, 0x10000068, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 72 | `0x375e10` | **COPY** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x375e14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000068, 8), (unique, 0x10000070...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x375e14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x375e14` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x375e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x375e1c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 78 | `0x375e1c` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4018, 4) | ? | — | 116 | 116 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 158 | 164 | 6 |
| local_18 | (register, 0x4000, 4) | ? | — | 36 | 304 | 268 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 304 | 304 | 0 |
| pRVar2 | (unique, 0x10000060, 8) | ? | — | 245 | 342 | 97 |
| pRVar2 | (unique, 0x10000068, 8) | ? | — | 245 | 343 | 98 |
| pRVar2 | (unique, 0x10000070, 8) | ? | — | 245 | 344 | 99 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 245 | 185 |
| pVerts | (register, 0x4000, 8) | ? | — | 96 | 344 | 248 |
| numVerts | (register, 0x4008, 4) | ? | — | 29 | 201 | 172 |
| ltm | (register, 0x4010, 8) | ? | — | 126 | 126 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef RwUInt32 dword | 1 |
| pVerts | RwIm3DVertex * | 1 |
| numVerts | typedef RwUInt32 dword | 1 |
| ltm | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pRVar2 | RwIm3DVertex * | (register, 0x4000, 8) |
| pVerts | RwIm3DVertex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x375e14 | RETURN@0x375e1c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 19

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375d54 | — |
| block_1 | BlockNode | B1 | 0x375d8c | — |
| block_2 | BlockNode | B2 | 0x375e10 | — |
| block_3 | BlockNode | B3 | 0x375d6c | — |
| block_4 | BlockNode | B4 | 0x375e14 | — |
| stmt_0 | StmtNode | assignment | 0x375d68 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (register, 0x4008, 4), (const, 0x10001, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x375d68 | 1 |
| expr_3 | ExprNode | None (ram, 0x375d8c, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x375d70 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x375d74 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x375d74 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x375d74 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x375d74 | 6 |
| expr_13 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x375d7c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x375d80 | 8 |
| expr_17 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x375d80 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x375d80 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x375d80 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x375d80 | 12 |
| expr_25 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x375d84 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x375d88 | 14 |
| expr_29 | ExprNode | None (ram, 0x375e14, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x375d88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x375da4 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x375dac | 17 |
| expr_35 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (unique, 0x10000030, 8) | — | — |
| stmt_36 | StmtNode | store | 0x375dac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x375dac | 19 |
| expr_39 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x375dac | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x375dac | 21 |
| expr_43 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x375dac | 22 |
| expr_45 | ExprNode | (unique, 0x10000030, 8) (register, 0x4058, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x375dac | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x375dac | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000080, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x375db4 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x375dbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (unique, 0x10000038, 8) | — | — |
| stmt_54 | StmtNode | store | 0x375dbc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x375dbc | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x375dbc | 29 |
| expr_59 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x375dbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000038, 8) (register, 0x4058, 8), (const, 0x78, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x375dbc | 31 |
| expr_63 | ExprNode | (unique, 0x10000088, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x375dbc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x375dc4 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x375dcc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (unique, 0x10000040, 8) | — | — |
| stmt_70 | StmtNode | store | 0x375dcc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x375dcc | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x375dcc | 37 |
| expr_75 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x6e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x375dcc | 38 |
| expr_77 | ExprNode | (unique, 0x10000040, 8) (register, 0x4058, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x375dcc | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x375dcc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x375dd4 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x375dd8 | 42 |
| expr_85 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x18, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x375de0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (unique, 0x10000048, 8) | — | — |
| stmt_88 | StmtNode | store | 0x375de0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x375de0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x375de0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x375de0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000048, 8) (register, 0x4058, 8), (const, 0x90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x375de0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x375de0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x375de8 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (ram, 0x99a768, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x375df4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (unique, 0x10000050, 8) | — | — |
| stmt_104 | StmtNode | store | 0x375df4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x375df4 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x375df4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x8d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x375df4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000050, 8) (register, 0x4058, 8), (const, 0x88, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x375df4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x375df4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x375dfc | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x375e00 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x375e00 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x375e00 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x375e04 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x375e04 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x375e04 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x375e08 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x375e08 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x375e08 | 67 |
| expr_135 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x9e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x375e0c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x375e10 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x375e10 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x375e10 | 71 |
| expr_143 | ExprNode | (unique, 0x10000068, 8) (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x375e10 | 72 |
| expr_145 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x375e14 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000060, 8), (unique, 0x10000068, 8), (uniq... | — | — |
| stmt_148 | StmtNode | assignment | 0x375e14 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x375e14 | 75 |
| expr_151 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_152 | StmtNode | return | 0x375e1c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x375e1c | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x375e1c | 78 |
| expr_157 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375d68 | (unique, 0x2000, 1) = int_less((register, 0x4008, 4), (const, 0x10001, 4)) | (unique, 0x2000, 1) | (register, 0x4008, 4), (const, 0x10001, 4) | inferred |
| 1 | 0x375d68 | if ((unique, 0x2000, 1)) goto (ram, 0x375d8c, 1) |  | (ram, 0x375d8c, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x375d70 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x375d74 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x32, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x32, 4) | inferred |
| 4 | 0x375d74 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x24, 4) | inferred |
| 5 | 0x375d74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 6 | 0x375d74 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x24, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x24, 4) | inferred |
| 7 | 0x375d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 8 | 0x375d80 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x375d80 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x375d80 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x375d80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x375d80 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x2f, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x375d84 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x375d88 | branch((ram, 0x375e14, 1)) |  | (ram, 0x375e14, 1) | inferred |
| 15 | 0x375d88 | (unique, 0x10000060, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x375da4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 17 | 0x375dac | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (unique, 0x10000030, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (unique, 0x10000030, 8) | exact |
| 18 | 0x375dac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 19 | 0x375dac | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 20 | 0x375dac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 21 | 0x375dac | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x52, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x52, 4) | inferred |
| 22 | 0x375dac | (unique, 0x10000030, 8) = (register, 0x4058, 8) + (const, 0x70, 8) | (unique, 0x10000030, 8) | (register, 0x4058, 8), (const, 0x70, 8) | exact |
| 23 | 0x375dac | (unique, 0x10000078, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000078, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x375dac | (unique, 0xbe00, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000080, 8) | inferred |
| 25 | 0x375db4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 26 | 0x375dbc | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (unique, 0x10000038, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (unique, 0x10000038, 8) | exact |
| 27 | 0x375dbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x375dbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 29 | 0x375dbc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x60, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x60, 4) | inferred |
| 30 | 0x375dbc | (unique, 0x10000038, 8) = (register, 0x4058, 8) + (const, 0x78, 8) | (unique, 0x10000038, 8) | (register, 0x4058, 8), (const, 0x78, 8) | exact |
| 31 | 0x375dbc | (unique, 0x10000088, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000088, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x375dbc | (unique, 0xc200, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8) | inferred |
| 33 | 0x375dc4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 34 | 0x375dcc | (unique, 0x100000a0, 8) = (unique, 0x10000098, 8) + (unique, 0x10000040, 8) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (unique, 0x10000040, 8) | exact |
| 35 | 0x375dcc | *((unique, 0xc000, 8)) = (const, 0x24, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4) | exact |
| 36 | 0x375dcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 37 | 0x375dcc | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x6e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x6e, 4) | inferred |
| 38 | 0x375dcc | (unique, 0x10000040, 8) = (register, 0x4058, 8) + (const, 0x80, 8) | (unique, 0x10000040, 8) | (register, 0x4058, 8), (const, 0x80, 8) | exact |
| 39 | 0x375dcc | (unique, 0x10000098, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000098, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x375dcc | (unique, 0xc000, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8) | inferred |
| 41 | 0x375dd4 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 42 | 0x375dd8 | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x18, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x18, 4) | inferred |
| 43 | 0x375de0 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (unique, 0x10000048, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (unique, 0x10000048, 8) | exact |
| 44 | 0x375de0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 45 | 0x375de0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x375de0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x7e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x7e, 4) | inferred |
| 47 | 0x375de0 | (unique, 0x10000048, 8) = (register, 0x4058, 8) + (const, 0x90, 8) | (unique, 0x10000048, 8) | (register, 0x4058, 8), (const, 0x90, 8) | exact |
| 48 | 0x375de0 | (unique, 0x100000a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a8, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x375de0 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 50 | 0x375de8 | (register, 0x4058, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4058, 8) | (ram, 0x99a768, 4) | inferred |
| 51 | 0x375df4 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (unique, 0x10000050, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (unique, 0x10000050, 8) | exact |
| 52 | 0x375df4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 53 | 0x375df4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 54 | 0x375df4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x8d, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x8d, 4) | inferred |
| 55 | 0x375df4 | (unique, 0x10000050, 8) = (register, 0x4058, 8) + (const, 0x88, 8) | (unique, 0x10000050, 8) | (register, 0x4058, 8), (const, 0x88, 8) | exact |
| 56 | 0x375df4 | (unique, 0x100000b8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b8, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x375df4 | (unique, 0xc000, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8) | inferred |
| 58 | 0x375dfc | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 59 | 0x375e00 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (register, 0x4048, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (register, 0x4048, 8) | exact |
| 60 | 0x375e00 | (unique, 0x100000c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x375e00 | (unique, 0x24100, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d0, 8) | inferred |
| 62 | 0x375e04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 63 | 0x375e04 | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 64 | 0x375e04 | (unique, 0x100000d8, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8) | inferred |
| 65 | 0x375e08 | (register, 0x4000, 8) = (ram, 0x330f40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x330f40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x375e08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 67 | 0x375e08 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x9e, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x9e, 4) | inferred |
| 68 | 0x375e0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x375e10 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x375e10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x375e10 | (unique, 0x10000068, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000068, 8) | (unique, 0x3b500, 8) | inferred |
| 72 | 0x375e10 | (unique, 0x10000070, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x375e14 | (register, 0x4000, 8) = phi((unique, 0x10000060, 8), (unique, 0x10000068, 8), (unique, 0x10000070, 8)) | (register, 0x4000, 8) | (unique, 0x10000060, 8), (unique, 0x10000068, 8), (unique, 0x100000... | inferred |
| 74 | 0x375e14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 75 | 0x375e14 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 76 | 0x375e1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x375e1c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 78 | 0x375e1c | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x375d54\n0x375d68"]
    BB1["Block 1\n0x375d8c\n0x375e10"]
    BB2["Block 2\n0x375e10\n0x375e10"]
    BB3["Block 3\n0x375d6c\n0x375d88"]
    BB4["Block 4\n0x375e14\n0x375e1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375d54 | 0x375d68 | 0 | 2 |
| 1 | 0x375d8c | 0x375e10 | 1 | 2 |
| 2 | 0x375e10 | 0x375e10 | 1 | 1 |
| 3 | 0x375d6c | 0x375d88 | 1 | 1 |
| 4 | 0x375e14 | 0x375e1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x375d54\n0x375d6b"]
    BB1["Block 1\n0x375d6c\n0x375d8b"]
    BB2["Block 2\n0x375d8c\n0x375e13"]
    BB3["Block 3\n0x375e14\n0x375e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375d54 | 0x375d6b | 6 |
| 1 | 0x375d6c | 0x375d8b | 8 |
| 2 | 0x375d8c | 0x375e13 | 34 |
| 3 | 0x375e14 | 0x375e1f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef RwUInt32 dword |
| parameter | pVerts | RwIm3DVertex * |
| parameter | numVerts | typedef RwUInt32 dword |
| parameter | ltm | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DTransform["RwIm3DTransform"]
    RwIm3DTransform_caller["RwIm3DTransform"]
    RwIm3DTransform_caller --> RwIm3DTransform
    _rwerror_callee["_rwerror"]
    RwIm3DTransform -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DTransform -->|"call"| RwErrorSet_callee
    RxPipelineExecute_callee["RxPipelineExecute"]
    RwIm3DTransform -->|"call"| RxPipelineExecute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm3DTransform` | `—` | `0x319110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x375d74` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x375d80` | No | Yes | RwErrorSet |
| `RxPipelineExecute` | `—` | `0x330f40` | `0x375e08` | No | Yes | RxPipelineExecute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d938` | — | — | DATA | No | Yes |
| `0x31911c` | RwIm3DTransform | — | COMPUTED_CALL | Yes | Yes |
| `0x868ed0` | — | — | INDIRECTION | No | Yes |
| `0x890540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwIm3DTransform | — | WRITE | Yes | Yes |
