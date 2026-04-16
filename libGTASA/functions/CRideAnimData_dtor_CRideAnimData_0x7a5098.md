# Function: `~CRideAnimData`

> **Qualified Name:** `CRideAnimData::~CRideAnimData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5098` |
| **Signature** | `void ~CRideAnimData(CRideAnimData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRideAnimData` |
| **Class** | `CRideAnimData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7a5098` .. `0x7a509b` |

## Function Metadata

**Comment:**

Vehicle.cpp:154
DWARF DIE: 11b9215
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CRideAnimData(CRideAnimData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5098
 * Qualified namespace: CRideAnimData
 * Class / struct (namespace): CRideAnimData
 * Signature: void ~CRideAnimData(CRideAnimData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRideAnimData * | CRideAnimData
 */

/* Vehicle.cpp:154
   DWARF DIE: 11b9215
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CRideAnimData(CRideAnimData * this) */

void __thiscall CRideAnimData::~CRideAnimData(CRideAnimData *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRideAnimData * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5098 | — |
| stmt_0 | StmtNode | return | 0x7a5098 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5098 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5098\n0x7a5098"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5098 | 0x7a5098 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5098\n0x7a509b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5098 | 0x7a509b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRideAnimData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CRideAnimData["~CRideAnimData"]
    _CRideAnimData_caller["~CRideAnimData"]
    _CRideAnimData_caller --> _CRideAnimData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CRideAnimData` | `CRideAnimData` | `0x32bb50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e58` | — | — | DATA | No | Yes |
| `0x32bb5c` | CRideAnimData::~CRideAnimData | CRideAnimData | COMPUTED_CALL | Yes | Yes |
| `0x885750` | — | — | INDIRECTION | No | Yes |
| `0x9065f0` | — | — | DATA | No | Yes |

## Class Context: `CRideAnimData`

```mermaid
classDiagram
    class CRideAnimData {
        AssocGroupId m_animGroup
        float m_fBarSteerAngle
        float m_fLeanAngle
        float m_fDesiredLeanAngle
        float m_fLeanFwd
        CRideAnimData()
        ~CRideAnimData()
        CRideAnimData()
        ~CRideAnimData()
    }
    note "No inheritance relations found"
```

