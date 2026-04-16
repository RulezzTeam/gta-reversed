# Function: `FillFrameArray`

> **Qualified Name:** `CClumpModelInfo::FillFrameArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55beac` |
| **Signature** | `void FillFrameArray(RpClump * pClump, RwFrame * * ppFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55beac` .. `0x55bec7` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:505
DWARF DIE: 80022e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55beac
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void FillFrameArray(RpClump * pClump, RwFrame * * ppFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * * | RwFrame
 */

/* ClumpModelInfo.cpp:505
   DWARF DIE: 80022e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClumpModelInfo::FillFrameArray(RpClump *pClump,RwFrame **ppFrame)

{
  RwFrameForAllChildren((pClump->object).parent,FillFrameArrayCB,ppFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55beb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55beb0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55beb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55bec4` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 4 | `0x55bec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x55bec4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x55bdf4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| ppFrame | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| ppFrame | RwFrame * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55beac | — |
| stmt_0 | StmtNode | load | 0x55beb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55beb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55beb0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x55bec4 | 3 |
| expr_7 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_8 | StmtNode | return | 0x55bec4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55bec4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x55bdf4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55beb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55beb0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55beb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 3 | 0x55bec4 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 4 | 0x55bec4 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x55bec4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x55bdf4, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x55bdf4, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55beac\n0x55bec4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55beac | 0x55bec4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55beac\n0x55bec7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55beac | 0x55bec7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | ppFrame | RwFrame * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillFrameArray["FillFrameArray"]
    FillFrameArray_caller["FillFrameArray"]
    FillFrameArray_caller --> FillFrameArray
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FillFrameArray -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55bec4` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df58` | — | — | DATA | No | Yes |
| `0x319d5c` | CClumpModelInfo::FillFrameArray | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875638` | — | — | INDIRECTION | No | Yes |
| `0x8c3778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CClumpModelInfo::FillFrameArray | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
