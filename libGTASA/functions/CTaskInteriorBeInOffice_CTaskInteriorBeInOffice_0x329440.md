# Function: `CTaskInteriorBeInOffice`

> **Qualified Name:** `CTaskInteriorBeInOffice::CTaskInteriorBeInOffice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329440` |
| **Signature** | `void CTaskInteriorBeInOffice(CTaskInteriorBeInOffice * this, InteriorGroup_c * pInteriorGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInOffice` |
| **Class** | `CTaskInteriorBeInOffice` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329440` .. `0x32944f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329440
 * Qualified namespace: CTaskInteriorBeInOffice
 * Class / struct (namespace): CTaskInteriorBeInOffice
 * Signature: void CTaskInteriorBeInOffice(CTaskInteriorBeInOffice * this, InteriorGroup_c * pInteriorGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskInteriorBeInOffice @ 0x740d98 | CTaskInteriorBeInOffice
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskInteriorBeInOffice * | CTaskInteriorBeInOffice
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskInteriorBeInOffice::CTaskInteriorBeInOffice
          (CTaskInteriorBeInOffice *this,InteriorGroup_c *pInteriorGroup)

{
  CTaskInteriorBeInOffice(this,pInteriorGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32944c` | **CALL** | `` | `(ram, 0x740d98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32944c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskInteriorBeInOffice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329440 | — |
| stmt_0 | StmtNode | call | 0x32944c | 0 |
| expr_1 | ExprNode | None (ram, 0x740d98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32944c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32944c | (ram, 0x740d98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x740d98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32944c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329440\n0x32944c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329440 | 0x32944c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329440\n0x32944f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329440 | 0x32944f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorGroup | InteriorGroup_c * |
| parameter | this | CTaskInteriorBeInOffice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x740d98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorBeInOffice["CTaskInteriorBeInOffice"]
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> CTaskInteriorBeInOffice
    CTaskInteriorBeInOffice_callee["CTaskInteriorBeInOffice"]
    CTaskInteriorBeInOffice -->|"call"| CTaskInteriorBeInOffice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskInteriorBeInOffice` | `CTaskInteriorBeInOffice` | `0x740d98` | `0x32944c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x631da0` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskInteriorBeInOffice::CTaskInteriorBeInOffice | CTaskInteriorBeInOffice | DATA | Yes | Yes |

## Class Context: `CTaskInteriorBeInOffice`

```mermaid
classDiagram
    class CTaskInteriorBeInOffice {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInOffice()
        CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d20`
