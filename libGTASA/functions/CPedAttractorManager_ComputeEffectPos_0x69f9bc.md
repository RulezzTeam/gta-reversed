# Function: `ComputeEffectPos`

> **Qualified Name:** `CPedAttractorManager::ComputeEffectPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f9bc` |
| **Signature** | `void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat, CVector * vPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x69f9bc` .. `0x69f9cb` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1721
DWARF DIE: d66744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f9bc
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: void ComputeEffectPos(C2dEffect * pEffect, CMatrix * mat, CVector * vPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 */

/* PedAttractor.cpp:1721
   DWARF DIE: d66744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedAttractorManager::ComputeEffectPos(C2dEffect *pEffect,CMatrix *mat,CVector *vPos)

{
  CVector::FromMultiply(vPos,mat,&pEffect->m_posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f9c8` | **CALL** | `` | `(ram, 0x328290, 8), (register, 0x4010, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x69f9c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x69f9c8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| vPos | CVector * | 1 |
| mat | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f9bc | — |
| stmt_0 | StmtNode | call | 0x69f9c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x328290, 8), (register, 0x4010, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_2 | StmtNode | return | 0x69f9c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f9c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f9c8 | (ram, 0x328290, 8)((register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x10000009, 8)) |  | (ram, 0x328290, 8), (register, 0x4010, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x69f9c8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x69f9c8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f9bc\n0x69f9c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f9bc | 0x69f9c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f9bc\n0x69f9cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f9bc | 0x69f9cb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | vPos | CVector * |
| parameter | mat | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEffectPos["ComputeEffectPos"]
    FromMultiply_callee["FromMultiply"]
    ComputeEffectPos -->|"call"| FromMultiply_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FromMultiply` | `CVector` | `0x328290` | `0x69f9c8` | No | Yes | FromMultiply |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cef8` | — | — | INDIRECTION | No | Yes |
| `0x8e3168` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

