# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventPedEnteredMyVehicle::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d690` |
| **Signature** | `float GetLocalSoundLevel(CEventPedEnteredMyVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54d690` .. `0x54d69b` |

## Function Metadata

**Comment:**

Events.h:1046
DWARF DIE: 7c3b1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventPedEnteredMyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d690
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: float GetLocalSoundLevel(CEventPedEnteredMyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1046
   DWARF DIE: 7c3b1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventPedEnteredMyVehicle * this) */

float __thiscall CEventPedEnteredMyVehicle::GetLocalSoundLevel(CEventPedEnteredMyVehicle *this)

{
  return 60.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d694` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54d698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedEnteredMyVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d690 | — |
| stmt_0 | StmtNode | assignment | 0x54d694 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x42700000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54d698 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d694 | (register, 0x5000, 4) = copy((const, 0x42700000, 4)) | (register, 0x5000, 4) | (const, 0x42700000, 4) | inferred |
| 1 | 0x54d698 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d690\n0x54d698"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d690 | 0x54d698 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d690\n0x54d69b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d690 | 0x54d69b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874d00` | — | — | INDIRECTION | No | Yes |
| `0x8c1550` | — | — | DATA | No | Yes |
| `0x92d670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CEventPedEnteredMyVehicle::GetLocalSoundLevel | CEventPedEnteredMyVehicle | DATA | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
