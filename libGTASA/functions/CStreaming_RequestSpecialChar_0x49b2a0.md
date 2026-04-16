# Function: `RequestSpecialChar`

> **Qualified Name:** `CStreaming::RequestSpecialChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b2a0` |
| **Signature** | `void RequestSpecialChar(int32 index, char * pName, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x49b2a0` .. `0x49b2a7` |

## Function Metadata

**Comment:**

streaming.cpp:6006
DWARF DIE: 48f18b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b2a0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestSpecialChar(int32 index, char * pName, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestSpecialModel @ 0x499154 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* streaming.cpp:6006
   DWARF DIE: 48f18b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::RequestSpecialChar(int32 index,char *pName,int32 flags)

{
  RequestSpecialModel(index + 0x122,pName,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b2a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x122, 4)` | Integer addition |
| 1 | `0x49b2a4` | **CALL** | `` | `(ram, 0x499154, 8), (unique, 0x22f00, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x49b2a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 7 | 7 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b2a0 | — |
| stmt_0 | StmtNode | assignment | 0x49b2a0 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x122, 4) | — | — |
| stmt_2 | StmtNode | call | 0x49b2a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x499154, 8), (unique, 0x22f00, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x49b2a4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b2a0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x122, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x122, 4) | exact |
| 1 | 0x49b2a4 | (ram, 0x499154, 8)((unique, 0x22f00, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x499154, 8), (unique, 0x22f00, 4), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x49b2a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2a0\n0x49b2a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b2a0 | 0x49b2a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2a0\n0x49b2a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b2a0 | 0x49b2a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499154, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestSpecialChar["RequestSpecialChar"]
    RequestSpecialChar_caller["RequestSpecialChar"]
    RequestSpecialChar_caller --> RequestSpecialChar
    RequestSpecialModel_callee["RequestSpecialModel"]
    RequestSpecialChar -->|"call"| RequestSpecialModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestSpecialChar` | `CStreaming` | `0x327d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestSpecialModel` | `CStreaming` | `0x499154` | `0x49b2a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f70` | — | — | DATA | No | Yes |
| `0x327d8c` | CStreaming::RequestSpecialChar | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c98` | — | — | INDIRECTION | No | Yes |
| `0x8b0ad0` | — | — | DATA | No | Yes |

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

