# Function: `HaveIplsLoaded`

> **Qualified Name:** `CIplStore::HaveIplsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3249e0` |
| **Signature** | `bool HaveIplsLoaded(CVector * posn, int32 areaCode)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3249e0` .. `0x3249ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3249e0
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool HaveIplsLoaded(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HaveIplsLoaded @ 0x43cfa8 | CIplStore
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

bool CIplStore::HaveIplsLoaded(CVector *posn,int32 areaCode)

{
  bool bVar1;
  
  bVar1 = HaveIplsLoaded(posn,areaCode);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3249ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x43cfa8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3249ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3249ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| areaCode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| areaCode | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3249e0 | — |
| stmt_0 | StmtNode | call | 0x3249ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x43cfa8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3249ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3249ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3249ec | (register, 0x4000, 1) = (ram, 0x43cfa8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x43cfa8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3249ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3249ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249e0\n0x3249ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3249e0 | 0x3249ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249e0\n0x3249ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3249e0 | 0x3249ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | areaCode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43cfa8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HaveIplsLoaded["HaveIplsLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects_caller["CheckIfCollisionHasLoadedForMissionObjects"]
    CheckIfCollisionHasLoadedForMissionObjects_caller --> HaveIplsLoaded
    HaveIplsLoaded_callee["HaveIplsLoaded"]
    HaveIplsLoaded -->|"call"| HaveIplsLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HaveIplsLoaded` | `CIplStore` | `0x43cfa8` | `0x3249ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ef8f0` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef9c4` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efa58` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CIplStore::HaveIplsLoaded | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

