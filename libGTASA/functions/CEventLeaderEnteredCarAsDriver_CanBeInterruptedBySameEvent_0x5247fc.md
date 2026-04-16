# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEventLeaderEnteredCarAsDriver::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5247fc` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEventLeaderEnteredCarAsDriver * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderEnteredCarAsDriver` |
| **Class** | `CEventLeaderEnteredCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5247fc` .. `0x524803` |

## Function Metadata

**Comment:**

Events.h:1973
DWARF DIE: 70f377
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventLeaderEnteredCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5247fc
 * Qualified namespace: CEventLeaderEnteredCarAsDriver
 * Class / struct (namespace): CEventLeaderEnteredCarAsDriver
 * Signature: bool CanBeInterruptedBySameEvent(CEventLeaderEnteredCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventLeaderEnteredCarAsDriver * | CEventLeaderEnteredCarAsDriver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1973
   DWARF DIE: 70f377
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventLeaderEnteredCarAsDriver * this)
    */

bool __thiscall
CEventLeaderEnteredCarAsDriver::CanBeInterruptedBySameEvent(CEventLeaderEnteredCarAsDriver *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x524800` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | CEventLeaderEnteredCarAsDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5247fc | — |
| stmt_0 | StmtNode | return | 0x524800 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x524800 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524800 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x524800 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5247fc\n0x524800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5247fc | 0x524800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5247fc\n0x524803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5247fc | 0x524803 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderEnteredCarAsDriver * |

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
| `0x872f88` | — | — | INDIRECTION | No | Yes |
| `0x8ba450` | — | — | DATA | No | Yes |
| `0x92bf40` | — | — | DATA | No | Yes |

## Class Context: `CEventLeaderEnteredCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderEnteredCarAsDriver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        virtual GetEventPriority()
        virtual ~CEventLeaderEnteredCarAsDriver()
        virtual ~CEventLeaderEnteredCarAsDriver()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92beb0`
