# Function: `RwRenderStateSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d668` |
| **Signature** | `RwBool RwRenderStateSet(RwRenderState state, void * value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x37d668` .. `0x37d6b7` |

## Function Metadata

**Comment:**

baimmedi.cpp:230
DWARF DIE: 1291c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d668
 * Signature: RwBool RwRenderStateSet(RwRenderState state, void * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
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

/* baimmedi.cpp:230
   DWARF DIE: 1291c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwRenderStateSet(RwRenderState state,void *value)

{
  RwBool RVar1;
  RwError local_18;
  
  if (*(long *)RwEngineInstance != 0) {
                    /* WARNING: Could not recover jumptable at 0x0037d680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    RVar1 = (**(code **)((long)RwEngineInstance + 0x30))(state);
    return RVar1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(0x10);
  RwErrorSet(&local_18);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d674` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 1 | `0x37d674` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 2 | `0x37d678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x37d678` | **CBRANCH** | `` | `(ram, 0x37d684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37d67c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x30, 8)` | Integer addition |
| 5 | `0x37d67c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x37d67c` | **CAST** | `(unique, 0x10000034, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x37d67c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 8 | `0x37d680` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x37d680` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x37d680` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 11 | `0x37d680` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37d680` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 13 | `0x37d694` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x37d698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x10, 4)` | Direct function call |
| 15 | `0x37d698` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37d698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37d6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37d6a4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x37d6a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37d6a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37d6a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37d6b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x37d6b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x37d6b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| value | (register, 0x4008, 8) | ? | — | — | — | — |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 88 | 76 |
| local_18 | (register, 0x4000, 4) | ? | — | 32 | 116 | 84 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 116 | 116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| value | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| state | RwRenderState | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d668 | — |
| block_1 | BlockNode | B1 | 0x37d684 | — |
| block_2 | BlockNode | B2 | 0x37d67c | — |
| stmt_0 | StmtNode | load | 0x37d674 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d674 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d678 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x37d678 | 3 |
| expr_7 | ExprNode | None (ram, 0x37d684, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d67c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x37d67c | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d67c | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d67c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x37d680 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x37d680 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d680 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d680 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d680 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d694 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x37d698 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d698 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d698 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d6a0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x37d6a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d6a4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d6a4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d6a4 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | return | 0x37d6b4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37d6b4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d6b4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d674 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 1 | 0x37d674 | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 2 | 0x37d678 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37d678 | if ((unique, 0x31600, 1)) goto (ram, 0x37d684, 1) |  | (ram, 0x37d684, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x37d67c | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x30, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x30, 8) | exact |
| 5 | 0x37d67c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x37d67c | (unique, 0x10000034, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000034, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x37d67c | (unique, 0xc200, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8) | inferred |
| 8 | 0x37d680 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x37d680 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x37d680 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x37d680 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc, 4) | inferred |
| 12 | 0x37d680 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x37d694 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x37d698 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x10, 4) | inferred |
| 15 | 0x37d698 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x20, 4) | inferred |
| 16 | 0x37d698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 17 | 0x37d6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 18 | 0x37d6a4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x37d6a4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | inferred |
| 20 | 0x37d6a4 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x2b, 4) | inferred |
| 21 | 0x37d6a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x37d6b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x37d6b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x37d6b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37d668\n0x37d678"]
    BB1["Block 1\n0x37d684\n0x37d6b4"]
    BB2["Block 2\n0x37d67c\n0x37d680"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d668 | 0x37d678 | 0 | 2 |
| 1 | 0x37d684 | 0x37d6b4 | 1 | 0 |
| 2 | 0x37d67c | 0x37d680 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x37d668\n0x37d67b"]
    BB1["Block 1\n0x37d67c\n0x37d683"]
    BB2["Block 2\n0x37d684\n0x37d6b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d668 | 0x37d67b | 5 |
| 1 | 0x37d67c | 0x37d683 | 2 |
| 2 | 0x37d684 | 0x37d6b7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | value | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRenderStateSet["RwRenderStateSet"]
    RwRenderStateSet_caller["RwRenderStateSet"]
    RwRenderStateSet_caller --> RwRenderStateSet
    None_callee[""]
    RwRenderStateSet --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwRenderStateSet -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwRenderStateSet -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x37d680` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37d698` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d6a4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942050` | — | — | DATA | No | Yes |
| `0x321f4c` | RwRenderStateSet | — | COMPUTED_CALL | Yes | Yes |
| `0x869340` | — | — | INDIRECTION | No | Yes |
| `0x8916c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwRenderStateSet | — | DATA | Yes | Yes |
