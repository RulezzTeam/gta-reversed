# Function: `RwEngineGetSubSystemInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e8bc` |
| **Signature** | `RwSubSystemInfo * RwEngineGetSubSystemInfo(RwSubSystemInfo * subSystemInfo, RwInt32 subSystemIndex)` |
| **Return Type** | `RwSubSystemInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x36e8bc` .. `0x36e957` |

## Function Metadata

**Comment:**

badevice.cpp:702
DWARF DIE: d9b51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e8bc
 * Signature: RwSubSystemInfo * RwEngineGetSubSystemInfo(RwSubSystemInfo * subSystemInfo, RwInt32 subSystemIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwSubSystemInfo * | RwSubSystemInfo
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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
 */

/* badevice.cpp:702
   DWARF DIE: d9b51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwSubSystemInfo * RwEngineGetSubSystemInfo(RwSubSystemInfo *subSystemInfo,RwInt32 subSystemIndex)

{
  RwSubSystemInfo *pRVar1;
  int iVar2;
  RwError local_28;
  
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x20))(0xe,subSystemInfo,0,subSystemIndex);
  if (iVar2 == 0) {
    if (subSystemIndex == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSubSystemInfo * subSystemInfo@[???] */
      (**(code **)((long)RwEngineInstance + 0x1e0))(subSystemInfo,"Only rendering sub system");
      iVar2 = 1;
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(0x18,0xe);
      RwErrorSet(&local_28);
      iVar2 = 0;
    }
  }
  pRVar1 = (RwSubSystemInfo *)0x0;
  if (iVar2 != 0) {
    pRVar1 = subSystemInfo;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e8f0` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x36e8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36e8f0` | **CAST** | `(unique, 0x1000004a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36e8f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 4 | `0x36e8f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0xe, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 5 | `0x36e8f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36e8f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x36e8f8` | **CBRANCH** | `` | `(ram, 0x36e940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36e8fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36e8fc` | **CBRANCH** | `` | `(ram, 0x36e924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36e908` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x36e90c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xe, 8)` | Direct function call |
| 12 | `0x36e90c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36e90c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36e914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36e918` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x36e918` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36e918` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36e918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36e91c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x36e920` | **BRANCH** | `` | `(ram, 0x36e940, 1)` | Unconditional jump to target address |
| 21 | `0x36e934` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x1e0, 8)` | Integer addition |
| 22 | `0x36e934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x36e934` | **CAST** | `(unique, 0x1000005a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x36e934` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 25 | `0x36e938` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x36e938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36e938` | **COPY** | `(unique, 0x1000002a, 8)` | `(const, 0x813530, 8)` | Direct copy/assignment of a value |
| 28 | `0x36e93c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x36e940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x36e940` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x36e940` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x36e944` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x36e944` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x36e944` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 35 | `0x36e944` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x36e944` | **COPY** | `(unique, 0x1000003a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 37 | `0x36e944` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x36e954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x36e954` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 83 | 137 | 54 |
| pRVar1 | (unique, 0x1000003a, 8) | ? | — | 137 | 277 | 140 |
| pRVar1 | (unique, 0x10000042, 8) | ? | — | 137 | 278 | 141 |
| iVar2 | (register, 0x4000, 4) | ? | — | 74 | 229 | 155 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 229 | 190 |
| iVar2 | (register, 0x4000, 4) | ? | — | 227 | 229 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 228 | 229 | 1 |
| subSystemInfo | (register, 0x4000, 8) | ? | — | 39 | 278 | 239 |
| subSystemIndex | (register, 0x4008, 4) | ? | — | 39 | 42 | 3 |
| local_28 | (register, 0x4000, 4) | ? | — | 54 | 244 | 190 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 244 | 244 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subSystemInfo | RwSubSystemInfo * | 1 |
| subSystemIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| subSystemInfo | RwSubSystemInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x36e944 | COPY@0x36e944 |
| iVar2 | (register, 0x4000, 4) | 0x36e940 | INT_NOTEQUAL@0x36e940 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e8bc | — |
| block_1 | BlockNode | B1 | 0x36e8fc | — |
| block_2 | BlockNode | B2 | 0x36e924 | — |
| block_3 | BlockNode | B3 | 0x36e900 | — |
| block_4 | BlockNode | B4 | 0x36e940 | — |
| block_5 | BlockNode | B5 | 0x36e944 | — |
| block_6 | BlockNode | B6 | 0x36e944 | — |
| stmt_0 | StmtNode | assignment | 0x36e8f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36e8f0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e8f0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36e8f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36e8f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0xe, 8), (register, 0x40... | — | — |
| stmt_10 | StmtNode | assignment | 0x36e8f4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e8f8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36e8f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x36e940, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36e8fc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36e8fc | 9 |
| expr_19 | ExprNode | None (ram, 0x36e924, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36e908 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x36e90c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36e90c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e90c | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36e914 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x36e918 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36e918 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e918 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e918 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36e91c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x36e920 | 20 |
| expr_41 | ExprNode | None (ram, 0x36e940, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e934 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x1e0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36e934 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36e934 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36e934 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_50 | StmtNode | call | 0x36e938 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36e938 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36e938 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002a, 8) (const, 0x813530, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36e93c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36e940 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36e940 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x36e940 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36e944 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x36e944 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x36e944 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36e944 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36e944 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36e944 | 37 |
| expr_75 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x36e954 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36e954 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e8f0 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x20, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x20, 8) | exact |
| 1 | 0x36e8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36e8f0 | (unique, 0x1000004a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004a, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36e8f0 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 4 | 0x36e8f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0xe, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0xe, 8), (register, 0x4000, 8), (con... | inferred |
| 5 | 0x36e8f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 6 | 0x36e8f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36e8f8 | if ((unique, 0x31300, 1)) goto (ram, 0x36e940, 1) |  | (ram, 0x36e940, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x36e8fc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36e8fc | if ((unique, 0x31500, 1)) goto (ram, 0x36e924, 1) |  | (ram, 0x36e924, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x36e908 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x36e90c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0xe, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xe, 8) | inferred |
| 12 | 0x36e90c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 13 | 0x36e90c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 14 | 0x36e914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 15 | 0x36e918 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x36e918 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | inferred |
| 17 | 0x36e918 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x41, 4) | inferred |
| 18 | 0x36e918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 19 | 0x36e91c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x36e920 | branch((ram, 0x36e940, 1)) |  | (ram, 0x36e940, 1) | inferred |
| 21 | 0x36e934 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0x1e0, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x1e0, 8) | exact |
| 22 | 0x36e934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x36e934 | (unique, 0x1000005a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005a, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x36e934 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 25 | 0x36e938 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000002a, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8) | inferred |
| 26 | 0x36e938 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 27 | 0x36e938 | (unique, 0x1000002a, 8) = copy((const, 0x813530, 8)) | (unique, 0x1000002a, 8) | (const, 0x813530, 8) | inferred |
| 28 | 0x36e93c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x36e940 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x36e940 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x36e940 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 32 | 0x36e944 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x36e944 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x36e944 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 35 | 0x36e944 | (unique, 0x3b500, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000042, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | inferred |
| 36 | 0x36e944 | (unique, 0x1000003a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000003a, 8) | (unique, 0x3b500, 8) | inferred |
| 37 | 0x36e944 | (unique, 0x10000042, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x36e954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x36e954 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36e8bc\n0x36e8f8"]
    BB1["Block 1\n0x36e8fc\n0x36e8fc"]
    BB2["Block 2\n0x36e924\n0x36e93c"]
    BB3["Block 3\n0x36e900\n0x36e920"]
    BB4["Block 4\n0x36e940\n0x36e944"]
    BB5["Block 5\n0x36e944\n0x36e944"]
    BB6["Block 6\n0x36e944\n0x36e954"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e8bc | 0x36e8f8 | 0 | 2 |
| 1 | 0x36e8fc | 0x36e8fc | 1 | 2 |
| 2 | 0x36e924 | 0x36e93c | 1 | 1 |
| 3 | 0x36e900 | 0x36e920 | 1 | 1 |
| 4 | 0x36e940 | 0x36e944 | 3 | 2 |
| 5 | 0x36e944 | 0x36e944 | 1 | 1 |
| 6 | 0x36e944 | 0x36e954 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x36e8bc\n0x36e8fb"]
    BB1["Block 1\n0x36e8fc\n0x36e8ff"]
    BB2["Block 2\n0x36e900\n0x36e923"]
    BB3["Block 3\n0x36e924\n0x36e93f"]
    BB4["Block 4\n0x36e940\n0x36e957"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e8bc | 0x36e8fb | 16 |
| 1 | 0x36e8fc | 0x36e8ff | 1 |
| 2 | 0x36e900 | 0x36e923 | 9 |
| 3 | 0x36e924 | 0x36e93f | 7 |
| 4 | 0x36e940 | 0x36e957 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subSystemInfo | RwSubSystemInfo * |
| parameter | subSystemIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetSubSystemInfo["RwEngineGetSubSystemInfo"]
    None_callee[""]
    RwEngineGetSubSystemInfo --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineGetSubSystemInfo -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineGetSubSystemInfo -->|"call"| RwErrorSet_callee
    None_callee[""]
    RwEngineGetSubSystemInfo --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e8f4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36e90c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36e918` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36e938` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868920` | — | — | INDIRECTION | No | Yes |
| `0x88eed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwEngineGetSubSystemInfo | — | WRITE | Yes | Yes |
