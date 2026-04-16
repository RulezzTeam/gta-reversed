# Function: `MakeSpaceFor`

> **Qualified Name:** `CStreaming::MakeSpaceFor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495d10` |
| **Signature** | `void MakeSpaceFor(int32 bytes)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x495d10` .. `0x495d7b` |

## Function Metadata

**Comment:**

streaming.cpp:4105
DWARF DIE: 48942b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495d10
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void MakeSpaceFor(int32 bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLeastUsedModel @ 0x497c70 | CStreaming
 * CALLEE: DeleteRwObjectsBehindCamera @ 0x4984f0 | CStreaming
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:4105
   DWARF DIE: 48942b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::MakeSpaceFor(int32 bytes)

{
  bool bVar1;
  
  do {
    if ((uint)ms_memoryUsed < ms_memoryAvailable - bytes) {
      return;
    }
    bVar1 = RemoveLeastUsedModel(0x20);
  } while (bVar1);
  DeleteRwObjectsBehindCamera(ms_memoryAvailable - bytes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495d34` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x495d34` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x495d3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x95ebd8, 4), (register, 0x4000, 4)` | Integer subtraction |
| 3 | `0x495d40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000001a, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x495d40` | **CAST** | `(unique, 0x1000001a, 4)` | `(ram, 0xa729dc, 4)` | Type cast without changing bit representation |
| 5 | `0x495d44` | **CBRANCH** | `` | `(ram, 0x495d6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x495d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497c70, 8), (const, 0x20, 4)` | Direct function call |
| 7 | `0x495d4c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x495d4c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x495d50` | **CBRANCH** | `` | `(ram, 0x495d34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x495d5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x95ebd8, 4), (register, 0x4000, 4)` | Integer subtraction |
| 11 | `0x495d68` | **CALL** | `` | `(ram, 0x4984f0, 8), (unique, 0x79a00, 4)` | Direct function call |
| 12 | `0x495d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x495d68` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x495d68` | **COPY** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4)` | Direct copy/assignment of a value |
| 15 | `0x495d68` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x495d68` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 17 | `0x495d78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x495d78` | **COPY** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4)` | Direct copy/assignment of a value |
| 19 | `0x495d78` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| bytes | (register, 0x4000, 4) | ? | — | 35 | 65 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bytes | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495d10 | — |
| block_1 | BlockNode | B1 | 0x495d34 | — |
| block_2 | BlockNode | B2 | 0x495d6c | — |
| block_3 | BlockNode | B3 | 0x495d48 | — |
| block_4 | BlockNode | B4 | 0x495d54 | — |
| stmt_0 | StmtNode | assignment | 0x495d34 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x495d34 | 1 |
| expr_3 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x495d3c | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (ram, 0x95ebd8, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x495d40 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x1000001a, 4), (unique, 0x79a00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x495d40 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x495d44 | 5 |
| expr_11 | ExprNode | None (ram, 0x495d6c, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | call | 0x495d4c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x497c70, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x495d4c | 7 |
| expr_15 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x495d4c | 8 |
| expr_17 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x495d50 | 9 |
| expr_19 | ExprNode | None (ram, 0x495d34, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x495d5c | 10 |
| expr_21 | ExprNode | (unique, 0x79a00, 4) (ram, 0x95ebd8, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x495d68 | 11 |
| expr_23 | ExprNode | None (ram, 0x4984f0, 8), (unique, 0x79a00, 4) | — | — |
| stmt_24 | StmtNode | return | 0x495d68 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x495d68 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x4c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x495d68 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x495d68 | 15 |
| expr_31 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x495d68 | 16 |
| expr_33 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_34 | StmtNode | return | 0x495d78 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x495d78 | 18 |
| expr_37 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x495d78 | 19 |
| expr_39 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495d34 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 1 | 0x495d34 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 2 | 0x495d3c | (unique, 0x79a00, 4) = (ram, 0x95ebd8, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (ram, 0x95ebd8, 4), (register, 0x4000, 4) | exact |
| 3 | 0x495d40 | (register, 0x105, 1) = int_less((unique, 0x1000001a, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x1000001a, 4), (unique, 0x79a00, 4) | inferred |
| 4 | 0x495d40 | (unique, 0x1000001a, 4) = cast((ram, 0xa729dc, 4)) | (unique, 0x1000001a, 4) | (ram, 0xa729dc, 4) | inferred |
| 5 | 0x495d44 | if ((register, 0x105, 1)) goto (ram, 0x495d6c, 1) |  | (ram, 0x495d6c, 1), (register, 0x105, 1) | inferred |
| 6 | 0x495d4c | (register, 0x4000, 1) = (ram, 0x497c70, 8)((const, 0x20, 4)) | (register, 0x4000, 1) | (ram, 0x497c70, 8), (const, 0x20, 4) | inferred |
| 7 | 0x495d4c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x32, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x32, 4) | inferred |
| 8 | 0x495d4c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x32, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x32, 4) | inferred |
| 9 | 0x495d50 | if ((register, 0x4000, 1)) goto (ram, 0x495d34, 1) |  | (ram, 0x495d34, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x495d5c | (unique, 0x79a00, 4) = (ram, 0x95ebd8, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (ram, 0x95ebd8, 4), (register, 0x4000, 4) | exact |
| 11 | 0x495d68 | (ram, 0x4984f0, 8)((unique, 0x79a00, 4)) |  | (ram, 0x4984f0, 8), (unique, 0x79a00, 4) | inferred |
| 12 | 0x495d68 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x495d68 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x4c, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x4c, 4) | inferred |
| 14 | 0x495d68 | (ram, 0x95ebd8, 4) = copy((ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4) | inferred |
| 15 | 0x495d68 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x4c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x4c, 4) | inferred |
| 16 | 0x495d68 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 17 | 0x495d78 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x495d78 | (ram, 0x95ebd8, 4) = copy((ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4) | inferred |
| 19 | 0x495d78 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x495d10\n0x495d30"]
    BB1["Block 1\n0x495d34\n0x495d44"]
    BB2["Block 2\n0x495d6c\n0x495d78"]
    BB3["Block 3\n0x495d48\n0x495d50"]
    BB4["Block 4\n0x495d54\n0x495d68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495d10 | 0x495d30 | 0 | 1 |
| 1 | 0x495d34 | 0x495d44 | 2 | 2 |
| 2 | 0x495d6c | 0x495d78 | 1 | 0 |
| 3 | 0x495d48 | 0x495d50 | 1 | 2 |
| 4 | 0x495d54 | 0x495d68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x495d10\n0x495d33"]
    BB1["Block 1\n0x495d34\n0x495d47"]
    BB2["Block 2\n0x495d48\n0x495d53"]
    BB3["Block 3\n0x495d54\n0x495d6b"]
    BB4["Block 4\n0x495d6c\n0x495d7b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495d10 | 0x495d33 | 9 |
| 1 | 0x495d34 | 0x495d47 | 5 |
| 2 | 0x495d48 | 0x495d53 | 3 |
| 3 | 0x495d54 | 0x495d6b | 6 |
| 4 | 0x495d6c | 0x495d7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bytes | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x497c70, 8) |
| call_arg | callee: (ram, 0x4984f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeSpaceFor["MakeSpaceFor"]
    MakeSpaceFor_caller["MakeSpaceFor"]
    MakeSpaceFor_caller --> MakeSpaceFor
    RemoveLeastUsedModel_callee["RemoveLeastUsedModel"]
    MakeSpaceFor -->|"call"| RemoveLeastUsedModel_callee
    DeleteRwObjectsBehindCamera_callee["DeleteRwObjectsBehindCamera"]
    MakeSpaceFor -->|"call"| DeleteRwObjectsBehindCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeSpaceFor` | `CStreaming` | `0x3213e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` | `0x495d4c` | No | No |  |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` | `0x495d68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941aa0` | — | — | DATA | No | Yes |
| `0x3213ec` | CStreaming::MakeSpaceFor | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ab8` | — | — | INDIRECTION | No | Yes |
| `0x8b0288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::MakeSpaceFor | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

