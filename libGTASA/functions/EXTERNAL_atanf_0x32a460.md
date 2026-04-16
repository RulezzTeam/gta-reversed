# Function: `atanf`

> **Qualified Name:** `<EXTERNAL>::atanf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a460` |
| **Signature** | `float atanf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a460` .. `0x32a46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a460
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float atanf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atanf @ 0xe3e600 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atanf(float __x)

{
  float fVar1;
  
  fVar1 = atanf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a46c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e600, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32a46c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a460 | — |
| stmt_0 | StmtNode | call | 0x32a46c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e600, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a46c | (register, 0x5000, 4) = (ram, 0xe3e600, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e600, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32a46c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a460\n0x32a46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a460 | 0x32a46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a460\n0x32a46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a460 | 0x32a46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    atanf["atanf"]
    GetRadianAngleBetweenPoints_caller["GetRadianAngleBetweenPoints"]
    GetRadianAngleBetweenPoints_caller --> atanf
    GetAngleBetweenPoints_caller["GetAngleBetweenPoints"]
    GetAngleBetweenPoints_caller --> atanf
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> atanf
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> atanf
    GetNodeHeadingFromVector_caller["GetNodeHeadingFromVector"]
    GetNodeHeadingFromVector_caller --> atanf
    GetATanOfXY_caller["GetATanOfXY"]
    GetATanOfXY_caller --> atanf
    DragCarToPoint_caller["DragCarToPoint"]
    DragCarToPoint_caller --> atanf
    Find3rdPersonQuickAimPitch_caller["Find3rdPersonQuickAimPitch"]
    Find3rdPersonQuickAimPitch_caller --> atanf
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> atanf
    atanf_callee["atanf"]
    atanf -->|"call"| atanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x5d6d7c` |
| `GetAngleBetweenPoints` | `CGeneral` | `0x5d6ce4` |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x5d6fd0` |
| `GetATanOfXY` | `CGeneral` | `0x5d6eb0` |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `Find3rdPersonQuickAimPitch` | `CCamera` | `0x5b17e4` |
| `FUN_005a700c` | `—` | `0x5a700c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atanf` | `<EXTERNAL>` | `0xe3e600` | `0x32a46c` | No | Yes | atanf |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a726c` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6d0c` | CGeneral::GetAngleBetweenPoints | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1664` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5cd4` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5d0c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b185c` | CCamera::Find3rdPersonQuickAimPitch | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6da4` | CGeneral::GetRadianAngleBetweenPoints | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f00` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f3c` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f58` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f70` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f84` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f9c` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6fb4` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6ffc` | CGeneral::GetNodeHeadingFromVector | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7883c0` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6f2c` | CGeneral::GetATanOfXY | CGeneral | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::atanf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

