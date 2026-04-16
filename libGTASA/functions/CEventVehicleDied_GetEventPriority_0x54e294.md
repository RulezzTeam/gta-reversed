# Function: `GetEventPriority`

> **Qualified Name:** `CEventVehicleDied::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e294` |
| **Signature** | `int GetEventPriority(CEventVehicleDied * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventVehicleDied` |
| **Class** | `CEventVehicleDied` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e294` .. `0x54e29b` |

## Function Metadata

**Comment:**

Events.h:3557
DWARF DIE: 7c53da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventVehicleDied * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e294
 * Qualified namespace: CEventVehicleDied
 * Class / struct (namespace): CEventVehicleDied
 * Signature: int GetEventPriority(CEventVehicleDied * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleDied * | CEventVehicleDied
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3557
   DWARF DIE: 7c53da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventVehicleDied * this) */

int __thiscall CEventVehicleDied::GetEventPriority(CEventVehicleDied *this)

{
  return 0x48;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e298` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDied * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e294 | — |
| stmt_0 | StmtNode | return | 0x54e298 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e298 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e298 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e298 | (register, 0x4000, 4) = copy((const, 0x48, 4)) | (register, 0x4000, 4) | (const, 0x48, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e294\n0x54e298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e294 | 0x54e298 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e294\n0x54e29b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e294 | 0x54e29b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDied * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ec0` | — | — | INDIRECTION | No | Yes |
| `0x8c1ae8` | — | — | DATA | No | Yes |
| `0x92df40` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleDied`

```mermaid
classDiagram
    class CEventVehicleDied {
        CEvent super_CEvent
        CVehicle * m_pDeadVehicle
        bool m_bLeavingVehicle
        CEventVehicleDied()
        ~CEventVehicleDied()
        CEventVehicleDied()
        virtual ~CEventVehicleDied()
        virtual ~CEventVehicleDied()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92df18`
