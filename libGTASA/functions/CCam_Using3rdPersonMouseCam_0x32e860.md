# Function: `Using3rdPersonMouseCam`

> **Qualified Name:** `CCam::Using3rdPersonMouseCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e860` |
| **Signature** | `bool Using3rdPersonMouseCam(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e860` .. `0x32e86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e860
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Using3rdPersonMouseCam(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Using3rdPersonMouseCam @ 0x59fc78 | CCam
 * TYPE: bool | bool
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCam::Using3rdPersonMouseCam(CCam *this)

{
  bool bVar1;
  
  bVar1 = Using3rdPersonMouseCam(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e86c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x59fc78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e86c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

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
| block_0 | BlockNode | B0 | 0x32e860 | — |
| stmt_0 | StmtNode | call | 0x32e86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x59fc78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e86c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e86c | (register, 0x4000, 1) = (ram, 0x59fc78, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x59fc78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e86c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e86c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e860\n0x32e86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e860 | 0x32e86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e860\n0x32e86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e860 | 0x32e86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59fc78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Using3rdPersonMouseCam["Using3rdPersonMouseCam"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> Using3rdPersonMouseCam
    LookAroundLeftRight_caller["LookAroundLeftRight"]
    LookAroundLeftRight_caller --> Using3rdPersonMouseCam
    LookAroundUpDown_caller["LookAroundUpDown"]
    LookAroundUpDown_caller --> Using3rdPersonMouseCam
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> Using3rdPersonMouseCam
    Using3rdPersonMouseCam_callee["Using3rdPersonMouseCam"]
    Using3rdPersonMouseCam -->|"call"| Using3rdPersonMouseCam_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `LookAroundLeftRight` | `CPad` | `0x5df79c` |
| `LookAroundUpDown` | `CPad` | `0x5df8c8` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Using3rdPersonMouseCam` | `CCam` | `0x59fc78` | `0x32e86c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df83c` | CPad::LookAroundLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df950` | CPad::LookAroundUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3840` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803c78` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCam::Using3rdPersonMouseCam | CCam | DATA | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

