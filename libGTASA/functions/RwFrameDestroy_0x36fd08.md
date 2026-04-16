# Function: `RwFrameDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fd08` |
| **Signature** | `RwBool RwFrameDestroy(RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x36fd08` .. `0x36fd4f` |

## Function Metadata

**Comment:**

baframe.cpp:700
DWARF DIE: dd8a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fd08
 * Signature: RwBool RwFrameDestroy(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameDeInit @ 0x36fb3c | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:700
   DWARF DIE: dd8a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwFrameDestroy(RwFrame *frame)

{
  _rwFrameDeInit(frame);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11frameModule_0),frame);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fd18` | **CALL** | `` | `(ram, 0x36fb3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36fd18` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36fd18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36fd28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a628, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x36fd34` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x270, 8)` | Integer addition |
| 5 | `0x36fd34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x36fd34` | **CAST** | `(unique, 0x10000012, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x36fd34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 8 | `0x36fd38` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (register, 0x4048, 8)` | Integer addition |
| 9 | `0x36fd38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x36fd38` | **CAST** | `(unique, 0x10000022, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x36fd38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 12 | `0x36fd3c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x36fd3c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36fd3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36fd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x36fd4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x36fd4c` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 18 | `0x36fd4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 18 | 38 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fd08 | — |
| stmt_0 | StmtNode | call | 0x36fd18 | 0 |
| expr_1 | ExprNode | None (ram, 0x36fb3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fd18 | 1 |
| expr_3 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36fd18 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fd28 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x99a628, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fd34 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x270, 8) | — | — |
| stmt_10 | StmtNode | load | 0x36fd34 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36fd34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fd34 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fd38 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | load | 0x36fd38 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fd38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36fd38 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36fd3c | 12 |
| expr_25 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36fd3c | 13 |
| expr_27 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36fd3c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | return | 0x36fd4c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36fd4c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36fd4c | 17 |
| expr_35 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fd4c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fd18 | (ram, 0x36fb3c, 8)((register, 0x4000, 8)) |  | (ram, 0x36fb3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36fd18 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x12, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x12, 4) | inferred |
| 2 | 0x36fd18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12, 4) | inferred |
| 3 | 0x36fd28 | (register, 0x4048, 8) = int_sext((ram, 0x99a628, 4)) | (register, 0x4048, 8) | (ram, 0x99a628, 4) | inferred |
| 4 | 0x36fd34 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x270, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x270, 8) | exact |
| 5 | 0x36fd34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x36fd34 | (unique, 0x10000012, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000012, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x36fd34 | (unique, 0xc200, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8) | inferred |
| 8 | 0x36fd38 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (register, 0x4048, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (register, 0x4048, 8) | exact |
| 9 | 0x36fd38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x36fd38 | (unique, 0x10000022, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000022, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x36fd38 | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 12 | 0x36fd3c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x36fd3c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x26, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x26, 4) | inferred |
| 14 | 0x36fd3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 15 | 0x36fd4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x36fd4c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x36fd4c | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 18 | 0x36fd4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd08\n0x36fd4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fd08 | 0x36fd4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd08\n0x36fd4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fd08 | 0x36fd4f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fb3c, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameDestroy["RwFrameDestroy"]
    RwFrameDestroy_caller["RwFrameDestroy"]
    RwFrameDestroy_caller --> RwFrameDestroy
    _rwFrameDeInit_callee["_rwFrameDeInit"]
    RwFrameDestroy -->|"call"| _rwFrameDeInit_callee
    None_callee[""]
    RwFrameDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameDestroy` | `—` | `0x31ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameDeInit` | `—` | `0x36fb3c` | `0x36fd18` | No | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x36fd3c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7a0` | — | — | DATA | No | Yes |
| `0x31adec` | RwFrameDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868a30` | — | — | INDIRECTION | No | Yes |
| `0x88f2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameDestroy | — | WRITE | Yes | Yes |
