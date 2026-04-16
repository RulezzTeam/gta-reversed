# Function: `RpSkinDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e1ec` |
| **Signature** | `RpSkin * RpSkinDestroy(RpSkin * skin)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x35e1ec` .. `0x35e24b` |

## Function Metadata

**Comment:**

rpskin.cpp:1642
DWARF DIE: 93fc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e1ec
 * Signature: RpSkin * RpSkinDestroy(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpSkin * | RpSkin
 */

/* rpskin.cpp:1642
   DWARF DIE: 93fc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpSkin * RpSkinDestroy(RpSkin *skin)

{
  if (skin->unaligned != (SkinUnaligned *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
  }
  (**(code **)((long)RwEngineInstance + 0x270))(_rpSkinGlobals.freeList,skin);
  return (RpSkin *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e1fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35e1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x35e200` | **CBRANCH** | `` | `(ram, 0x35e218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35e210` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x250, 8)` | Integer addition |
| 5 | `0x35e210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x35e210` | **CAST** | `(unique, 0x1000001b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x35e210` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x35e214` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x35e214` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35e214` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35e218` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x35e218` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x35e230` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x270, 8)` | Integer addition |
| 14 | `0x35e230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x35e230` | **CAST** | `(unique, 0x1000002b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 16 | `0x35e230` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 17 | `0x35e238` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x35e238` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35e238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35e240` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x35e248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x35e248` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 23 | `0x35e248` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 46 | 111 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| skin | RpSkin * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e1ec | — |
| block_1 | BlockNode | B1 | 0x35e204 | — |
| block_2 | BlockNode | B2 | 0x35e218 | — |
| stmt_0 | StmtNode | load | 0x35e1fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e1fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e200 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x35e200 | 3 |
| expr_7 | ExprNode | None (ram, 0x35e218, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e210 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x250, 8) | — | — |
| stmt_10 | StmtNode | load | 0x35e210 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e210 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e210 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | call | 0x35e214 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e214 | 9 |
| expr_19 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e214 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e218 | 11 |
| expr_23 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e218 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e230 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x270, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35e230 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35e230 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35e230 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8) | — | — |
| stmt_34 | StmtNode | call | 0x35e238 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35e238 | 18 |
| expr_37 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35e238 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35e240 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x35e248 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35e248 | 22 |
| expr_45 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35e248 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e1fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35e1fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x35e200 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35e200 | if ((unique, 0x31600, 1)) goto (ram, 0x35e218, 1) |  | (ram, 0x35e218, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x35e210 | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x250, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x250, 8) | exact |
| 5 | 0x35e210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x35e210 | (unique, 0x1000001b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001b, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x35e210 | (unique, 0xc200, 8) = cast((unique, 0x10000023, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x35e214 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x35e214 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x1e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x35e214 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x35e218 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 12 | 0x35e218 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 13 | 0x35e230 | (unique, 0x10000033, 8) = (unique, 0x1000002b, 8) + (const, 0x270, 8) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x270, 8) | exact |
| 14 | 0x35e230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x35e230 | (unique, 0x1000002b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002b, 8) | (ram, 0x99a358, 8) | inferred |
| 16 | 0x35e230 | (unique, 0xc200, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8) | inferred |
| 17 | 0x35e238 | (register, 0x4040, 8)((ram, 0x9947c0, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x35e238 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x2e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x35e238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x35e240 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x35e248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x35e248 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 23 | 0x35e248 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e1ec\n0x35e200"]
    BB1["Block 1\n0x35e204\n0x35e214"]
    BB2["Block 2\n0x35e218\n0x35e248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e1ec | 0x35e200 | 0 | 2 |
| 1 | 0x35e204 | 0x35e214 | 1 | 1 |
| 2 | 0x35e218 | 0x35e248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e1ec\n0x35e203"]
    BB1["Block 1\n0x35e204\n0x35e217"]
    BB2["Block 2\n0x35e218\n0x35e24b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e1ec | 0x35e203 | 6 |
| 1 | 0x35e204 | 0x35e217 | 5 |
| 2 | 0x35e218 | 0x35e24b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinDestroy["RpSkinDestroy"]
    None_callee[""]
    RpSkinDestroy --->|"indirect"| None_callee
    None_callee[""]
    RpSkinDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35e214` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35e238` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868078` | — | — | INDIRECTION | No | Yes |
| `0x88cce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpSkinDestroy | — | WRITE | Yes | Yes |
