# Function: `Invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e9b0` |
| **Signature** | `CMatrix Invert(CMatrix * __return_storage_ptr__, CMatrix * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e9b0` .. `0x32e9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e9b0
 * Signature: CMatrix Invert(CMatrix * __return_storage_ptr__, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Invert @ 0x6380b8 | (global)
 * TYPE: CMatrix * | CMatrix
 */

void Invert(CMatrix *__return_storage_ptr__,CMatrix *m)

{
  Invert(__return_storage_ptr__,m);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e9bc` | **CALL** | `` | `(ram, 0x6380b8, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| __return_storage_ptr__ | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e9b0 | — |
| stmt_0 | StmtNode | call | 0x32e9bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6380b8, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e9bc | (ram, 0x6380b8, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x6380b8, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e9bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9b0\n0x32e9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e9b0 | 0x32e9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e9b0\n0x32e9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e9b0 | 0x32e9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | __return_storage_ptr__ | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6380b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Invert["Invert"]
    ScanToGrab_caller["ScanToGrab"]
    ScanToGrab_caller --> Invert
    ShoulderBoneRotation_caller["ShoulderBoneRotation"]
    ShoulderBoneRotation_caller --> Invert
    SetCameraUpForMirror_caller["SetCameraUpForMirror"]
    SetCameraUpForMirror_caller --> Invert
    RestoreCameraAfterMirror_caller["RestoreCameraAfterMirror"]
    RestoreCameraAfterMirror_caller --> Invert
    CalculateDerivedValues_caller["CalculateDerivedValues"]
    CalculateDerivedValues_caller --> Invert
    DealWithMirrorBeforeConstructRenderList_caller["DealWithMirrorBeforeConstructRenderList"]
    DealWithMirrorBeforeConstructRenderList_caller --> Invert
    Invert_callee["Invert"]
    Invert -->|"call"| Invert_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` |
| `SetCameraUpForMirror` | `CCamera` | `0x5bcfd4` |
| `RestoreCameraAfterMirror` | `CCamera` | `0x5bd168` |
| `CalculateDerivedValues` | `CCamera` | `0x5bc93c` |
| `DealWithMirrorBeforeConstructRenderList` | `CCamera` | `0x5bd2e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Invert` | `—` | `0x6380b8` | `0x32e9bc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc968` | CCamera::CalculateDerivedValues | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd01c` | CCamera::SetCameraUpForMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd19c` | CCamera::RestoreCameraAfterMirror | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd3ec` | CCamera::DealWithMirrorBeforeConstructRenderList | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c044` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c174` | CPed::ShoulderBoneRotation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749438` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | Invert | — | DATA | Yes | Yes |
