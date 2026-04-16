# Function: `_rwStringStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36bfec` |
| **Signature** | `RwUInt32 _rwStringStreamGetSize(RwChar * string)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x36bfec` .. `0x36c027` |

## Function Metadata

**Comment:**

babintex.cpp:120
DWARF DIE: cfd05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36bfec
 * Signature: RwUInt32 _rwStringStreamGetSize(RwChar * string)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

/* babintex.cpp:120
   DWARF DIE: cfd05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 _rwStringStreamGetSize(RwChar *string)

{
  int iVar1;
  
  if (string == (RwChar *)0x0) {
    string = "";
  }
  iVar1 = (**(code **)((long)RwEngineInstance + 0x220))(string);
  return iVar1 + 8U & 0xfffffff8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c000` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8134d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x36c004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x36c00c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36c00c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x36c00c` | **COPY** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x36c00c` | **COPY** | `(unique, 0x1000001a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x36c010` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x220, 8)` | Integer addition |
| 7 | `0x36c010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x36c010` | **CAST** | `(unique, 0x10000022, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x36c010` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 10 | `0x36c014` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x36c014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36c018` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x36c01c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 14 | `0x36c024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x36c024` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 16 | `0x36c024` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| string | (unique, 0x3b500, 8) | ? | — | 39 | 60 | 21 |
| string | (unique, 0x10000012, 8) | ? | — | 60 | 87 | 27 |
| string | (unique, 0x1000001a, 8) | ? | — | 60 | 88 | 28 |
| string | (register, 0x4000, 8) | ? | — | 23 | 87 | 64 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 43 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| string | (unique, 0x3b500, 8) | 0x36c00c | CALLIND@0x36c014 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36bfec | — |
| block_1 | BlockNode | B1 | 0x36c00c | — |
| block_2 | BlockNode | B2 | 0x36c00c | — |
| stmt_0 | StmtNode | assignment | 0x36c000 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x8134d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c004 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x36c00c | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c00c | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c00c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36c00c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36c010 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x220, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36c010 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c010 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c010 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x36c014 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c014 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c018 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c01c | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_28 | StmtNode | return | 0x36c024 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c024 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c024 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c000 | (unique, 0x23700, 8) = copy((const, 0x8134d0, 8)) | (unique, 0x23700, 8) | (const, 0x8134d0, 8) | inferred |
| 1 | 0x36c004 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36c00c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x36c00c | (unique, 0x3b500, 8) = phi((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 4 | 0x36c00c | (unique, 0x10000012, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x36c00c | (unique, 0x1000001a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000001a, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x36c010 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (const, 0x220, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x220, 8) | exact |
| 7 | 0x36c010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x36c010 | (unique, 0x10000022, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000022, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x36c010 | (unique, 0xc200, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8) | inferred |
| 10 | 0x36c014 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 11 | 0x36c014 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 12 | 0x36c018 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 13 | 0x36c01c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 14 | 0x36c024 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x36c024 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x36c024 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36bfec\n0x36c00c"]
    BB1["Block 1\n0x36c00c\n0x36c00c"]
    BB2["Block 2\n0x36c00c\n0x36c024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36bfec | 0x36c00c | 0 | 2 |
| 1 | 0x36c00c | 0x36c00c | 1 | 1 |
| 2 | 0x36c00c | 0x36c024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36bfec\n0x36c027"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36bfec | 0x36c027 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStringStreamGetSize["_rwStringStreamGetSize"]
    _rwStringStreamGetSize_caller["_rwStringStreamGetSize"]
    _rwStringStreamGetSize_caller --> _rwStringStreamGetSize
    None_callee[""]
    _rwStringStreamGetSize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x32e600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c014` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483b0` | — | — | DATA | No | Yes |
| `0x32e60c` | _rwStringStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x868798` | — | — | INDIRECTION | No | Yes |
| `0x88e8e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwStringStreamGetSize | — | WRITE | Yes | Yes |
