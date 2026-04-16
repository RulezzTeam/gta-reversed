# Function: `CollapseFramesCB`

> **Qualified Name:** `CVehicleModelInfo::CollapseFramesCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f2e4` |
| **Signature** | `RwFrame * CollapseFramesCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x55f2e4` .. `0x55f333` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:943
DWARF DIE: 819edf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f2e4
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwFrame * CollapseFramesCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* VehicleModelInfo.cpp:943
   DWARF DIE: 819edf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CVehicleModelInfo::CollapseFramesCB(RwFrame *pFrame,void *pData)

{
  RwFrameForAllChildren(pFrame,CollapseFramesCB,pData);
  RwFrameForAllObjects(pFrame,MoveObjectsCB,pData);
  RwFrameDestroy(pFrame);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f304` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 1 | `0x55f304` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x55f2e4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f318` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 3 | `0x55f318` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x55f334, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f320` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55f328` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x55f330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 26 | 33 | 7 |
| pFrame | (register, 0x4000, 8) | ? | — | 26 | 43 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f2e4 | — |
| stmt_0 | StmtNode | call | 0x55f304 | 0 |
| expr_1 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x55f304 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x55f2e4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55f318 | 2 |
| expr_5 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x55f318 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x55f334, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f320 | 4 |
| expr_9 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55f328 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x55f330 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f304 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 1 | 0x55f304 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x55f2e4, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x55f2e4, 8) | inferred |
| 2 | 0x55f318 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (register, 0x4008, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 3 | 0x55f318 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x55f334, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x55f334, 8) | inferred |
| 4 | 0x55f320 | (ram, 0x31ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x31ade0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55f328 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x55f330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f2e4\n0x55f330"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f2e4 | 0x55f330 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f2e4\n0x55f333"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f2e4 | 0x55f333 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CollapseFramesCB["CollapseFramesCB"]
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    CollapseFramesCB -->|"call"| RwFrameForAllChildren_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    CollapseFramesCB -->|"call"| RwFrameForAllObjects_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    CollapseFramesCB -->|"call"| RwFrameDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55f304` | No | Yes | RwFrameForAllChildren |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x55f318` | No | Yes | RwFrameForAllObjects |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x55f320` | No | Yes | RwFrameDestroy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949f28` | — | — | DATA | No | Yes |
| `0x8759b0` | — | — | INDIRECTION | No | Yes |
| `0x8c44e8` | — | — | DATA | No | Yes |
| `0x55f2f8` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55e774` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |
| `0x55e928` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
