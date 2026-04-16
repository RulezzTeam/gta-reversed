# Function: `Init`

> **Qualified Name:** `CSetPieces::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cc80` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x52cc80` .. `0x52cc9b` |

## Function Metadata

**Comment:**

setpieces.cpp:43
DWARF DIE: 73ae85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52cc80
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* setpieces.cpp:43
   DWARF DIE: 73ae85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSetPieces::Init(void)

{
  NumSetPieces = 0;
  bDebug = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cc90` | **COPY** | `(ram, 0xb00850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x52cc94` | **COPY** | `(ram, 0xb00854, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x52cc98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x52cc98` | **COPY** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4)` | Direct copy/assignment of a value |
| 4 | `0x52cc98` | **COPY** | `(ram, 0xb00854, 1)` | `(ram, 0xb00854, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x52cc80 | — |
| stmt_0 | StmtNode | assignment | 0x52cc90 | 0 |
| expr_1 | ExprNode | (ram, 0xb00850, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52cc94 | 1 |
| expr_3 | ExprNode | (ram, 0xb00854, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x52cc98 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52cc98 | 3 |
| expr_7 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52cc98 | 4 |
| expr_9 | ExprNode | (ram, 0xb00854, 1) (ram, 0xb00854, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52cc90 | (ram, 0xb00850, 4) = copy((const, 0x0, 4)) | (ram, 0xb00850, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x52cc94 | (ram, 0xb00854, 1) = copy((const, 0x0, 1)) | (ram, 0xb00854, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x52cc98 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x52cc98 | (ram, 0xb00850, 4) = copy((ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4) | inferred |
| 4 | 0x52cc98 | (ram, 0xb00854, 1) = copy((ram, 0xb00854, 1)) | (ram, 0xb00854, 1) | (ram, 0xb00854, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52cc80\n0x52cc98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cc80 | 0x52cc98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52cc80\n0x52cc9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52cc80 | 0x52cc9b | 7 |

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
| `Init` | `CSetPieces` | `0x32b4f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b28` | — | — | DATA | No | Yes |
| `0x32b4fc` | CSetPieces::Init | CSetPieces | COMPUTED_CALL | Yes | Yes |
| `0x873180` | — | — | INDIRECTION | No | Yes |
| `0x8bacf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CSetPieces::Init | CSetPieces | DATA | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

