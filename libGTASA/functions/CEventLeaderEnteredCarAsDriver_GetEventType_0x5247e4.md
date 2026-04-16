# Function: `GetEventType`

> **Qualified Name:** `CEventLeaderEnteredCarAsDriver::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5247e4` |
| **Signature** | `int GetEventType(CEventLeaderEnteredCarAsDriver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventLeaderEnteredCarAsDriver` |
| **Class** | `CEventLeaderEnteredCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5247e4` .. `0x5247eb` |

## Function Metadata

**Comment:**

Events.h:1963
DWARF DIE: 70f2fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventLeaderEnteredCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5247e4
 * Qualified namespace: CEventLeaderEnteredCarAsDriver
 * Class / struct (namespace): CEventLeaderEnteredCarAsDriver
 * Signature: int GetEventType(CEventLeaderEnteredCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventLeaderEnteredCarAsDriver * | CEventLeaderEnteredCarAsDriver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1963
   DWARF DIE: 70f2fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventLeaderEnteredCarAsDriver * this) */

int __thiscall CEventLeaderEnteredCarAsDriver::GetEventType(CEventLeaderEnteredCarAsDriver *this)

{
  return 0x36;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5247e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x5247e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5247e4 | — |
| stmt_0 | StmtNode | return | 0x5247e8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5247e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x36, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5247e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x5247e8 | (register, 0x4000, 4) = copy((const, 0x36, 4)) | (register, 0x4000, 4) | (const, 0x36, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5247e4\n0x5247e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5247e4 | 0x5247e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5247e4\n0x5247eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5247e4 | 0x5247eb | 2 |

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
| `0x872f70` | — | — | INDIRECTION | No | Yes |
| `0x8ba408` | — | — | DATA | No | Yes |
| `0x92bed0` | — | — | DATA | No | Yes |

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
