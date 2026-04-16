# Function: `AbortIK`

> **Qualified Name:** `CTaskSimpleUseGun::AbortIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a60` |
| **Signature** | `void AbortIK(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a60` .. `0x331a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a60
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void AbortIK(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleUseGun::AbortIK(CTaskSimpleUseGun *this,CPed *pPed)

{
  AbortIK(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a6c` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x331a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a60 | — |
| stmt_0 | StmtNode | call | 0x331a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a6c | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x331a6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a60\n0x331a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a60 | 0x331a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a60\n0x331a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a60 | 0x331a6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortIK["AbortIK"]
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> AbortIK
    AbortIK_callee["AbortIK"]
    AbortIK -->|"call"| AbortIK_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x331a6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x753c30` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | DATA | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
