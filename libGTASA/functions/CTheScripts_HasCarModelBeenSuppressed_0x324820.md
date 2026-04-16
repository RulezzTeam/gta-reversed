# Function: `HasCarModelBeenSuppressed`

> **Qualified Name:** `CTheScripts::HasCarModelBeenSuppressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324820` |
| **Signature** | `Bool8 HasCarModelBeenSuppressed(Int32 CarModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324820` .. `0x32482f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324820
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 HasCarModelBeenSuppressed(Int32 CarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCarModelBeenSuppressed @ 0x4f8d2c | CTheScripts
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 CTheScripts::HasCarModelBeenSuppressed(Int32 CarModel)

{
  Bool8 BVar1;
  
  BVar1 = HasCarModelBeenSuppressed(CarModel);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32482c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f8d2c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32482c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32482c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarModel | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarModel | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324820 | — |
| stmt_0 | StmtNode | call | 0x32482c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f8d2c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32482c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32482c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32482c | (register, 0x4000, 1) = (ram, 0x4f8d2c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4f8d2c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32482c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32482c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324820\n0x32482c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324820 | 0x32482c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324820\n0x32482f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324820 | 0x32482f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f8d2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarModelBeenSuppressed["HasCarModelBeenSuppressed"]
    PickRandomCar_caller["PickRandomCar"]
    PickRandomCar_caller --> HasCarModelBeenSuppressed
    HasCarModelBeenSuppressed_callee["HasCarModelBeenSuppressed"]
    HasCarModelBeenSuppressed -->|"call"| HasCarModelBeenSuppressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCarModelBeenSuppressed` | `CTheScripts` | `0x4f8d2c` | `0x32482c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1174` | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTheScripts::HasCarModelBeenSuppressed | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

