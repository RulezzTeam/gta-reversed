# Function: `Init`

> **Qualified Name:** `CAnimBlendStaticAssociation::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c20` |
| **Signature** | `void Init(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c20` .. `0x322c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c20
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void Init(CAnimBlendStaticAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x56177c | CAnimBlendStaticAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

void __thiscall
CAnimBlendStaticAssociation::Init
          (CAnimBlendStaticAssociation *this,RpClump *pClump,
          CAnimBlendHierarchy *pAnimBlendHierarchy)

{
  Init(this,pClump,pAnimBlendHierarchy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c2c` | **CALL** | `` | `(ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAnimBlendHierarchy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pAnimBlendHierarchy | CAnimBlendHierarchy * | 1 |
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c20 | — |
| stmt_0 | StmtNode | call | 0x322c2c | 0 |
| expr_1 | ExprNode | None (ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c2c | (ram, 0x56177c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x56177c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c20\n0x322c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c20 | 0x322c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c20\n0x322c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c20 | 0x322c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pAnimBlendHierarchy | CAnimBlendHierarchy * |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56177c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> Init
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> Init
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> Init
    InitEmptyAssociations_caller["InitEmptyAssociations"]
    InitEmptyAssociations_caller --> Init
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x56120c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `InitEmptyAssociations` | `CAnimBlendAssocGroup` | `0x561508` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendStaticAssociation` | `0x56177c` | `0x322c2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560f14` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561148` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56131c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561490` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56154c` | CAnimBlendAssocGroup::InitEmptyAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
