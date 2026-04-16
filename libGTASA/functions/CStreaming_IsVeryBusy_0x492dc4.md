# Function: `IsVeryBusy`

> **Qualified Name:** `CStreaming::IsVeryBusy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492dc4` |
| **Signature** | `bool IsVeryBusy(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x492dc4` .. `0x492df3` |

## Function Metadata

**Comment:**

streaming.cpp:801
DWARF DIE: 485567
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492dc4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool IsVeryBusy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:801
   DWARF DIE: 485567
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::IsVeryBusy(void)

{
                    /* Begin: inline bool IsLoadingPriority(void) */
  return CRenderer::m_loadingPriority || 5 < ms_numModelsRequested;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492de8` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x5, 4), (ram, 0xa729d8, 4)` | Signed integer less-than (<) |
| 1 | `0x492dec` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(ram, 0xcd3df0, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 2 | `0x492df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x492df0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 4 | `0x492df0` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 5 | `0x492df0` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492dc4 | — |
| stmt_0 | StmtNode | assignment | 0x492de8 | 0 |
| expr_1 | ExprNode | (unique, 0x5a00, 1) (const, 0x5, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x492dec | 1 |
| expr_3 | ExprNode | (unique, 0x5a100, 1) (ram, 0xcd3df0, 1), (unique, 0x5a00, 1) | — | — |
| stmt_4 | StmtNode | return | 0x492df0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x492df0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x492df0 | 4 |
| expr_9 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x492df0 | 5 |
| expr_11 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x492de8 | (unique, 0x5a00, 1) = int_sless((const, 0x5, 4), (ram, 0xa729d8, 4)) | (unique, 0x5a00, 1) | (const, 0x5, 4), (ram, 0xa729d8, 4) | inferred |
| 1 | 0x492dec | (unique, 0x5a100, 1) = bool_or((ram, 0xcd3df0, 1), (unique, 0x5a00, 1)) | (unique, 0x5a100, 1) | (ram, 0xcd3df0, 1), (unique, 0x5a00, 1) | inferred |
| 2 | 0x492df0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x492df0 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 4 | 0x492df0 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 5 | 0x492df0 | (ram, 0xcd3df0, 1) = copy((ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x492dc4\n0x492df0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492dc4 | 0x492df0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x492dc4\n0x492df3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x492dc4 | 0x492df3 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVeryBusy["IsVeryBusy"]
    IsVeryBusy_caller["IsVeryBusy"]
    IsVeryBusy_caller --> IsVeryBusy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x32b590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b78` | — | — | DATA | No | Yes |
| `0x32b59c` | CStreaming::IsVeryBusy | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a00` | — | — | INDIRECTION | No | Yes |
| `0x8afee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CStreaming::IsVeryBusy | CStreaming | DATA | Yes | Yes |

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

