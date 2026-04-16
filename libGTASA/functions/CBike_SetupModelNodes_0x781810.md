# Function: `SetupModelNodes`

> **Qualified Name:** `CBike::SetupModelNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781810` |
| **Signature** | `void SetupModelNodes(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x781810` .. `0x781847` |

## Function Metadata

**Comment:**

Bike.cpp:319
DWARF DIE: 10eeb55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupModelNodes(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781810
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void SetupModelNodes(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:319
   DWARF DIE: 10eeb55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupModelNodes(CBike * this) */

void __thiscall CBike::SetupModelNodes(CBike *this)

{
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(this->m_aBikeNodes,0,0x50);
  CClumpModelInfo::FillFrameArray
            ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
             this->m_aBikeNodes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x781830` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2 | `0x781834` | **LOAD** | `(unique, 0x10000052, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x781834` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781834` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x781834` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x781834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x781834` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 8 | `0x781844` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x781844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781810 | — |
| stmt_0 | StmtNode | assignment | 0x781820 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x781830 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x781834 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781834 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x781834 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781834 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x781834 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x781834 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_16 | StmtNode | call | 0x781844 | 8 |
| expr_17 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | return | 0x781844 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781820 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x781830 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 2 | 0x781834 | (unique, 0x10000052, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000052, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x781834 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x781834 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781834 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x781834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x20, 8) | inferred |
| 7 | 0x781834 | (register, 0x4000, 8) = cast((unique, 0x10000052, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8) | inferred |
| 8 | 0x781844 | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x781844 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781810\n0x781844"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781810 | 0x781844 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781810\n0x781847"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781810 | 0x781847 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupModelNodes["SetupModelNodes"]
    memset_callee["memset"]
    SetupModelNodes -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    SetupModelNodes -->|"call"| FillFrameArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x781830` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x781844` | No | Yes | FillFrameArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c48` | — | — | INDIRECTION | No | Yes |
| `0x903830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBike::SetupModelNodes | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
