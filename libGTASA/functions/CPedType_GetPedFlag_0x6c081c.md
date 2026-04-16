# Function: `GetPedFlag`

> **Qualified Name:** `CPedType::GetPedFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c081c` |
| **Signature** | `uint32 GetPedFlag(int32 nPedType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6c081c` .. `0x6c082f` |

## Function Metadata

**Comment:**

PedType.cpp:336
DWARF DIE: dfc30a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c081c
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: uint32 GetPedFlag(int32 nPedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PedType.cpp:336
   DWARF DIE: dfc30a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CPedType::GetPedFlag(int32 nPedType)

{
  uint32 uVar1;
  
  uVar1 = 1 << (ulong)(nPedType & 0x1f);
  if (0x1f < nPedType) {
    uVar1 = 0;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0820` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1 | `0x6c0820` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6c0820` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 3 | `0x6c0828` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1f, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4 | `0x6c0828` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c0828` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6c0828` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6c082c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x6c082c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPedType | (register, 0x4000, 4) | ? | — | 1 | 15 | 14 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 24 | 30 | 6 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 19 | 24 | 5 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 3 | 24 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nPedType | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x6c0828 | COPY@0x6c082c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c081c | — |
| block_1 | BlockNode | B1 | 0x6c0828 | — |
| block_2 | BlockNode | B2 | 0x6c0828 | — |
| stmt_0 | StmtNode | assignment | 0x6c0820 | 0 |
| expr_1 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0820 | 1 |
| expr_3 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0820 | 2 |
| expr_5 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0828 | 3 |
| expr_7 | ExprNode | (unique, 0x3d00, 1) (const, 0x1f, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c0828 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0828 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0828 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | return | 0x6c082c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c082c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0820 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x6c0820 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 2 | 0x6c0820 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 3 | 0x6c0828 | (unique, 0x3d00, 1) = int_sless((const, 0x1f, 4), (register, 0x4000, 4)) | (unique, 0x3d00, 1) | (const, 0x1f, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x6c0828 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 5 | 0x6c0828 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6c0828 | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 7 | 0x6c082c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x6c082c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c081c\n0x6c0828"]
    BB1["Block 1\n0x6c0828\n0x6c0828"]
    BB2["Block 2\n0x6c0828\n0x6c082c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c081c | 0x6c0828 | 0 | 2 |
| 1 | 0x6c0828 | 0x6c0828 | 1 | 1 |
| 2 | 0x6c0828 | 0x6c082c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c081c\n0x6c082f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c081c | 0x6c082f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedFlag["GetPedFlag"]
    GetPedFlag_caller["GetPedFlag"]
    GetPedFlag_caller --> GetPedFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedFlag` | `CPedType` | `0x331680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949bf0` | — | — | DATA | No | Yes |
| `0x33168c` | CPedType::GetPedFlag | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87df58` | — | — | INDIRECTION | No | Yes |
| `0x8e7418` | — | — | DATA | No | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

