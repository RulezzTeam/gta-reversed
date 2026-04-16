# Function: `CamShakeNoPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3290c0` |
| **Signature** | `void CamShakeNoPos(CCamera * pCam, float Power)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3290c0` .. `0x3290cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3290c0
 * Signature: void CamShakeNoPos(CCamera * pCam, float Power)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamShakeNoPos @ 0x5b4818 | (global)
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CamShakeNoPos(CCamera *pCam,float Power)

{
  CamShakeNoPos(pCam,Power);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3290cc` | **CALL** | `` | `(ram, 0x5b4818, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3290cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCam | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Power | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCam | CCamera * | 1 |
| Power | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3290c0 | — |
| stmt_0 | StmtNode | call | 0x3290cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5b4818, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3290cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3290cc | (ram, 0x5b4818, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x5b4818, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3290cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290c0\n0x3290cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3290c0 | 0x3290cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290c0\n0x3290cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3290c0 | 0x3290cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCam | CCamera * |
| parameter | Power | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b4818, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CamShakeNoPos["CamShakeNoPos"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> CamShakeNoPos
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> CamShakeNoPos
    Update_caller["Update"]
    Update_caller --> CamShakeNoPos
    CamShakeNoPos_callee["CamShakeNoPos"]
    CamShakeNoPos -->|"call"| CamShakeNoPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamShakeNoPos` | `—` | `0x5b4818` | `0x3290cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0038` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802d0c` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a8c` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CamShakeNoPos | — | DATA | Yes | Yes |
