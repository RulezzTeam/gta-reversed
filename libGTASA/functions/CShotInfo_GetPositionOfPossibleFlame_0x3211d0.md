# Function: `GetPositionOfPossibleFlame`

> **Qualified Name:** `CShotInfo::GetPositionOfPossibleFlame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3211d0` |
| **Signature** | `Bool8 GetPositionOfPossibleFlame(UInt8 ShotIndex, CVector * vecFlamePosition)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3211d0` .. `0x3211df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3211d0
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: Bool8 GetPositionOfPossibleFlame(UInt8 ShotIndex, CVector * vecFlamePosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionOfPossibleFlame @ 0x800954 | CShotInfo
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 CShotInfo::GetPositionOfPossibleFlame(UInt8 ShotIndex,CVector *vecFlamePosition)

{
  Bool8 BVar1;
  
  BVar1 = GetPositionOfPossibleFlame(ShotIndex,vecFlamePosition);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3211dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x800954, 8), (register, 0x4000, 1), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3211dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3211dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ShotIndex | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| vecFlamePosition | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShotIndex | typedef UInt8 uchar | 1 |
| vecFlamePosition | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ShotIndex | typedef UInt8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3211d0 | — |
| stmt_0 | StmtNode | call | 0x3211dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x800954, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3211dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3211dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3211dc | (register, 0x4000, 1) = (ram, 0x800954, 8)((register, 0x4000, 1), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x800954, 8), (register, 0x4000, 1), (register, 0x4008, 8) | inferred |
| 1 | 0x3211dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3211dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211d0\n0x3211dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3211d0 | 0x3211dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3211d0\n0x3211df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3211d0 | 0x3211df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShotIndex | typedef UInt8 uchar |
| parameter | vecFlamePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800954, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPositionOfPossibleFlame["GetPositionOfPossibleFlame"]
    FlameInAngledAreaCheckCommand_caller["FlameInAngledAreaCheckCommand"]
    FlameInAngledAreaCheckCommand_caller --> GetPositionOfPossibleFlame
    GetPositionOfPossibleFlame_callee["GetPositionOfPossibleFlame"]
    GetPositionOfPossibleFlame -->|"call"| GetPositionOfPossibleFlame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlameInAngledAreaCheckCommand` | `CRunningScript` | `0x5189c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionOfPossibleFlame` | `CShotInfo` | `0x800954` | `0x3211dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x518b5c` | CRunningScript::FlameInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CShotInfo::GetPositionOfPossibleFlame | CShotInfo | DATA | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

