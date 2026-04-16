# Function: `PassesDisplayConditions`

> **Qualified Name:** `CWidgetPlayerInfo::PassesDisplayConditions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331090` |
| **Signature** | `bool PassesDisplayConditions(CWidgetPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331090` .. `0x33109f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331090
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool PassesDisplayConditions(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PassesDisplayConditions @ 0x47e458 | CWidgetPlayerInfo
 * TYPE: bool | bool
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */

bool __thiscall CWidgetPlayerInfo::PassesDisplayConditions(CWidgetPlayerInfo *this)

{
  bool bVar1;
  
  bVar1 = PassesDisplayConditions(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33109c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x47e458, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33109c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33109c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| this | CWidgetPlayerInfo * | 1 |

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
| block_0 | BlockNode | B0 | 0x331090 | — |
| stmt_0 | StmtNode | call | 0x33109c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x47e458, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33109c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33109c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33109c | (register, 0x4000, 1) = (ram, 0x47e458, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x47e458, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33109c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33109c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331090\n0x33109c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331090 | 0x33109c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331090\n0x33109f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331090 | 0x33109f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47e458, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PassesDisplayConditions["PassesDisplayConditions"]
    Idle_caller["Idle"]
    Idle_caller --> PassesDisplayConditions
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> PassesDisplayConditions
    CycleWeaponRightJustDown_caller["CycleWeaponRightJustDown"]
    CycleWeaponRightJustDown_caller --> PassesDisplayConditions
    CycleWeaponLeftJustDown_caller["CycleWeaponLeftJustDown"]
    CycleWeaponLeftJustDown_caller --> PassesDisplayConditions
    PassesDisplayConditions_callee["PassesDisplayConditions"]
    PassesDisplayConditions -->|"call"| PassesDisplayConditions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `CycleWeaponRightJustDown` | `CPad` | `0x5de274` |
| `CycleWeaponLeftJustDown` | `CPad` | `0x5de1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x47e458` | `0x33109c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8fb4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de160` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de19c` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de254` | CPad::CycleWeaponLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de2e8` | CPad::CycleWeaponRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | DATA | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
