# Function: `~CTaskSimpleCarSetPedInAsDriver`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b070` |
| **Signature** | `void ~CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b070` .. `0x31b07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b070
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: void ~CTaskSimpleCarSetPedInAsDriver(CTaskSimpleCarSetPedInAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleCarSetPedInAsDriver @ 0x711110 | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver
          (CTaskSimpleCarSetPedInAsDriver *this)

{
  ~CTaskSimpleCarSetPedInAsDriver(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b07c` | **CALL** | `` | `(ram, 0x711110, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b070 | — |
| stmt_0 | StmtNode | call | 0x31b07c | 0 |
| expr_1 | ExprNode | None (ram, 0x711110, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b07c | (ram, 0x711110, 8)((register, 0x4000, 8)) |  | (ram, 0x711110, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b07c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b070\n0x31b07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b070 | 0x31b07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b070\n0x31b07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b070 | 0x31b07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x711110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarSetPedInAsDriver["~CTaskSimpleCarSetPedInAsDriver"]
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> _CTaskSimpleCarSetPedInAsDriver
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> _CTaskSimpleCarSetPedInAsDriver
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> _CTaskSimpleCarSetPedInAsDriver
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> _CTaskSimpleCarSetPedInAsDriver
    _CTaskSimpleCarSetPedInAsDriver_callee["~CTaskSimpleCarSetPedInAsDriver"]
    _CTaskSimpleCarSetPedInAsDriver -->|"call"| _CTaskSimpleCarSetPedInAsDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x711110` | `0x31b07c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a094` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b0cc` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f70e0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5136bc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver | CTaskSimpleCarSetPedInAsDriver | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
