# Function: `operator_delete`

> **Qualified Name:** `CPed::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b7a0` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b7a0` .. `0x32b7af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b7a0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x69571c | CPed
 * TYPE: void * | void
 */

void CPed::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b7ac` | **CALL** | `` | `(ram, 0x69571c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b7a0 | — |
| stmt_0 | StmtNode | call | 0x32b7ac | 0 |
| expr_1 | ExprNode | None (ram, 0x69571c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b7ac | (ram, 0x69571c, 8)((register, 0x4000, 8)) |  | (ram, 0x69571c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b7ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7a0\n0x32b7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b7a0 | 0x32b7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7a0\n0x32b7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b7a0 | 0x32b7af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69571c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CEmergencyPed_caller["~CEmergencyPed"]
    _CEmergencyPed_caller --> operator_delete
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> operator_delete
    _CPlayerPed_caller["~CPlayerPed"]
    _CPlayerPed_caller --> operator_delete
    _CCivilianPed_caller["~CCivilianPed"]
    _CCivilianPed_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEmergencyPed` | `CEmergencyPed` | `0x694aa4` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0fb0` |
| `~CCivilianPed` | `CCivilianPed` | `0x693fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPed` | `0x69571c` | `0x32b7ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694ac4` | CEmergencyPed::~CEmergencyPed | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693fc0` | CCivilianPed::~CCivilianPed | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694460` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0fd0` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPed::operator_delete | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
