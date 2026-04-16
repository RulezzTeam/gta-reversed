# Function: `InitSequence`

> **Qualified Name:** `CCarCtrl::InitSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaf28` |
| **Signature** | `void InitSequence(Int32 NumElements)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4aaf28` .. `0x4aaf7b` |

## Function Metadata

**Comment:**

carctrl.cpp:285
DWARF DIE: 4e6315
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aaf28
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void InitSequence(Int32 NumElements)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* carctrl.cpp:285
   DWARF DIE: 4e6315
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::InitSequence(Int32 NumElements)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  SequenceElements = NumElements;
  iVar2 = rand();
  iVar1 = 0;
  if (SequenceElements != 0) {
    iVar1 = iVar2 / SequenceElements;
  }
  SequenceRandomOffset = iVar2 - iVar1 * SequenceElements;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar3 = rand();
  bSequenceOtherWay = (bool)((byte)(uVar3 >> 4) & 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aaf40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x4aaf40` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(unique, 0x10000021, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4aaf40` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4aaf40` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4aaf40` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4aaf48` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4aaf48` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4aaf48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4aaf48` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 9 | `0x4aaf48` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4aaf4c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 11 | `0x4aaf4c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 12 | `0x4aaf5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 13 | `0x4aaf5c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4aaf5c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(unique, 0x55700, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4aaf5c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4aaf6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4aaf6c` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001c, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4aaf70` | **COPY** | `(ram, 0xa76880, 1)` | `(unique, 0x10000025, 1)` | Direct copy/assignment of a value |
| 19 | `0x4aaf70` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4aaf70` | **CAST** | `(unique, 0x10000025, 1)` | `(unique, 0x1000001e, 1)` | Type cast without changing bit representation |
| 21 | `0x4aaf78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4aaf78` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 23 | `0x4aaf78` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 24 | `0x4aaf78` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 31 | 73 | 42 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 26 | 73 | 47 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 29 | 73 | 44 |
| uVar3 | (register, 0x4000, 4) | ? | — | 40 | 51 | 11 |
| iVar2 | (register, 0x4000, 4) | ? | — | 22 | 32 | 10 |
| NumElements | (register, 0x4000, 4) | ? | — | 142 | 142 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumElements | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x4aaf48 | INT_MULT@0x4aaf4c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aaf28 | — |
| block_1 | BlockNode | B1 | 0x4aaf48 | — |
| block_2 | BlockNode | B2 | 0x4aaf48 | — |
| stmt_0 | StmtNode | call | 0x4aaf40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aaf40 | 1 |
| expr_3 | ExprNode | (ram, 0xa76878, 4) (unique, 0x10000021, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aaf40 | 2 |
| expr_5 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aaf40 | 3 |
| expr_7 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4aaf40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aaf48 | 5 |
| expr_11 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4aaf48 | 6 |
| expr_13 | ExprNode | (unique, 0x6c000, 1) (ram, 0xa76878, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4aaf48 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4aaf48 | 8 |
| expr_17 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (ram, 0xa76878, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aaf48 | 9 |
| expr_19 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aaf4c | 10 |
| expr_21 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4aaf4c | 11 |
| expr_23 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4aaf5c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4aaf5c | 13 |
| expr_27 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aaf5c | 14 |
| expr_29 | ExprNode | (ram, 0xa7687c, 4) (unique, 0x55700, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4aaf5c | 15 |
| expr_31 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4aaf6c | 16 |
| expr_33 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aaf6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001c, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4aaf70 | 18 |
| expr_37 | ExprNode | (ram, 0xa76880, 1) (unique, 0x10000025, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aaf70 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4aaf70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 1) (unique, 0x1000001e, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4aaf78 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4aaf78 | 22 |
| expr_45 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4aaf78 | 23 |
| expr_47 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aaf78 | 24 |
| expr_49 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aaf40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x4aaf40 | (ram, 0xa76878, 4) = indirect((unique, 0x10000021, 4), (const, 0x16, 4)) | (ram, 0xa76878, 4) | (unique, 0x10000021, 4), (const, 0x16, 4) | inferred |
| 2 | 0x4aaf40 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x16, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x16, 4) | inferred |
| 3 | 0x4aaf40 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x16, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x16, 4) | inferred |
| 4 | 0x4aaf40 | (unique, 0x10000021, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000021, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x4aaf48 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4aaf48 | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4aaf48 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 8 | 0x4aaf48 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (ram, 0xa76878, 4) | inferred |
| 9 | 0x4aaf48 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 10 | 0x4aaf4c | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 11 | 0x4aaf4c | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 12 | 0x4aaf5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 13 | 0x4aaf5c | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x28, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x28, 4) | inferred |
| 14 | 0x4aaf5c | (ram, 0xa7687c, 4) = indirect((unique, 0x55700, 4), (const, 0x28, 4)) | (ram, 0xa7687c, 4) | (unique, 0x55700, 4), (const, 0x28, 4) | inferred |
| 15 | 0x4aaf5c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x28, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x28, 4) | inferred |
| 16 | 0x4aaf6c | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 17 | 0x4aaf6c | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001c, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001c, 1), (const, 0x1, 1) | inferred |
| 18 | 0x4aaf70 | (ram, 0xa76880, 1) = copy((unique, 0x10000025, 1)) | (ram, 0xa76880, 1) | (unique, 0x10000025, 1) | inferred |
| 19 | 0x4aaf70 | (unique, 0x1000001c, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4aaf70 | (unique, 0x10000025, 1) = cast((unique, 0x1000001e, 1)) | (unique, 0x10000025, 1) | (unique, 0x1000001e, 1) | inferred |
| 21 | 0x4aaf78 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4aaf78 | (ram, 0xa76878, 4) = copy((ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4) | inferred |
| 23 | 0x4aaf78 | (ram, 0xa7687c, 4) = copy((ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4) | inferred |
| 24 | 0x4aaf78 | (ram, 0xa76880, 1) = copy((ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaf28\n0x4aaf48"]
    BB1["Block 1\n0x4aaf48\n0x4aaf48"]
    BB2["Block 2\n0x4aaf48\n0x4aaf78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaf28 | 0x4aaf48 | 0 | 2 |
| 1 | 0x4aaf48 | 0x4aaf48 | 1 | 1 |
| 2 | 0x4aaf48 | 0x4aaf78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aaf28\n0x4aaf7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aaf28 | 0x4aaf7b | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumElements | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitSequence["InitSequence"]
    InitSequence_caller["InitSequence"]
    InitSequence_caller --> InitSequence
    rand_callee["rand"]
    InitSequence -->|"call"| rand_callee
    rand_callee["rand"]
    InitSequence -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitSequence` | `CCarCtrl` | `0x330680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aaf40` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aaf5c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493f0` | — | — | DATA | No | Yes |
| `0x33068c` | CCarCtrl::InitSequence | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871268` | — | — | INDIRECTION | No | Yes |
| `0x8b2310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::InitSequence | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

