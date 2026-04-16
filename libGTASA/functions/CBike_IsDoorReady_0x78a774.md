# Function: `IsDoorReady`

> **Qualified Name:** `CBike::IsDoorReady`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a774` |
| **Signature** | `bool IsDoorReady(CBike * this, uint32 iDoorID)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a774` .. `0x78a77b` |

## Function Metadata

**Comment:**

Bike.h:170
DWARF DIE: 10f88b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsDoorReady(CBike * this, uint32 iDoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a774
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool IsDoorReady(CBike * this, uint32 iDoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.h:170
   DWARF DIE: 10f88b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsDoorReady(CBike * this, uint32 iDoorID) */

bool __thiscall CBike::IsDoorReady(CBike *this,uint32 iDoorID)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x78a778` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorID | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorID | typedef uint32 dword | 1 |
| this | CBike * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a774 | — |
| stmt_0 | StmtNode | return | 0x78a778 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a778 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a778 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x78a778 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a774\n0x78a778"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a774 | 0x78a778 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a774\n0x78a77b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a774 | 0x78a77b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoorID | typedef uint32 dword |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884dc0` | — | — | INDIRECTION | No | Yes |
| `0x903f00` | — | — | DATA | No | Yes |
| `0x93bf60` | — | — | DATA | No | Yes |
| `0x93c190` | — | — | DATA | No | Yes |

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
