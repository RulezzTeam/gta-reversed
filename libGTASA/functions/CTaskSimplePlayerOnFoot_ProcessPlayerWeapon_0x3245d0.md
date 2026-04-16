# Function: `ProcessPlayerWeapon`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::ProcessPlayerWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3245d0` |
| **Signature** | `void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3245d0` .. `0x3245df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3245d0
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPlayerWeapon @ 0x75329c | CTaskSimplePlayerOnFoot
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimplePlayerOnFoot::ProcessPlayerWeapon(CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  ProcessPlayerWeapon(this,pPlayerPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3245dc` | **CALL** | `` | `(ram, 0x75329c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3245dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |
| pPlayerPed | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3245d0 | — |
| stmt_0 | StmtNode | call | 0x3245dc | 0 |
| expr_1 | ExprNode | None (ram, 0x75329c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3245dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3245dc | (ram, 0x75329c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75329c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3245dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245d0\n0x3245dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3245d0 | 0x3245dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245d0\n0x3245df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3245d0 | 0x3245df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |
| parameter | pPlayerPed | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75329c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerWeapon["ProcessPlayerWeapon"]
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> ProcessPlayerWeapon
    ProcessPlayerWeapon_callee["ProcessPlayerWeapon"]
    ProcessPlayerWeapon -->|"call"| ProcessPlayerWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` | `0x3245dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b00c` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
