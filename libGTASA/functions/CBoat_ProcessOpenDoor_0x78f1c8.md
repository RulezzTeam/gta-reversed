# Function: `ProcessOpenDoor`

> **Qualified Name:** `CBoat::ProcessOpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f1c8` |
| **Signature** | `void ProcessOpenDoor(CBoat * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78f1c8` .. `0x78f1cb` |

## Function Metadata

**Comment:**

Boat.h:175
DWARF DIE: 1113cd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessOpenDoor(CBoat * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f1c8
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void ProcessOpenDoor(CBoat * this, CPed * pPed, uint32 nDoor, uint32 nimGroupId, uint32 nAnimId, float fCurrTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CBoat * | CBoat
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Boat.h:175
   DWARF DIE: 1113cd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessOpenDoor(CBoat * this, CPed * pPed, uint32 nDoor, uint32
   nimGroupId, uint32 nAnimId, float fCurrTime) */

void __thiscall
CBoat::ProcessOpenDoor
          (CBoat *this,CPed *pPed,uint32 nDoor,uint32 nimGroupId,uint32 nAnimId,float fCurrTime)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f1c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nimGroupId | (register, 0x4018, 4) | ? | — | — | — | — |
| nDoor | (register, 0x4010, 4) | ? | — | — | — | — |
| fCurrTime | (register, 0x5000, 4) | ? | — | — | — | — |
| nAnimId | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CBoat * | 1 |
| nimGroupId | typedef uint32 dword | 1 |
| nDoor | typedef uint32 dword | 1 |
| fCurrTime | float | 1 |
| nAnimId | typedef uint32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f1c8 | — |
| stmt_0 | StmtNode | return | 0x78f1c8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f1c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f1c8\n0x78f1c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f1c8 | 0x78f1c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f1c8\n0x78f1cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f1c8 | 0x78f1cb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CBoat * |
| parameter | nimGroupId | typedef uint32 dword |
| parameter | nDoor | typedef uint32 dword |
| parameter | fCurrTime | float |
| parameter | nAnimId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f50` | — | — | INDIRECTION | No | Yes |
| `0x904520` | — | — | DATA | No | Yes |
| `0x93c388` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
