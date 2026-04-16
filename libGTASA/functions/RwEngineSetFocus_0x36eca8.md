# Function: `RwEngineSetFocus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36eca8` |
| **Signature** | `RwBool RwEngineSetFocus(RwBool enable)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x36eca8` .. `0x36ed13` |

## Function Metadata

**Comment:**

badevice.cpp:1059
DWARF DIE: da006
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36eca8
 * Signature: RwBool RwEngineSetFocus(RwBool enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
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

/* badevice.cpp:1059
   DWARF DIE: da006
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineSetFocus(RwBool enable)

{
  int iVar1;
  RwError local_18;
  
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x20))(8,0,0,enable);
  if (iVar1 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x18,8);
    RwErrorSet(&local_18);
    iVar1 = 0;
  }
  return (RwBool)(iVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ecc8` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x20, 8)` | Integer addition |
| 1 | `0x36ecc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36ecc8` | **CAST** | `(unique, 0x10000030, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x36ecc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 4 | `0x36ecd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x0, 8), (const, 0x0,...` | Indirect (virtual/computed) function call |
| 5 | `0x36ecd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36ecdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x36ecdc` | **CBRANCH** | `` | `(ram, 0x36ed00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36ece8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x36ecec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x8, 8)` | Direct function call |
| 10 | `0x36ecec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36ecec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36ecf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36ecf8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x36ecf8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36ecf8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36ecf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36ecfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x36ed00` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x36ed00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x36ed04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x36ed10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x36ed10` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x36ed10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 175 | 111 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 175 | 147 |
| iVar1 | (register, 0x4000, 4) | ? | — | 174 | 175 | 1 |
| enable | (register, 0x4000, 4) | ? | — | 28 | 28 | 0 |
| local_18 | (register, 0x4000, 4) | ? | — | 39 | 183 | 144 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 183 | 183 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| enable | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x36ed00 | INT_NOTEQUAL@0x36ed04 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36eca8 | — |
| block_1 | BlockNode | B1 | 0x36ece0 | — |
| block_2 | BlockNode | B2 | 0x36ed00 | — |
| stmt_0 | StmtNode | assignment | 0x36ecc8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36ecc8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36ecc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ecc8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36ecd8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x0, 8)... | — | — |
| stmt_10 | StmtNode | assignment | 0x36ecd8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36ecdc | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x36ecdc | 7 |
| expr_15 | ExprNode | None (ram, 0x36ed00, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36ece8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x36ecec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ecec | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36ecec | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36ecf4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x36ecf8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36ecf8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36ecf8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36ecf8 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36ecfc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ed00 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ed00 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36ed04 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x36ed10 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36ed10 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x36ed10 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ecc8 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x20, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x20, 8) | exact |
| 1 | 0x36ecc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36ecc8 | (unique, 0x10000030, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000030, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x36ecc8 | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 4 | 0x36ecd8 | (register, 0x4000, 4) = (register, 0x4048, 8)((const, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x0, 8), (const, 0x... | inferred |
| 5 | 0x36ecd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x36ecdc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x36ecdc | if ((unique, 0x31300, 1)) goto (ram, 0x36ed00, 1) |  | (ram, 0x36ed00, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x36ece8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x36ecec | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x8, 8) | inferred |
| 10 | 0x36ecec | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | inferred |
| 11 | 0x36ecec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 12 | 0x36ecf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x36ecf8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x36ecf8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x32, 4) | inferred |
| 15 | 0x36ecf8 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x32, 4) | inferred |
| 16 | 0x36ecf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 17 | 0x36ecfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x36ed00 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x36ed00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 20 | 0x36ed04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x36ed10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x36ed10 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 23 | 0x36ed10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36eca8\n0x36ecdc"]
    BB1["Block 1\n0x36ece0\n0x36ecfc"]
    BB2["Block 2\n0x36ed00\n0x36ed10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36eca8 | 0x36ecdc | 0 | 2 |
| 1 | 0x36ece0 | 0x36ecfc | 1 | 1 |
| 2 | 0x36ed00 | 0x36ed10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36eca8\n0x36ecdf"]
    BB1["Block 1\n0x36ece0\n0x36ecff"]
    BB2["Block 2\n0x36ed00\n0x36ed13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36eca8 | 0x36ecdf | 14 |
| 1 | 0x36ece0 | 0x36ecff | 8 |
| 2 | 0x36ed00 | 0x36ed13 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef RwBool RwInt32 |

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
    RwEngineSetFocus["RwEngineSetFocus"]
    None_callee[""]
    RwEngineSetFocus --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineSetFocus -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineSetFocus -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x36ecd8` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36ecec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36ecf8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868968` | — | — | INDIRECTION | No | Yes |
| `0x88eff0` | — | — | DATA | No | Yes |
