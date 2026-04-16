# Function: `IsTargetingActive`

> **Qualified Name:** `CCamera::IsTargetingActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce70` |
| **Signature** | `bool IsTargetingActive(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce70` .. `0x32ce7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce70
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsTargetingActive(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTargetingActive @ 0x5b8154 | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCamera::IsTargetingActive(CCamera *this)

{
  bool bVar1;
  
  bVar1 = IsTargetingActive(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b8154, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ce7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ce7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce70 | — |
| stmt_0 | StmtNode | call | 0x32ce7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b8154, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ce7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ce7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce7c | (register, 0x4000, 1) = (ram, 0x5b8154, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5b8154, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ce7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ce7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce70\n0x32ce7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce70 | 0x32ce7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce70\n0x32ce7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce70 | 0x32ce7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b8154, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTargetingActive["IsTargetingActive"]
    SwimJumpJustDown_caller["SwimJumpJustDown"]
    SwimJumpJustDown_caller --> IsTargetingActive
    GetSprint_caller["GetSprint"]
    GetSprint_caller --> IsTargetingActive
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> IsTargetingActive
    JumpJustDown_caller["JumpJustDown"]
    JumpJustDown_caller --> IsTargetingActive
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> IsTargetingActive
    SprintJustDown_caller["SprintJustDown"]
    SprintJustDown_caller --> IsTargetingActive
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> IsTargetingActive
    GetJump_caller["GetJump"]
    GetJump_caller --> IsTargetingActive
    IsTargetingActive_callee["IsTargetingActive"]
    IsTargetingActive -->|"call"| IsTargetingActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwimJumpJustDown` | `CPad` | `0x5df07c` |
| `GetSprint` | `CPad` | `0x5df100` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |
| `JumpJustDown` | `CPad` | `0x5def84` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `SprintJustDown` | `CPad` | `0x5df1dc` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `GetJump` | `CPad` | `0x5def14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x5b8154` | `0x32ce7c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddaf0` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddefc` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5def38` | CPad::GetJump | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5defd0` | CPad::JumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df098` | CPad::SwimJumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df170` | CPad::GetSprint | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df26c` | CPad::SprintJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753a74` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCamera::IsTargetingActive | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
