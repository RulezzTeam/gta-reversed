# Function: `RequestFile`

> **Qualified Name:** `CStreaming::RequestFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323dd0` |
| **Signature** | `void RequestFile(int32 index, int32 posn, int32 size, int32 image, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323dd0` .. `0x323ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323dd0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestFile(int32 index, int32 posn, int32 size, int32 image, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFile @ 0x499564 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::RequestFile(int32 index,int32 posn,int32 size,int32 image,int32 flags)

{
  RequestFile(index,posn,size,image,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323ddc` | **CALL** | `` | `(ram, 0x499564, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| image | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| posn | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |
| image | typedef int32 sdword | 1 |
| size | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323dd0 | — |
| stmt_0 | StmtNode | call | 0x323ddc | 0 |
| expr_1 | ExprNode | None (ram, 0x499564, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323ddc | (ram, 0x499564, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x499564, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323ddc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323dd0\n0x323ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323dd0 | 0x323ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323dd0\n0x323ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323dd0 | 0x323ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | posn | typedef int32 sdword |
| parameter | index | typedef int32 sdword |
| parameter | image | typedef int32 sdword |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499564, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestFile["RequestFile"]
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> RequestFile
    RequestGeometry_caller["RequestGeometry"]
    RequestGeometry_caller --> RequestFile
    RequestFile_callee["RequestFile"]
    RequestFile -->|"call"| RequestFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |
| `RequestGeometry` | `CClothesBuilder` | `0x641b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestFile` | `CStreaming` | `0x499564` | `0x323ddc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641bc0` | CClothesBuilder::RequestGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6431e0` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643248` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CStreaming::RequestFile | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

