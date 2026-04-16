# Function: `CEventDanger`

> **Qualified Name:** `CEventDanger::CEventDanger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a960` |
| **Signature** | `void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity, float dangerRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a960` .. `0x32a96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a960
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: void CEventDanger(CEventDanger * this, CEntity * pDangerousEntity, float dangerRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventDanger @ 0x54c070 | CEventDanger
 * TYPE: CEventDanger * | CEventDanger
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CEventDanger::CEventDanger(CEventDanger *this,CEntity *pDangerousEntity,float dangerRadius)

{
  CEventDanger(this,pDangerousEntity,dangerRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a96c` | **CALL** | `` | `(ram, 0x54c070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDangerousEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| dangerRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDanger * | 1 |
| pDangerousEntity | CEntity * | 1 |
| dangerRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a960 | — |
| stmt_0 | StmtNode | call | 0x32a96c | 0 |
| expr_1 | ExprNode | None (ram, 0x54c070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a96c | (ram, 0x54c070, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x54c070, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a960\n0x32a96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a960 | 0x32a96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a960\n0x32a96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a960 | 0x32a96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDanger * |
| parameter | pDangerousEntity | CEntity * |
| parameter | dangerRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c070, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDanger["CEventDanger"]
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> CEventDanger
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> CEventDanger
    CEventDanger_callee["CEventDanger"]
    CEventDanger -->|"call"| CEventDanger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventDanger` | `CEventDanger` | `0x54c070` | `0x32a96c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780f8c` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d174` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d250` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventDanger::CEventDanger | CEventDanger | DATA | Yes | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
