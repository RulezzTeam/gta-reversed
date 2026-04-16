# Function: `CEmergencyPed`

> **Qualified Name:** `CEmergencyPed::CEmergencyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321cf0` |
| **Signature** | `void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32 pedModelId)` |
| **Return Type** | `void` |
| **Namespace** | `CEmergencyPed` |
| **Class** | `CEmergencyPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321cf0` .. `0x321cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321cf0
 * Qualified namespace: CEmergencyPed
 * Class / struct (namespace): CEmergencyPed
 * Signature: void CEmergencyPed(CEmergencyPed * this, uint32 pedType, uint32 pedModelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEmergencyPed @ 0x694974 | CEmergencyPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEmergencyPed * | CEmergencyPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEmergencyPed::CEmergencyPed(CEmergencyPed *this,uint32 pedType,uint32 pedModelId)

{
  CEmergencyPed(this,pedType,pedModelId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321cfc` | **CALL** | `` | `(ram, 0x694974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pedModelId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedModelId | typedef uint32 dword | 1 |
| this | CEmergencyPed * | 1 |
| pedType | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321cf0 | — |
| stmt_0 | StmtNode | call | 0x321cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x694974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321cfc | (ram, 0x694974, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x694974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cf0\n0x321cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321cf0 | 0x321cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cf0\n0x321cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321cf0 | 0x321cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedModelId | typedef uint32 dword |
| parameter | this | CEmergencyPed * |
| parameter | pedType | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x694974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEmergencyPed["CEmergencyPed"]
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> CEmergencyPed
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> CEmergencyPed
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> CEmergencyPed
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> CEmergencyPed
    AddPed_caller["AddPed"]
    AddPed_caller --> CEmergencyPed
    CEmergencyPed_callee["CEmergencyPed"]
    CEmergencyPed -->|"call"| CEmergencyPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `AddPed` | `CPopulation` | `0x6ceb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEmergencyPed` | `CEmergencyPed` | `0x694974` | `0x321cfc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67bfa4` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7088` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523290` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2c0` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6108` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ced4c` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEmergencyPed::CEmergencyPed | CEmergencyPed | DATA | Yes | Yes |

## Class Context: `CEmergencyPed`

```mermaid
classDiagram
    class CEmergencyPed {
        CPed super_CPed
        CEmergencyPed()
        CEmergencyPed()
        virtual ProcessControl()
        InRange()
        virtual ~CEmergencyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931e30`
