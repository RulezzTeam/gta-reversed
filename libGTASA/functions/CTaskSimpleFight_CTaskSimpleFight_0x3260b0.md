# Function: `CTaskSimpleFight`

> **Qualified Name:** `CTaskSimpleFight::CTaskSimpleFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3260b0` |
| **Signature** | `void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int nCommand, uint32 nIdlePeriod)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3260b0` .. `0x3260bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3260b0
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int nCommand, uint32 nIdlePeriod)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleFight @ 0x6d9a38 | CTaskSimpleFight
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

void __thiscall
CTaskSimpleFight::CTaskSimpleFight
          (CTaskSimpleFight *this,CEntity *pTargetEntity,int nCommand,uint32 nIdlePeriod)

{
  CTaskSimpleFight(this,pTargetEntity,nCommand,nIdlePeriod);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3260bc` | **CALL** | `` | `(ram, 0x6d9a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3260bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nCommand | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nIdlePeriod | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nCommand | int | 1 |
| pTargetEntity | CEntity * | 1 |
| nIdlePeriod | typedef uint32 dword | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3260b0 | — |
| stmt_0 | StmtNode | call | 0x3260bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d9a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3260bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3260bc | (ram, 0x6d9a38, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x6d9a38, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3260bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260b0\n0x3260bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3260b0 | 0x3260bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260b0\n0x3260bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3260b0 | 0x3260bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nCommand | int |
| parameter | pTargetEntity | CEntity * |
| parameter | nIdlePeriod | typedef uint32 dword |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d9a38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleFight["CTaskSimpleFight"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleFight
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CTaskSimpleFight
    CTaskSimpleFight_callee["CTaskSimpleFight"]
    CTaskSimpleFight -->|"call"| CTaskSimpleFight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9a38` | `0x3260bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72d050` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753958` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleFight::CTaskSimpleFight | CTaskSimpleFight | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
