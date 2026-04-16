# Function: `GetAlpha`

> **Qualified Name:** `CTagManager::GetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c3a0` |
| **Signature** | `uint8 GetAlpha(CEntity * pEntity)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c3a0` .. `0x31c3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c3a0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: uint8 GetAlpha(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAlpha @ 0x530f88 | CTagManager
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

uint8 CTagManager::GetAlpha(CEntity *pEntity)

{
  uint8 uVar1;
  
  uVar1 = GetAlpha(pEntity);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c3ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x530f88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c3ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c3a0 | — |
| stmt_0 | StmtNode | call | 0x31c3ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x530f88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c3ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c3ac | (register, 0x4000, 1) = (ram, 0x530f88, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x530f88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c3ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c3ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3a0\n0x31c3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c3a0 | 0x31c3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c3a0\n0x31c3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c3a0 | 0x31c3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530f88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlpha["GetAlpha"]
    DoesTargetHaveToBeBroken_caller["DoesTargetHaveToBeBroken"]
    DoesTargetHaveToBeBroken_caller --> GetAlpha
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> GetAlpha
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> GetAlpha
    GetAlpha_callee["GetAlpha"]
    GetAlpha -->|"call"| GetAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` |
| `SprayPaintWorld` | `CWorld` | `0x60fea4` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAlpha` | `CTagManager` | `0x530f88` | `0x31c3ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ff5c` | CWorld::SprayPaintWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4830` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ea0` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTagManager::GetAlpha | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

