# Function: `CTaskSimpleLand`

> **Qualified Name:** `CTaskSimpleLand::CTaskSimpleLand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323fe0` |
| **Signature** | `void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323fe0` .. `0x323fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323fe0
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleLand @ 0x745d9c | CTaskSimpleLand
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 */

void __thiscall CTaskSimpleLand::CTaskSimpleLand(CTaskSimpleLand *this,AnimationId anim)

{
  CTaskSimpleLand(this,anim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323fec` | **CALL** | `` | `(ram, 0x745d9c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | AnimationId | 1 |
| this | CTaskSimpleLand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323fe0 | — |
| stmt_0 | StmtNode | call | 0x323fec | 0 |
| expr_1 | ExprNode | None (ram, 0x745d9c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x323fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323fec | (ram, 0x745d9c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x745d9c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x323fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fe0\n0x323fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323fe0 | 0x323fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fe0\n0x323fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323fe0 | 0x323fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | AnimationId |
| parameter | this | CTaskSimpleLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745d9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleLand["CTaskSimpleLand"]
    CTaskSimpleLand_callee["CTaskSimpleLand"]
    CTaskSimpleLand -->|"call"| CTaskSimpleLand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleLand` | `CTaskSimpleLand` | `0x745d9c` | `0x323fec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677fc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | DATA | Yes | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
