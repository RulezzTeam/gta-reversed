# Function: `Invert`

> **Qualified Name:** `CSimpleTransform::Invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d410` |
| **Signature** | `void Invert(CSimpleTransform * this, CSimpleTransform * orig)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleTransform` |
| **Class** | `CSimpleTransform` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d410` .. `0x31d41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d410
 * Qualified namespace: CSimpleTransform
 * Class / struct (namespace): CSimpleTransform
 * Signature: void Invert(CSimpleTransform * this, CSimpleTransform * orig)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Invert @ 0x5ebce0 | CSimpleTransform
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

void __thiscall CSimpleTransform::Invert(CSimpleTransform *this,CSimpleTransform *orig)

{
  Invert(this,orig);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d41c` | **CALL** | `` | `(ram, 0x5ebce0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| orig | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| orig | CSimpleTransform * | 1 |
| this | CSimpleTransform * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d410 | — |
| stmt_0 | StmtNode | call | 0x31d41c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebce0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d41c | (ram, 0x5ebce0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5ebce0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d41c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d410\n0x31d41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d410 | 0x31d41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d410\n0x31d41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d410 | 0x31d41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | orig | CSimpleTransform * |
| parameter | this | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Invert["Invert"]
    GetIsBoundingBoxOnScreen_caller["GetIsBoundingBoxOnScreen"]
    GetIsBoundingBoxOnScreen_caller --> Invert
    Invert_callee["Invert"]
    Invert -->|"call"| Invert_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Invert` | `CSimpleTransform` | `0x5ebce0` | `0x31d41c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd40c` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CSimpleTransform::Invert | CSimpleTransform | DATA | Yes | Yes |

## Class Context: `CSimpleTransform`

```mermaid
classDiagram
    class CSimpleTransform {
        CVector m_translate
        float m_heading
        UpdateMatrix()
        Invert()
        UpdateRwMatrix()
        UpdateRwMatrix()
        UpdateMatrix()
    }
    note "No inheritance relations found"
```

