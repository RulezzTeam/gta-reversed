# Function: `SetDirMyDocuments`

> **Qualified Name:** `CFileMgr::SetDirMyDocuments`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d29bc` |
| **Signature** | `void SetDirMyDocuments(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5d29bc` .. `0x5d29cf` |

## Function Metadata

**Comment:**

FileMgr.cpp:326
DWARF DIE: 9c7033
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d29bc
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void SetDirMyDocuments(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* FileMgr.cpp:326
   DWARF DIE: 9c7033
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFileMgr::SetDirMyDocuments(void)

{
  fileDataArea = OSFDA_User;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d29c8` | **COPY** | `(ram, 0xcc11c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d29cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x5d29cc` | **COPY** | `(ram, 0xcc11c8, 4)` | `(ram, 0xcc11c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d29bc | — |
| stmt_0 | StmtNode | assignment | 0x5d29c8 | 0 |
| expr_1 | ExprNode | (ram, 0xcc11c8, 4) (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x5d29cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d29cc | 2 |
| expr_5 | ExprNode | (ram, 0xcc11c8, 4) (ram, 0xcc11c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d29c8 | (ram, 0xcc11c8, 4) = copy((const, 0x1, 4)) | (ram, 0xcc11c8, 4) | (const, 0x1, 4) | inferred |
| 1 | 0x5d29cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x5d29cc | (ram, 0xcc11c8, 4) = copy((ram, 0xcc11c8, 4)) | (ram, 0xcc11c8, 4) | (ram, 0xcc11c8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29bc\n0x5d29cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d29bc | 0x5d29cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29bc\n0x5d29cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d29bc | 0x5d29cf | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDirMyDocuments["SetDirMyDocuments"]
    SetDirMyDocuments_caller["SetDirMyDocuments"]
    SetDirMyDocuments_caller --> SetDirMyDocuments
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc38` | — | — | DATA | No | Yes |
| `0x31d71c` | CFileMgr::SetDirMyDocuments | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878500` | — | — | INDIRECTION | No | Yes |
| `0x8cf530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CFileMgr::SetDirMyDocuments | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

