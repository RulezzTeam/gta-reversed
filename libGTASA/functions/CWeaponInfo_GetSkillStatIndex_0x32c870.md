# Function: `GetSkillStatIndex`

> **Qualified Name:** `CWeaponInfo::GetSkillStatIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c870` |
| **Signature** | `int32 GetSkillStatIndex(eWeaponType WeaponType)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c870` .. `0x32c87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c870
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: int32 GetSkillStatIndex(eWeaponType WeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSkillStatIndex @ 0x809bfc | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 */

int32 CWeaponInfo::GetSkillStatIndex(eWeaponType WeaponType)

{
  int32 iVar1;
  
  iVar1 = GetSkillStatIndex(WeaponType);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c87c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x809bfc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c87c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c87c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| WeaponType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| WeaponType | eWeaponType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c870 | — |
| stmt_0 | StmtNode | call | 0x32c87c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x809bfc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c87c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c87c | (register, 0x4000, 4) = (ram, 0x809bfc, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x809bfc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c87c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c87c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c870\n0x32c87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c870 | 0x32c87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c870\n0x32c87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c870 | 0x32c87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809bfc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSkillStatIndex["GetSkillStatIndex"]
    GetWeaponSkill_caller["GetWeaponSkill"]
    GetWeaponSkill_caller --> GetSkillStatIndex
    UpdateStatsWhenWeaponHit_caller["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller --> GetSkillStatIndex
    Draw_caller["Draw"]
    Draw_caller --> GetSkillStatIndex
    GetSkillStatIndex_callee["GetSkillStatIndex"]
    GetSkillStatIndex -->|"call"| GetSkillStatIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x69be58` |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x5ff62c` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSkillStatIndex` | `CWeaponInfo` | `0x809bfc` | `0x32c87c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x489a10` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff644` | CStats::UpdateStatsWhenWeaponHit | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69be8c` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWeaponInfo::GetSkillStatIndex | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

