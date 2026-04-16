# Function: `ComputeHeadShot`

> **Qualified Name:** `CEventDamage::ComputeHeadShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc80` |
| **Signature** | `void ComputeHeadShot(CEventDamage * this, bool * bHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc80` .. `0x32cc8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc80
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ComputeHeadShot(CEventDamage * this, bool * bHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeHeadShot @ 0x545494 | CEventDamage
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall CEventDamage::ComputeHeadShot(CEventDamage *this,bool *bHeadShot)

{
  ComputeHeadShot(this,bHeadShot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc8c` | **CALL** | `` | `(ram, 0x545494, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bHeadShot | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| bHeadShot | bool * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc80 | — |
| stmt_0 | StmtNode | call | 0x32cc8c | 0 |
| expr_1 | ExprNode | None (ram, 0x545494, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cc8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc8c | (ram, 0x545494, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x545494, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32cc8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc80\n0x32cc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc80 | 0x32cc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc80\n0x32cc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc80 | 0x32cc8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | bHeadShot | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x545494, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeHeadShot["ComputeHeadShot"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> ComputeHeadShot
    ComputeHeadShot_callee["ComputeHeadShot"]
    ComputeHeadShot -->|"call"| ComputeHeadShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeHeadShot` | `CEventDamage` | `0x545494` | `0x32cc8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554aac` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEventDamage::ComputeHeadShot | CEventDamage | DATA | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
