# Function: `CEventPotentialWalkIntoFire`

> **Qualified Name:** `CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab50` |
| **Signature** | `void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this, CVector * vFirePos, float fStrength, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab50` .. `0x32ab5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab50
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this, CVector * vFirePos, float fStrength, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPotentialWalkIntoFire @ 0x54b2ec | CEventPotentialWalkIntoFire
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */

void __thiscall
CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire
          (CEventPotentialWalkIntoFire *this,CVector *vFirePos,float fStrength,int iMoveState)

{
  CEventPotentialWalkIntoFire(this,vFirePos,fStrength,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab5c` | **CALL** | `` | `(ram, 0x54b2ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ab5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iMoveState | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fStrength | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoFire * | 1 |
| vFirePos | CVector * | 1 |
| iMoveState | int | 1 |
| fStrength | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab50 | — |
| stmt_0 | StmtNode | call | 0x32ab5c | 0 |
| expr_1 | ExprNode | None (ram, 0x54b2ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ab5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab5c | (ram, 0x54b2ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x54b2ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ab5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab50\n0x32ab5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab50 | 0x32ab5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab50\n0x32ab5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab50 | 0x32ab5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoFire * |
| parameter | vFirePos | CVector * |
| parameter | iMoveState | int |
| parameter | fStrength | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b2ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoFire["CEventPotentialWalkIntoFire"]
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> CEventPotentialWalkIntoFire
    CEventPotentialWalkIntoFire_callee["CEventPotentialWalkIntoFire"]
    CEventPotentialWalkIntoFire -->|"call"| CEventPotentialWalkIntoFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPotentialWalkIntoFire` | `CEventPotentialWalkIntoFire` | `0x54b2ec` | `0x32ab5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b93a0` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`
