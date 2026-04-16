# Function: `ClearSpecialLanguages`

> **Qualified Name:** `CFont::ClearSpecialLanguages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbc70` |
| **Signature** | `void ClearSpecialLanguages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7cbc70` .. `0x7cbca3` |

## Function Metadata

**Comment:**

font.cpp:337
DWARF DIE: 122f241
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbc70
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void ClearSpecialLanguages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* font.cpp:337
   DWARF DIE: 122f241
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::ClearSpecialLanguages(void)

{
  UsingJapaneseLanguage = '\0';
  UsingRussianLanguage = '\0';
  UsingKoreanLanguage = '\0';
  UsingEFIGSLanguage = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbc90` | **COPY** | `(ram, 0xde1770, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7cbc94` | **COPY** | `(ram, 0xde1771, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7cbc98` | **COPY** | `(ram, 0xde1772, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7cbc9c` | **COPY** | `(ram, 0xde1773, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cbca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7cbca0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cbca0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cbca0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 8 | `0x7cbca0` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbc70 | — |
| stmt_0 | StmtNode | assignment | 0x7cbc90 | 0 |
| expr_1 | ExprNode | (ram, 0xde1770, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbc94 | 1 |
| expr_3 | ExprNode | (ram, 0xde1771, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cbc98 | 2 |
| expr_5 | ExprNode | (ram, 0xde1772, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbc9c | 3 |
| expr_7 | ExprNode | (ram, 0xde1773, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7cbca0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbca0 | 5 |
| expr_11 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbca0 | 6 |
| expr_13 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbca0 | 7 |
| expr_15 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbca0 | 8 |
| expr_17 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbc90 | (ram, 0xde1770, 1) = copy((const, 0x0, 1)) | (ram, 0xde1770, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7cbc94 | (ram, 0xde1771, 1) = copy((const, 0x0, 1)) | (ram, 0xde1771, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7cbc98 | (ram, 0xde1772, 1) = copy((const, 0x0, 1)) | (ram, 0xde1772, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7cbc9c | (ram, 0xde1773, 1) = copy((const, 0x0, 1)) | (ram, 0xde1773, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7cbca0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7cbca0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 6 | 0x7cbca0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 7 | 0x7cbca0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 8 | 0x7cbca0 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbc70\n0x7cbca0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbc70 | 0x7cbca0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbc70\n0x7cbca3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbc70 | 0x7cbca3 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpecialLanguages["ClearSpecialLanguages"]
    ClearSpecialLanguages_caller["ClearSpecialLanguages"]
    ClearSpecialLanguages_caller --> ClearSpecialLanguages
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpecialLanguages` | `CFont` | `0x31d260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9e0` | — | — | DATA | No | Yes |
| `0x31d26c` | CFont::ClearSpecialLanguages | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886380` | — | — | INDIRECTION | No | Yes |
| `0x909d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CFont::ClearSpecialLanguages | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

