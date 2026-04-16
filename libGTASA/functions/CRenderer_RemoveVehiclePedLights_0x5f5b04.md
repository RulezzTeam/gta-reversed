# Function: `RemoveVehiclePedLights`

> **Qualified Name:** `CRenderer::RemoveVehiclePedLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5b04` |
| **Signature** | `void RemoveVehiclePedLights(CPhysical * pEntity, bool ResetColours)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5f5b04` .. `0x5f5b13` |

## Function Metadata

**Comment:**

Renderer.cpp:1134
DWARF DIE: a828e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5b04
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RemoveVehiclePedLights(CPhysical * pEntity, bool ResetColours)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLightsAffectingObject @ 0x321060 | CPointLights
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Renderer.cpp:1134
   DWARF DIE: a828e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRenderer::RemoveVehiclePedLights(CPhysical *pEntity,bool ResetColours)

{
  if (((byte)(pEntity->m_nPhysicalFlags).field_0x3 >> 5 & 1) == 0) {
    CPointLights::RemoveLightsAffectingObject();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f5b04` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f5b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f5b08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5f5b08` | **CBRANCH** | `` | `(ram, 0x5f5b10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f5b08` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x10000024, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x5f5b08` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5f5b08` | **CAST** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5f5b0c` | **CALL** | `` | `(ram, 0x321060, 8)` | Direct function call |
| 9 | `0x5f5b0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5f5b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ResetColours | (register, 0x4008, 1) | ? | — | — | — | — |
| pEntity | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ResetColours | bool | 1 |
| pEntity | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5b04 | — |
| block_1 | BlockNode | B1 | 0x5f5b10 | — |
| block_2 | BlockNode | B2 | 0x5f5b0c | — |
| stmt_0 | StmtNode | load | 0x5f5b04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f5b04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5b04 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000c, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5b08 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5f5b08 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f5b10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5b08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000024, 1), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5b08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5b08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5f5b0c | 8 |
| expr_17 | ExprNode | None (ram, 0x321060, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5f5b0c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5f5b10 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5b04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f5b04 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5f5b04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000c, 8), (const, 0x3, 8) | inferred |
| 3 | 0x5f5b08 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5f5b08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5b10, 1) |  | (ram, 0x5f5b10, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5f5b08 | (unique, 0x10000009, 1) = int_right((unique, 0x10000024, 1), (const, 0x5, 4)) | (unique, 0x10000009, 1) | (unique, 0x10000024, 1), (const, 0x5, 4) | inferred |
| 6 | 0x5f5b08 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5f5b08 | (unique, 0x10000024, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5f5b0c | (ram, 0x321060, 8)() |  | (ram, 0x321060, 8) | inferred |
| 9 | 0x5f5b0c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5f5b10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5b04\n0x5f5b08"]
    BB1["Block 1\n0x5f5b10\n0x5f5b10"]
    BB2["Block 2\n0x5f5b0c\n0x5f5b0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5b04 | 0x5f5b08 | 0 | 2 |
| 1 | 0x5f5b10 | 0x5f5b10 | 1 | 0 |
| 2 | 0x5f5b0c | 0x5f5b0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5b04\n0x5f5b0b"]
    BB1["Block 1\n0x5f5b0c\n0x5f5b0f"]
    BB2["Block 2\n0x5f5b10\n0x5f5b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5b04 | 0x5f5b0b | 2 |
| 1 | 0x5f5b0c | 0x5f5b0f | 1 |
| 2 | 0x5f5b10 | 0x5f5b13 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ResetColours | bool |
| parameter | pEntity | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321060, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveVehiclePedLights["RemoveVehiclePedLights"]
    RemoveLightsAffectingObject_callee["RemoveLightsAffectingObject"]
    RemoveVehiclePedLights -->|"call"| RemoveLightsAffectingObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x321060` | `0x5f5b0c` | No | Yes | RemoveLightsAffectingObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879460` | — | — | INDIRECTION | No | Yes |
| `0x8d33e8` | — | — | DATA | No | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

