# Function: `LoadInitialWeapons`

> **Qualified Name:** `CStreaming::LoadInitialWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499654` |
| **Signature** | `void LoadInitialWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x499654` .. `0x499683` |

## Function Metadata

**Comment:**

streaming.cpp:5140
DWARF DIE: 48dce6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499654
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadInitialWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 */

/* streaming.cpp:5140
   DWARF DIE: 48dce6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadInitialWeapons(void)

{
  RequestModel(0x15a,2);
  RequestModel(0x14e,2);
  RequestModel(0x159,2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499664` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x15a, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x499670` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x14e, 4), (const, 0x2, 4)` | Direct function call |
| 2 | `0x499680` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x159, 4), (const, 0x2, 4)` | Direct function call |
| 3 | `0x499680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499654 | — |
| stmt_0 | StmtNode | call | 0x499664 | 0 |
| expr_1 | ExprNode | None (ram, 0x4949e0, 8), (const, 0x15a, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x499670 | 1 |
| expr_3 | ExprNode | None (ram, 0x4949e0, 8), (const, 0x14e, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | call | 0x499680 | 2 |
| expr_5 | ExprNode | None (ram, 0x4949e0, 8), (const, 0x159, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | return | 0x499680 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499664 | (ram, 0x4949e0, 8)((const, 0x15a, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (const, 0x15a, 4), (const, 0x2, 4) | inferred |
| 1 | 0x499670 | (ram, 0x4949e0, 8)((const, 0x14e, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (const, 0x14e, 4), (const, 0x2, 4) | inferred |
| 2 | 0x499680 | (ram, 0x4949e0, 8)((const, 0x159, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (const, 0x159, 4), (const, 0x2, 4) | inferred |
| 3 | 0x499680 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499654\n0x499680"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499654 | 0x499680 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499654\n0x499683"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499654 | 0x499683 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadInitialWeapons["LoadInitialWeapons"]
    LoadInitialWeapons_caller["LoadInitialWeapons"]
    LoadInitialWeapons_caller --> LoadInitialWeapons
    RequestModel_callee["RequestModel"]
    LoadInitialWeapons -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadInitialWeapons -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadInitialWeapons -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadInitialWeapons` | `CStreaming` | `0x322ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499664` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499670` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x499680` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942720` | — | — | DATA | No | Yes |
| `0x322cec` | CStreaming::LoadInitialWeapons | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c18` | — | — | INDIRECTION | No | Yes |
| `0x8b08c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStreaming::LoadInitialWeapons | CStreaming | WRITE | Yes | Yes |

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

