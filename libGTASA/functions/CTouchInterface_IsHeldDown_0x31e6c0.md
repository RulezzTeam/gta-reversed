# Function: `IsHeldDown`

> **Qualified Name:** `CTouchInterface::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e6c0` |
| **Signature** | `bool IsHeldDown(WidgetIDs WidgetID, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e6c0` .. `0x31e6cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e6c0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsHeldDown(WidgetIDs WidgetID, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsHeldDown @ 0x47008c | CTouchInterface
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 */

bool CTouchInterface::IsHeldDown(WidgetIDs WidgetID,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsHeldDown(WidgetID,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e6cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x47008c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31e6cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e6cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| nFrameCount | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFrameCount | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e6c0 | — |
| stmt_0 | StmtNode | call | 0x31e6cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x47008c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e6cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e6cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e6cc | (register, 0x4000, 1) = (ram, 0x47008c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x47008c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31e6cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e6cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6c0\n0x31e6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e6c0 | 0x31e6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e6c0\n0x31e6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e6c0 | 0x31e6cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFrameCount | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47008c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> IsHeldDown
    GetJetpackHover_caller["GetJetpackHover"]
    GetJetpackHover_caller --> IsHeldDown
    GetLookBehindForPed_caller["GetLookBehindForPed"]
    GetLookBehindForPed_caller --> IsHeldDown
    GetLookBehindForCar_caller["GetLookBehindForCar"]
    GetLookBehindForCar_caller --> IsHeldDown
    LookAroundLeftRight_caller["LookAroundLeftRight"]
    LookAroundLeftRight_caller --> IsHeldDown
    LookAroundUpDown_caller["LookAroundUpDown"]
    LookAroundUpDown_caller --> IsHeldDown
    GetDisplayVitalStats_caller["GetDisplayVitalStats"]
    GetDisplayVitalStats_caller --> IsHeldDown
    IsHeldDown_callee["IsHeldDown"]
    IsHeldDown -->|"call"| IsHeldDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCarGunFired` | `CPad` | `0x5dc234` |
| `GetJetpackHover` | `CPad` | `0x5dd0c0` |
| `GetLookBehindForPed` | `CPad` | `0x5dd1cc` |
| `GetLookBehindForCar` | `CPad` | `0x5dd184` |
| `LookAroundLeftRight` | `CPad` | `0x5df79c` |
| `LookAroundUpDown` | `CPad` | `0x5df8c8` |
| `GetDisplayVitalStats` | `CPad` | `0x5df310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsHeldDown` | `CTouchInterface` | `0x47008c` | `0x31e6cc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc2d4` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc2e4` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd104` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df380` | CPad::GetDisplayVitalStats | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df828` | CPad::LookAroundLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df93c` | CPad::LookAroundUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd1c8` | CPad::GetLookBehindForCar | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd200` | CPad::GetLookBehindForPed | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTouchInterface::IsHeldDown | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

