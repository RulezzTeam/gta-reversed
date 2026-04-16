# Function: `CTaskInteriorBeInShop`

> **Qualified Name:** `CTaskInteriorBeInShop::CTaskInteriorBeInShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331760` |
| **Signature** | `void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this, InteriorGroup_c * pInteriorGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInShop` |
| **Class** | `CTaskInteriorBeInShop` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331760` .. `0x33176f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331760
 * Qualified namespace: CTaskInteriorBeInShop
 * Class / struct (namespace): CTaskInteriorBeInShop
 * Signature: void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this, InteriorGroup_c * pInteriorGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskInteriorBeInShop @ 0x7410c0 | CTaskInteriorBeInShop
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskInteriorBeInShop::CTaskInteriorBeInShop
          (CTaskInteriorBeInShop *this,InteriorGroup_c *pInteriorGroup)

{
  CTaskInteriorBeInShop(this,pInteriorGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33176c` | **CALL** | `` | `(ram, 0x7410c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33176c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInteriorGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInteriorGroup | InteriorGroup_c * | 1 |
| this | CTaskInteriorBeInShop * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331760 | — |
| stmt_0 | StmtNode | call | 0x33176c | 0 |
| expr_1 | ExprNode | None (ram, 0x7410c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33176c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33176c | (ram, 0x7410c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7410c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33176c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331760\n0x33176c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331760 | 0x33176c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331760\n0x33176f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331760 | 0x33176f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorGroup | InteriorGroup_c * |
| parameter | this | CTaskInteriorBeInShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7410c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorBeInShop["CTaskInteriorBeInShop"]
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> CTaskInteriorBeInShop
    CTaskInteriorBeInShop_callee["CTaskInteriorBeInShop"]
    CTaskInteriorBeInShop -->|"call"| CTaskInteriorBeInShop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x7410c0` | `0x33176c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6318d4` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskInteriorBeInShop::CTaskInteriorBeInShop | CTaskInteriorBeInShop | DATA | Yes | Yes |

## Class Context: `CTaskInteriorBeInShop`

```mermaid
classDiagram
    class CTaskInteriorBeInShop {
        CTaskComplexWander super_CTaskComplexWander
        InteriorGroup_c * m_pInteriorGroup
        InteriorInfo_t * m_currInteriorInfo
        bool8 m_scanForStuff
        CTaskInteriorBeInShop()
        CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d98`
