# Function: `GetPositionRelativeToCamera`

> **Qualified Name:** `CAEAudioEnvironment::GetPositionRelativeToCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c4c0` |
| **Signature** | `void GetPositionRelativeToCamera(CVector * pRelativePosition, CPlaceable * pPlaceableObject)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56c4c0` .. `0x56c4d7` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:181
DWARF DIE: 86f8bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c4c0
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: void GetPositionRelativeToCamera(CVector * pRelativePosition, CPlaceable * pPlaceableObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToCamera @ 0x56c2e0 | CAEAudioEnvironment
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CVector * | CVector
 */

/* AEAudioEnvironment.cpp:181
   DWARF DIE: 86f8bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEAudioEnvironment::GetPositionRelativeToCamera
               (CVector *pRelativePosition,CPlaceable *pPlaceableObject)

{
  CSimpleTransform *pOriginalPosition;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pOriginalPosition = &pPlaceableObject->m_transform;
  if (pPlaceableObject->m_pMat != (CMatrix *)0x0) {
    pOriginalPosition = (CSimpleTransform *)&pPlaceableObject->m_pMat->tx;
  }
  GetPositionRelativeToCamera(pRelativePosition,&pOriginalPosition->m_translate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56c4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56c4c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56c4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56c4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x56c4d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56c4d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x56c4d0` | **COPY** | `(unique, 0x1000002a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x56c4d0` | **COPY** | `(unique, 0x10000032, 8)` | `(unique, 0x1000003a, 8)` | Direct copy/assignment of a value |
| 9 | `0x56c4d0` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x56c4d4` | **CALL** | `` | `(ram, 0x56c2e0, 8), (register, 0x4000, 8), (unique, 0x10000042, 8)` | Direct function call |
| 11 | `0x56c4d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x56c4d4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginalPosition | (unique, 0x3b500, 8) | ? | — | 34 | 56 | 22 |
| pOriginalPosition | (unique, 0x1000002a, 8) | ? | — | 34 | 53 | 19 |
| pOriginalPosition | (unique, 0x10000032, 8) | ? | — | 34 | 54 | 20 |
| pPlaceableObject | (register, 0x4008, 8) | ? | — | 50 | 51 | 1 |
| pRelativePosition | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlaceableObject | CPlaceable * | 1 |
| pRelativePosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pOriginalPosition | (unique, 0x3b500, 8) | 0x56c4d0 | PTRSUB@0x56c4d4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c4c0 | — |
| block_1 | BlockNode | B1 | 0x56c4d0 | — |
| block_2 | BlockNode | B2 | 0x56c4d0 | — |
| stmt_0 | StmtNode | load | 0x56c4c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56c4c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c4c4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c4c8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c4cc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x56c4d0 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c4d0 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c4d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c4d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56c4d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | call | 0x56c4d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x56c2e0, 8), (register, 0x4000, 8), (unique, 0x10000042, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56c4d4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c4d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56c4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x56c4c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x56c4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 4 | 0x56c4cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56c4d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x56c4d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000002a, 8), (unique, 0x10000032, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | inferred |
| 7 | 0x56c4d0 | (unique, 0x1000002a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000002a, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x56c4d0 | (unique, 0x10000032, 8) = copy((unique, 0x1000003a, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000003a, 8) | inferred |
| 9 | 0x56c4d0 | (unique, 0x1000003a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x56c4d4 | (ram, 0x56c2e0, 8)((register, 0x4000, 8), (unique, 0x10000042, 8)) |  | (ram, 0x56c2e0, 8), (register, 0x4000, 8), (unique, 0x10000042, 8) | inferred |
| 11 | 0x56c4d4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x56c4d4 | (unique, 0x10000042, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000042, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56c4c0\n0x56c4d0"]
    BB1["Block 1\n0x56c4d0\n0x56c4d0"]
    BB2["Block 2\n0x56c4d0\n0x56c4d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c4c0 | 0x56c4d0 | 0 | 2 |
| 1 | 0x56c4d0 | 0x56c4d0 | 1 | 1 |
| 2 | 0x56c4d0 | 0x56c4d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56c4c0\n0x56c4d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c4c0 | 0x56c4d7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlaceableObject | CPlaceable * |
| parameter | pRelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c2e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToCamera["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller --> GetPositionRelativeToCamera
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera -->|"call"| GetPositionRelativeToCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31f060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c2e0` | `0x56c4d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408e0` | — | — | DATA | No | Yes |
| `0x31f06c` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | COMPUTED_CALL | Yes | Yes |
| `0x8762c0` | — | — | INDIRECTION | No | Yes |
| `0x8c6838` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

