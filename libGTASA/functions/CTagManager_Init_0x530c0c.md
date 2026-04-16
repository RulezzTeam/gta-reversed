# Function: `Init`

> **Qualified Name:** `CTagManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530c0c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x530c0c` .. `0x530c27` |

## Function Metadata

**Comment:**

tag.cpp:30
DWARF DIE: 758a19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530c0c
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* tag.cpp:30
   DWARF DIE: 758a19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::Init(void)

{
  ms_numTags = 0;
  ms_numTagged = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530c1c` | **COPY** | `(ram, 0xb06230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x530c20` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x530c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x530c24` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 4 | `0x530c24` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530c0c | — |
| stmt_0 | StmtNode | assignment | 0x530c1c | 0 |
| expr_1 | ExprNode | (ram, 0xb06230, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530c20 | 1 |
| expr_3 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x530c24 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530c24 | 3 |
| expr_7 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x530c24 | 4 |
| expr_9 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530c1c | (ram, 0xb06230, 4) = copy((const, 0x0, 4)) | (ram, 0xb06230, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x530c20 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x530c24 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x530c24 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 4 | 0x530c24 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530c0c\n0x530c24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530c0c | 0x530c24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530c0c\n0x530c27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530c0c | 0x530c27 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTagManager` | `0x32c5f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473a8` | — | — | DATA | No | Yes |
| `0x32c5fc` | CTagManager::Init | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873338` | — | — | INDIRECTION | No | Yes |
| `0x8bb3e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::Init | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

