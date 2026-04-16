# Function: `LoadInitialPeds`

> **Qualified Name:** `CStreaming::LoadInitialPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499634` |
| **Signature** | `void LoadInitialPeds(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x499634` .. `0x499653` |

## Function Metadata

**Comment:**

streaming.cpp:5130
DWARF DIE: 48dcd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499634
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadInitialPeds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * CALLEE: StreamCopModels @ 0x497368 | CStreaming
 */

/* streaming.cpp:5130
   DWARF DIE: 48dcd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadInitialPeds(void)

{
  RequestModel(7,2);
  StreamCopModels(1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499644` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x499650` | **CALL** | `` | `(ram, 0x497368, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x499650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499634 | — |
| stmt_0 | StmtNode | call | 0x499644 | 0 |
| expr_1 | ExprNode | None (ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x499650 | 1 |
| expr_3 | ExprNode | None (ram, 0x497368, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | return | 0x499650 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499644 | (ram, 0x4949e0, 8)((const, 0x7, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4) | inferred |
| 1 | 0x499650 | (ram, 0x497368, 8)((const, 0x1, 4)) |  | (ram, 0x497368, 8), (const, 0x1, 4) | inferred |
| 2 | 0x499650 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499634\n0x499650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499634 | 0x499650 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499634\n0x499653"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499634 | 0x499653 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x497368, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadInitialPeds["LoadInitialPeds"]
    LoadInitialPeds_caller["LoadInitialPeds"]
    LoadInitialPeds_caller --> LoadInitialPeds
    RequestModel_callee["RequestModel"]
    LoadInitialPeds -->|"call"| RequestModel_callee
    StreamCopModels_callee["StreamCopModels"]
    LoadInitialPeds -->|"call"| StreamCopModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadInitialPeds` | `CStreaming` | `0x32bde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499644` | No | No |  |
| `StreamCopModels` | `CStreaming` | `0x497368` | `0x499650` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fa0` | — | — | DATA | No | Yes |
| `0x32bdec` | CStreaming::LoadInitialPeds | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c10` | — | — | INDIRECTION | No | Yes |
| `0x8b08a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStreaming::LoadInitialPeds | CStreaming | WRITE | Yes | Yes |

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

