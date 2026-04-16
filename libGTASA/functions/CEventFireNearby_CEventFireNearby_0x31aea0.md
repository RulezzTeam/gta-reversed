# Function: `CEventFireNearby`

> **Qualified Name:** `CEventFireNearby::CEventFireNearby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aea0` |
| **Signature** | `void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos)` |
| **Return Type** | `void` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aea0` .. `0x31aeaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aea0
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: void CEventFireNearby(CEventFireNearby * this, CVector * vFirePos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventFireNearby @ 0x54b464 | CEventFireNearby
 * TYPE: CEventFireNearby * | CEventFireNearby
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */

void __thiscall CEventFireNearby::CEventFireNearby(CEventFireNearby *this,CVector *vFirePos)

{
  CEventFireNearby(this,vFirePos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aeac` | **CALL** | `` | `(ram, 0x54b464, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31aeac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vFirePos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventFireNearby * | 1 |
| vFirePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aea0 | — |
| stmt_0 | StmtNode | call | 0x31aeac | 0 |
| expr_1 | ExprNode | None (ram, 0x54b464, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aeac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aeac | (ram, 0x54b464, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x54b464, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31aeac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aea0\n0x31aeac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aea0 | 0x31aeac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aea0\n0x31aeaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aea0 | 0x31aeaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventFireNearby * |
| parameter | vFirePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b464, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventFireNearby["CEventFireNearby"]
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> CEventFireNearby
    CEventFireNearby_callee["CEventFireNearby"]
    CEventFireNearby -->|"call"| CEventFireNearby_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventFireNearby` | `CEventFireNearby` | `0x54b464` | `0x31aeac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9310` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventFireNearby::CEventFireNearby | CEventFireNearby | DATA | Yes | Yes |

## Class Context: `CEventFireNearby`

```mermaid
classDiagram
    class CEventFireNearby {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        CEventFireNearby()
        CEventFireNearby()
        virtual ~CEventFireNearby()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e5c8`
