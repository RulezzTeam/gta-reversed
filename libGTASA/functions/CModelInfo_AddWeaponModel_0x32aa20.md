# Function: `AddWeaponModel`

> **Qualified Name:** `CModelInfo::AddWeaponModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa20` |
| **Signature** | `CWeaponModelInfo * AddWeaponModel(int32 index)` |
| **Return Type** | `CWeaponModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa20` .. `0x32aa2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa20
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CWeaponModelInfo * AddWeaponModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWeaponModel @ 0x55cb04 | CModelInfo
 * TYPE: CWeaponModelInfo * | CWeaponModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

CWeaponModelInfo * CModelInfo::AddWeaponModel(int32 index)

{
  CWeaponModelInfo *pCVar1;
  
  pCVar1 = AddWeaponModel(index);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55cb04, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32aa2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CWeaponModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa20 | — |
| stmt_0 | StmtNode | call | 0x32aa2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55cb04, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32aa2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa2c | (register, 0x4000, 8) = (ram, 0x55cb04, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x55cb04, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32aa2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa20\n0x32aa2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa20 | 0x32aa2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa20\n0x32aa2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa20 | 0x32aa2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55cb04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddWeaponModel["AddWeaponModel"]
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> AddWeaponModel
    AddWeaponModel_callee["AddWeaponModel"]
    AddWeaponModel -->|"call"| AddWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWeaponModel` | `CModelInfo` | `0x55cb04` | `0x32aa2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654bc4` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CModelInfo::AddWeaponModel | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

