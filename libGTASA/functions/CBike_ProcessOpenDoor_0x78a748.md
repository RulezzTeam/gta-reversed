# Function: `ProcessOpenDoor`

> **Qualified Name:** `CBike::ProcessOpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a748` |
| **Signature** | `void ProcessOpenDoor(CBike * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78a748` .. `0x78a74b` |

## Function Metadata

**Comment:**

Bike.h:163
DWARF DIE: 10f874e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessOpenDoor(CBike * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a748
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessOpenDoor(CBike * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.h:163
   DWARF DIE: 10f874e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessOpenDoor(CBike * this, CPed * pPed, uint32 nDoor, uint32
   nimGroupId, uint32 nAnimId, float fCurrTime) */

void __thiscall
CBike::ProcessOpenDoor
          (CBike *this,CPed *pPed,uint32 nDoor,uint32 nimGroupId,uint32 nAnimId,float fCurrTime)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| nimGroupId | (register, 0x4018, 4) | ? | — | — | — | — |
| nDoor | (register, 0x4010, 4) | ? | — | — | — | — |
| fCurrTime | (register, 0x5000, 4) | ? | — | — | — | — |
| nAnimId | (register, 0x4020, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| nimGroupId | typedef uint32 dword | 1 |
| nDoor | typedef uint32 dword | 1 |
| fCurrTime | float | 1 |
| nAnimId | typedef uint32 dword | 1 |
| this | CBike * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a748 | — |
| stmt_0 | StmtNode | return | 0x78a748 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a748 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a748\n0x78a748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a748 | 0x78a748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a748\n0x78a74b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a748 | 0x78a74b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | nimGroupId | typedef uint32 dword |
| parameter | nDoor | typedef uint32 dword |
| parameter | fCurrTime | float |
| parameter | nAnimId | typedef uint32 dword |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d90` | — | — | INDIRECTION | No | Yes |
| `0x903e70` | — | — | DATA | No | Yes |
| `0x93bf28` | — | — | DATA | No | Yes |
| `0x93c158` | — | — | DATA | No | Yes |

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
