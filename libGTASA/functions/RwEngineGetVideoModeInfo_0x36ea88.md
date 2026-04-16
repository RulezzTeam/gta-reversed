# Function: `RwEngineGetVideoModeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ea88` |
| **Signature** | `RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode * modeinfo, RwInt32 modeIndex)` |
| **Return Type** | `RwVideoMode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x36ea88` .. `0x36eaf7` |

## Function Metadata

**Comment:**

badevice.cpp:886
DWARF DIE: d9d6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ea88
 * Signature: RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode * modeinfo, RwInt32 modeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwVideoMode * | RwVideoMode
 * TYPE: int | int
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
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* badevice.cpp:886
   DWARF DIE: d9d6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwVideoMode * RwEngineGetVideoModeInfo(RwVideoMode *modeinfo,RwInt32 modeIndex)

{
  RwVideoMode *pRVar1;
  int iVar2;
  RwError local_18;
  
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x20))(6,modeinfo,0,modeIndex);
  if (iVar2 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x18,6);
    RwErrorSet(&local_18);
    iVar2 = 0;
  }
  pRVar1 = (RwVideoMode *)0x0;
  if (iVar2 != 0) {
    pRVar1 = modeinfo;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36eab8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x36eab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36eab8` | **CAST** | `(unique, 0x10000039, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36eab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 4 | `0x36eabc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (const, 0x6, 8), (register, 0x4000, 8), (const...` | Indirect (virtual/computed) function call |
| 5 | `0x36eabc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36eac0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x36eac0` | **CBRANCH** | `` | `(ram, 0x36eae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36eacc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x36ead0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x6, 8)` | Direct function call |
| 10 | `0x36ead0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36ead0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36ead8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36eadc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x36eadc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36eadc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36eadc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36eae0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x36eae4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x36eae4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x36eae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x36eaec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x36eaec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x36eaec` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 24 | `0x36eaec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36eaec` | **COPY** | `(unique, 0x10000029, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 26 | `0x36eaec` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x36eaf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x36eaf4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 80 | 100 | 20 |
| pRVar1 | (unique, 0x10000029, 8) | ? | — | 100 | 211 | 111 |
| pRVar1 | (unique, 0x10000031, 8) | ? | — | 100 | 212 | 112 |
| iVar2 | (register, 0x4000, 4) | ? | — | 71 | 180 | 109 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 180 | 147 |
| iVar2 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| local_18 | (register, 0x4000, 4) | ? | — | 46 | 192 | 146 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 192 | 192 | 0 |
| modeinfo | (register, 0x4000, 8) | ? | — | 33 | 212 | 179 |
| modeIndex | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modeinfo | RwVideoMode * | 1 |
| modeIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| modeinfo | RwVideoMode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x36eaec | COPY@0x36eaec |
| iVar2 | (register, 0x4000, 4) | 0x36eae4 | INT_NOTEQUAL@0x36eae8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ea88 | — |
| block_1 | BlockNode | B1 | 0x36eac4 | — |
| block_2 | BlockNode | B2 | 0x36eae4 | — |
| block_3 | BlockNode | B3 | 0x36eaec | — |
| block_4 | BlockNode | B4 | 0x36eaec | — |
| stmt_0 | StmtNode | assignment | 0x36eab8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36eab8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36eab8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36eab8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36eabc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (const, 0x6, 8), (register, 0x40... | — | — |
| stmt_10 | StmtNode | assignment | 0x36eabc | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36eac0 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36eac0 | 7 |
| expr_15 | ExprNode | None (ram, 0x36eae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36eacc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x36ead0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ead0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36ead0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ead8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36eadc | 13 |
| expr_27 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36eadc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36eadc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36eadc | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36eae0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36eae4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36eae4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36eae8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36eaec | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x36eaec | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x36eaec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36eaec | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36eaec | 25 |
| expr_51 | ExprNode | (unique, 0x10000029, 8) (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36eaec | 26 |
| expr_53 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x36eaf4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36eaf4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36eab8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | exact |
| 1 | 0x36eab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36eab8 | (unique, 0x10000039, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000039, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36eab8 | (unique, 0xc200, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8) | inferred |
| 4 | 0x36eabc | (register, 0x4000, 4) = (register, 0x4048, 8)((const, 0x6, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (const, 0x6, 8), (register, 0x4000, 8), (con... | inferred |
| 5 | 0x36eabc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 6 | 0x36eac0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36eac0 | if ((unique, 0x31300, 1)) goto (ram, 0x36eae4, 1) |  | (ram, 0x36eae4, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x36eacc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x36ead0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x6, 8) | inferred |
| 10 | 0x36ead0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x36ead0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x36ead8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x36eadc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x36eadc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x39, 4) | inferred |
| 15 | 0x36eadc | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x39, 4) | inferred |
| 16 | 0x36eadc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 17 | 0x36eae0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x36eae4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x36eae4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x36eae8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x36eaec | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x36eaec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x36eaec | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 24 | 0x36eaec | (unique, 0x3b500, 8) = phi((unique, 0x10000029, 8), (unique, 0x10000031, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | inferred |
| 25 | 0x36eaec | (unique, 0x10000029, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000029, 8) | (unique, 0x3b500, 8) | inferred |
| 26 | 0x36eaec | (unique, 0x10000031, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x36eaf4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x36eaf4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x36ea88\n0x36eac0"]
    BB1["Block 1\n0x36eac4\n0x36eae0"]
    BB2["Block 2\n0x36eae4\n0x36eaec"]
    BB3["Block 3\n0x36eaec\n0x36eaec"]
    BB4["Block 4\n0x36eaec\n0x36eaf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ea88 | 0x36eac0 | 0 | 2 |
| 1 | 0x36eac4 | 0x36eae0 | 1 | 1 |
| 2 | 0x36eae4 | 0x36eaec | 2 | 2 |
| 3 | 0x36eaec | 0x36eaec | 1 | 1 |
| 4 | 0x36eaec | 0x36eaf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36ea88\n0x36eac3"]
    BB1["Block 1\n0x36eac4\n0x36eae3"]
    BB2["Block 2\n0x36eae4\n0x36eaf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ea88 | 0x36eac3 | 15 |
| 1 | 0x36eac4 | 0x36eae3 | 8 |
| 2 | 0x36eae4 | 0x36eaf7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modeinfo | RwVideoMode * |
| parameter | modeIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineGetVideoModeInfo["RwEngineGetVideoModeInfo"]
    RwEngineGetVideoModeInfo_caller["RwEngineGetVideoModeInfo"]
    RwEngineGetVideoModeInfo_caller --> RwEngineGetVideoModeInfo
    None_callee[""]
    RwEngineGetVideoModeInfo --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineGetVideoModeInfo -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineGetVideoModeInfo -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineGetVideoModeInfo` | `—` | `0x32c8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x36eabc` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ead0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36eadc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947508` | — | — | DATA | No | Yes |
| `0x32c8bc` | RwEngineGetVideoModeInfo | — | COMPUTED_CALL | Yes | Yes |
| `0x868940` | — | — | INDIRECTION | No | Yes |
| `0x88ef50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwEngineGetVideoModeInfo | — | WRITE | Yes | Yes |
