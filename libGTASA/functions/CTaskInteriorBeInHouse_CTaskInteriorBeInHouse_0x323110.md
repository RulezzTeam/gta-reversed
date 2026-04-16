# Function: `CTaskInteriorBeInHouse`

> **Qualified Name:** `CTaskInteriorBeInHouse::CTaskInteriorBeInHouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323110` |
| **Signature** | `void CTaskInteriorBeInHouse(CTaskInteriorBeInHouse * this, InteriorGroup_c * pInteriorGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInHouse` |
| **Class** | `CTaskInteriorBeInHouse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323110` .. `0x32311f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323110
 * Qualified namespace: CTaskInteriorBeInHouse
 * Class / struct (namespace): CTaskInteriorBeInHouse
 * Signature: void CTaskInteriorBeInHouse(CTaskInteriorBeInHouse * this, InteriorGroup_c * pInteriorGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskInteriorBeInHouse @ 0x740a40 | CTaskInteriorBeInHouse
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskInteriorBeInHouse * | CTaskInteriorBeInHouse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskInteriorBeInHouse::CTaskInteriorBeInHouse
          (CTaskInteriorBeInHouse *this,InteriorGroup_c *pInteriorGroup)

{
  CTaskInteriorBeInHouse(this,pInteriorGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32311c` | **CALL** | `` | `(ram, 0x740a40, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32311c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskInteriorBeInHouse * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323110 | — |
| stmt_0 | StmtNode | call | 0x32311c | 0 |
| expr_1 | ExprNode | None (ram, 0x740a40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32311c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32311c | (ram, 0x740a40, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x740a40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32311c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323110\n0x32311c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323110 | 0x32311c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323110\n0x32311f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323110 | 0x32311f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorGroup | InteriorGroup_c * |
| parameter | this | CTaskInteriorBeInHouse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x740a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorBeInHouse["CTaskInteriorBeInHouse"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> CTaskInteriorBeInHouse
    CTaskInteriorBeInHouse_callee["CTaskInteriorBeInHouse"]
    CTaskInteriorBeInHouse -->|"call"| CTaskInteriorBeInHouse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskInteriorBeInHouse` | `CTaskInteriorBeInHouse` | `0x740a40` | `0x32311c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6316e8` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskInteriorBeInHouse::CTaskInteriorBeInHouse | CTaskInteriorBeInHouse | DATA | Yes | Yes |

## Class Context: `CTaskInteriorBeInHouse`

```mermaid
classDiagram
    class CTaskInteriorBeInHouse {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInHouse()
        CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ca8`
