# Function: `GetModelInfoIndex`

> **Qualified Name:** `CVisibilityPlugins::GetModelInfoIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a220` |
| **Signature** | `int32 GetModelInfoIndex(RpAtomic * pAtomic)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a220` .. `0x31a22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a220
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: int32 GetModelInfoIndex(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfoIndex @ 0x7f9c6c | CVisibilityPlugins
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

int32 CVisibilityPlugins::GetModelInfoIndex(RpAtomic *pAtomic)

{
  int32 iVar1;
  
  iVar1 = GetModelInfoIndex(pAtomic);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a22c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f9c6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a22c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a220 | — |
| stmt_0 | StmtNode | call | 0x31a22c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f9c6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a22c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a22c | (register, 0x4000, 4) = (ram, 0x7f9c6c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7f9c6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a22c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a22c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a220\n0x31a22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a220 | 0x31a22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a220\n0x31a22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a220 | 0x31a22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9c6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoIndex["GetModelInfoIndex"]
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> GetModelInfoIndex
    GetUpgrade_caller["GetUpgrade"]
    GetUpgrade_caller --> GetModelInfoIndex
    GetReplacementUpgrade_caller["GetReplacementUpgrade"]
    GetReplacementUpgrade_caller --> GetModelInfoIndex
    FindReplacementUpgradeCB_caller["FindReplacementUpgradeCB"]
    FindReplacementUpgradeCB_caller --> GetModelInfoIndex
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    GetModelInfoIndex -->|"call"| GetModelInfoIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |
| `GetUpgrade` | `CVehicle` | `0x7b04f4` |
| `GetReplacementUpgrade` | `CVehicle` | `0x7b0338` |
| `FindReplacementUpgradeCB` | `—` | `0x7b0ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x7f9c6c` | `0x31a22c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7affe0` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0018` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0374` | CVehicle::GetReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0530` | CVehicle::GetUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f10` | FindReplacementUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVisibilityPlugins::GetModelInfoIndex | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

