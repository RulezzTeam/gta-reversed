# Function: `CTaskSimpleStealthKill`

> **Qualified Name:** `CTaskSimpleStealthKill::CTaskSimpleStealthKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bff0` |
| **Signature** | `void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool bAttacker, CPed * pPed, AssocGroupId nAnimGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bff0` .. `0x32bfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bff0
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool bAttacker, CPed * pPed, AssocGroupId nAnimGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleStealthKill @ 0x6ecb3c | CTaskSimpleStealthKill
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleStealthKill::CTaskSimpleStealthKill
          (CTaskSimpleStealthKill *this,bool bAttacker,CPed *pPed,AssocGroupId nAnimGroup)

{
  CTaskSimpleStealthKill(this,bAttacker,pPed,nAnimGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bffc` | **CALL** | `` | `(ram, 0x6ecb3c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32bffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bAttacker | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| nAnimGroup | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |
| pPed | CPed * | 1 |
| bAttacker | bool | 1 |
| nAnimGroup | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bff0 | — |
| stmt_0 | StmtNode | call | 0x32bffc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ecb3c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bffc | (ram, 0x6ecb3c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x6ecb3c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32bffc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bff0\n0x32bffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bff0 | 0x32bffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bff0\n0x32bfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bff0 | 0x32bfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |
| parameter | pPed | CPed * |
| parameter | bAttacker | bool |
| parameter | nAnimGroup | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ecb3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStealthKill["CTaskSimpleStealthKill"]
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CTaskSimpleStealthKill
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CTaskSimpleStealthKill
    CTaskSimpleStealthKill_callee["CTaskSimpleStealthKill"]
    CTaskSimpleStealthKill -->|"call"| CTaskSimpleStealthKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecb3c` | `0x32bffc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5549b4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753778` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleStealthKill::CTaskSimpleStealthKill | CTaskSimpleStealthKill | DATA | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
