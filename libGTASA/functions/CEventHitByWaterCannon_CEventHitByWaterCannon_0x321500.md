# Function: `CEventHitByWaterCannon`

> **Qualified Name:** `CEventHitByWaterCannon::CEventHitByWaterCannon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321500` |
| **Signature** | `void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector * vPos, CVector * vVel)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321500` .. `0x32150f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321500
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: void CEventHitByWaterCannon(CEventHitByWaterCannon * this, CVector * vPos, CVector * vVel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventHitByWaterCannon @ 0x54a5f8 | CEventHitByWaterCannon
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 * TYPE: CVector * | CVector
 */

void __thiscall
CEventHitByWaterCannon::CEventHitByWaterCannon
          (CEventHitByWaterCannon *this,CVector *vPos,CVector *vVel)

{
  CEventHitByWaterCannon(this,vPos,vVel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32150c` | **CALL** | `` | `(ram, 0x54a5f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32150c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vVel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHitByWaterCannon * | 1 |
| vVel | CVector * | 1 |
| vPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321500 | — |
| stmt_0 | StmtNode | call | 0x32150c | 0 |
| expr_1 | ExprNode | None (ram, 0x54a5f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32150c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32150c | (ram, 0x54a5f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x54a5f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32150c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321500\n0x32150c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321500 | 0x32150c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321500\n0x32150f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321500 | 0x32150f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHitByWaterCannon * |
| parameter | vVel | CVector * |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54a5f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventHitByWaterCannon["CEventHitByWaterCannon"]
    PushPeds_caller["PushPeds"]
    PushPeds_caller --> CEventHitByWaterCannon
    CEventHitByWaterCannon_callee["CEventHitByWaterCannon"]
    CEventHitByWaterCannon -->|"call"| CEventHitByWaterCannon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PushPeds` | `CWaterCannon` | `0x7ef6ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventHitByWaterCannon` | `CEventHitByWaterCannon` | `0x54a5f8` | `0x32150c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ef8bc` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventHitByWaterCannon::CEventHitByWaterCannon | CEventHitByWaterCannon | DATA | Yes | Yes |

## Class Context: `CEventHitByWaterCannon`

```mermaid
classDiagram
    class CEventHitByWaterCannon {
        CEvent super_CEvent
        CVector m_vPos
        CVector m_vVel
        CEventHitByWaterCannon()
        CEventHitByWaterCannon()
        virtual ~CEventHitByWaterCannon()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e050`
