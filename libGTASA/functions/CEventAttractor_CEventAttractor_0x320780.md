# Function: `CEventAttractor`

> **Qualified Name:** `CEventAttractor::CEventAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320780` |
| **Signature** | `void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect, CEntity * pEntity, bool8 forceUse)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320780` .. `0x32078f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320780
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: void CEventAttractor(CEventAttractor * this, C2dEffect * pEffect, CEntity * pEntity, bool8 forceUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventAttractor @ 0x547b10 | CEventAttractor
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CEventAttractor * | CEventAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall
CEventAttractor::CEventAttractor
          (CEventAttractor *this,C2dEffect *pEffect,CEntity *pEntity,bool8 forceUse)

{
  CEventAttractor(this,pEffect,pEntity,forceUse);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32078c` | **CALL** | `` | `(ram, 0x547b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32078c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| forceUse | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| forceUse | typedef bool8 uchar | 1 |
| pEntity | CEntity * | 1 |
| this | CEventAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320780 | — |
| stmt_0 | StmtNode | call | 0x32078c | 0 |
| expr_1 | ExprNode | None (ram, 0x547b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32078c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32078c | (ram, 0x547b10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x547b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32078c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320780\n0x32078c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320780 | 0x32078c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320780\n0x32078f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320780 | 0x32078f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | forceUse | typedef bool8 uchar |
| parameter | pEntity | CEntity * |
| parameter | this | CEventAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547b10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventAttractor["CEventAttractor"]
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventAttractor
    ScanForAttractorsInRange_caller["ScanForAttractorsInRange"]
    ScanForAttractorsInRange_caller --> CEventAttractor
    CEventAttractor_callee["CEventAttractor"]
    CEventAttractor -->|"call"| CEventAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloneEditable` | `CEventScriptedAttractor` | `0x6bf828` |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventAttractor` | `CEventAttractor` | `0x547b10` | `0x32078c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf84c` | CEventScriptedAttractor::CloneEditable | CEventScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6b44` | CAttractorScanner::ScanForAttractorsInRange | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventAttractor::CEventAttractor | CEventAttractor | DATA | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
