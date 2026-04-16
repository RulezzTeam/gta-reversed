# Function: `~CEventCarUpsideDown`

> **Qualified Name:** `CEventCarUpsideDown::~CEventCarUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b10` |
| **Signature** | `void ~CEventCarUpsideDown(CEventCarUpsideDown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCarUpsideDown` |
| **Class** | `CEventCarUpsideDown` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b10` .. `0x320b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b10
 * Qualified namespace: CEventCarUpsideDown
 * Class / struct (namespace): CEventCarUpsideDown
 * Signature: void ~CEventCarUpsideDown(CEventCarUpsideDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventCarUpsideDown @ 0x54b1a0 | CEventCarUpsideDown
 * TYPE: CEventCarUpsideDown * | CEventCarUpsideDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventCarUpsideDown::~CEventCarUpsideDown(CEventCarUpsideDown *this)

{
  ~CEventCarUpsideDown(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b1c` | **CALL** | `` | `(ram, 0x54b1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCarUpsideDown * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320b10 | — |
| stmt_0 | StmtNode | call | 0x320b1c | 0 |
| expr_1 | ExprNode | None (ram, 0x54b1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b1c | (ram, 0x54b1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x54b1a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320b1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b10\n0x320b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b10 | 0x320b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b10\n0x320b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b10 | 0x320b1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCarUpsideDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54b1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventCarUpsideDown["~CEventCarUpsideDown"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEventCarUpsideDown
    _CEventCarUpsideDown_callee["~CEventCarUpsideDown"]
    _CEventCarUpsideDown -->|"call"| _CEventCarUpsideDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventCarUpsideDown` | `CEventCarUpsideDown` | `0x54b1a0` | `0x320b1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704f60` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | DATA | Yes | Yes |

## Class Context: `CEventCarUpsideDown`

```mermaid
classDiagram
    class CEventCarUpsideDown {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        ~CEventCarUpsideDown()
        CEventCarUpsideDown()
        CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e490`
