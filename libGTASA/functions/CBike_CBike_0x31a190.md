# Function: `CBike`

> **Qualified Name:** `CBike::CBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a190` |
| **Signature** | `void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a190` .. `0x31a19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a190
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBike @ 0x781404 | CBike
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CBike::CBike(CBike *this,int nModelIndex,UInt8 CreatedBy)

{
  CBike(this,nModelIndex,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a19c` | **CALL** | `` | `(ram, 0x781404, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a190 | — |
| stmt_0 | StmtNode | call | 0x31a19c | 0 |
| expr_1 | ExprNode | None (ram, 0x781404, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a19c | (ram, 0x781404, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x781404, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a190\n0x31a19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a190 | 0x31a19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a190\n0x31a19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a190 | 0x31a19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781404, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBike["CBike"]
    CBmx_caller["CBmx"]
    CBmx_caller --> CBike
    CBike_callee["CBike"]
    CBike -->|"call"| CBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBmx` | `CBmx` | `0x78a7d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBike` | `CBike` | `0x781404` | `0x31a19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78a7f8` | CBmx::CBmx | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CBike::CBike | CBike | DATA | Yes | Yes |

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
