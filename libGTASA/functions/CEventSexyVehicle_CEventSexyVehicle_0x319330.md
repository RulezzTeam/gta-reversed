# Function: `CEventSexyVehicle`

> **Qualified Name:** `CEventSexyVehicle::CEventSexyVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319330` |
| **Signature** | `void CEventSexyVehicle(CEventSexyVehicle * this, CVehicle * pSexyVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSexyVehicle` |
| **Class** | `CEventSexyVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319330` .. `0x31933f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319330
 * Qualified namespace: CEventSexyVehicle
 * Class / struct (namespace): CEventSexyVehicle
 * Signature: void CEventSexyVehicle(CEventSexyVehicle * this, CVehicle * pSexyVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventSexyVehicle @ 0x547818 | CEventSexyVehicle
 * TYPE: CEventSexyVehicle * | CEventSexyVehicle
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventSexyVehicle::CEventSexyVehicle(CEventSexyVehicle *this,CVehicle *pSexyVehicle)

{
  CEventSexyVehicle(this,pSexyVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31933c` | **CALL** | `` | `(ram, 0x547818, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31933c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSexyVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSexyVehicle * | 1 |
| pSexyVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319330 | — |
| stmt_0 | StmtNode | call | 0x31933c | 0 |
| expr_1 | ExprNode | None (ram, 0x547818, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31933c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31933c | (ram, 0x547818, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x547818, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31933c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319330\n0x31933c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319330 | 0x31933c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319330\n0x31933f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319330 | 0x31933f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSexyVehicle * |
| parameter | pSexyVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547818, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventSexyVehicle["CEventSexyVehicle"]
    LookForSexyCars_caller["LookForSexyCars"]
    LookForSexyCars_caller --> CEventSexyVehicle
    CEventSexyVehicle_callee["CEventSexyVehicle"]
    CEventSexyVehicle -->|"call"| CEventSexyVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForSexyCars` | `CTaskComplexWanderStandard` | `0x739e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventSexyVehicle` | `CEventSexyVehicle` | `0x547818` | `0x31933c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x739fb8` | CTaskComplexWanderStandard::LookForSexyCars | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventSexyVehicle::CEventSexyVehicle | CEventSexyVehicle | DATA | Yes | Yes |

## Class Context: `CEventSexyVehicle`

```mermaid
classDiagram
    class CEventSexyVehicle {
        CEvent super_CEvent
        CVehicle * m_pSexyVehicle
        CEventSexyVehicle()
        ~CEventSexyVehicle()
        CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d868`
