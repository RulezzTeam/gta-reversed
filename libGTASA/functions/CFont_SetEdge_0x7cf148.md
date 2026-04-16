# Function: `SetEdge`

> **Qualified Name:** `CFont::SetEdge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf148` |
| **Signature** | `void SetEdge(int8 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7cf148` .. `0x7cf17b` |

## Function Metadata

**Comment:**

font.cpp:2658
DWARF DIE: 1230ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf148
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetEdge(int8 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int8 char | typedef int8 char
 */

/* font.cpp:2658
   DWARF DIE: 1230ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetEdge(int8 Amount)

{
  if (UsingJapaneseLanguage != '\0' && '\x01' < Amount) {
    Amount = '\x01';
  }
  Details.DropAmount = '\0';
  Details.EdgeAmount = Amount;
  Details.EdgeSpace = Amount;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7cf168` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cf168` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4000, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7cf168` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cf168` | **INT_SLESS** | `(unique, 0x1000000b, 1)` | `(const, 0x1, 1), (register, 0x4000, 1)` | Signed integer less-than (<) |
| 5 | `0x7cf168` | **BOOL_AND** | `(unique, 0x1000000d, 1)` | `(register, 0x108, 1), (unique, 0x1000000b, 1)` | Boolean AND |
| 6 | `0x7cf16c` | **COPY** | `(ram, 0xdcc35a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cf170` | **COPY** | `(ram, 0xdcc35f, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 8 | `0x7cf174` | **COPY** | `(ram, 0xdcc360, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 9 | `0x7cf178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7cf178` | **COPY** | `(ram, 0xdcc35a, 1)` | `(ram, 0xdcc35a, 1)` | Direct copy/assignment of a value |
| 11 | `0x7cf178` | **COPY** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 12 | `0x7cf178` | **COPY** | `(ram, 0xdcc360, 1)` | `(ram, 0xdcc360, 1)` | Direct copy/assignment of a value |
| 13 | `0x7cf178` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (unique, 0x3c500, 1) | ? | — | 57 | 93 | 36 |
| Amount | (unique, 0x3c500, 1) | ? | — | 93 | 99 | 6 |
| Amount | (register, 0x4000, 1) | ? | — | 93 | 114 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef int8 char | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Amount | (unique, 0x3c500, 1) | 0x7cf168 | COPY@0x7cf170, COPY@0x7cf174 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf148 | — |
| block_1 | BlockNode | B1 | 0x7cf168 | — |
| block_2 | BlockNode | B2 | 0x7cf168 | — |
| stmt_0 | StmtNode | assignment | 0x7cf160 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cf168 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf168 | 2 |
| expr_5 | ExprNode | (unique, 0x3c500, 1) (register, 0x4000, 1), (unique, 0x3c500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cf168 | 3 |
| expr_7 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf168 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000b, 1) (const, 0x1, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cf168 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 1) (register, 0x108, 1), (unique, 0x1000000b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cf16c | 6 |
| expr_13 | ExprNode | (ram, 0xdcc35a, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cf170 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc35f, 1) (unique, 0x3c500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cf174 | 8 |
| expr_17 | ExprNode | (ram, 0xdcc360, 1) (unique, 0x3c500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x7cf178 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cf178 | 10 |
| expr_21 | ExprNode | (ram, 0xdcc35a, 1) (ram, 0xdcc35a, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cf178 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cf178 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc360, 1) (ram, 0xdcc360, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cf178 | 13 |
| expr_27 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf160 | (register, 0x108, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7cf168 | if ((unique, 0x1000000d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000d, 1) | inferred |
| 2 | 0x7cf168 | (unique, 0x3c500, 1) = phi((register, 0x4000, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4000, 1), (unique, 0x3c500, 1) | inferred |
| 3 | 0x7cf168 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x7cf168 | (unique, 0x1000000b, 1) = int_sless((const, 0x1, 1), (register, 0x4000, 1)) | (unique, 0x1000000b, 1) | (const, 0x1, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x7cf168 | (unique, 0x1000000d, 1) = bool_and((register, 0x108, 1), (unique, 0x1000000b, 1)) | (unique, 0x1000000d, 1) | (register, 0x108, 1), (unique, 0x1000000b, 1) | inferred |
| 6 | 0x7cf16c | (ram, 0xdcc35a, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc35a, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7cf170 | (ram, 0xdcc35f, 1) = copy((unique, 0x3c500, 1)) | (ram, 0xdcc35f, 1) | (unique, 0x3c500, 1) | inferred |
| 8 | 0x7cf174 | (ram, 0xdcc360, 1) = copy((unique, 0x3c500, 1)) | (ram, 0xdcc360, 1) | (unique, 0x3c500, 1) | inferred |
| 9 | 0x7cf178 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7cf178 | (ram, 0xdcc35a, 1) = copy((ram, 0xdcc35a, 1)) | (ram, 0xdcc35a, 1) | (ram, 0xdcc35a, 1) | inferred |
| 11 | 0x7cf178 | (ram, 0xdcc35f, 1) = copy((ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1) | inferred |
| 12 | 0x7cf178 | (ram, 0xdcc360, 1) = copy((ram, 0xdcc360, 1)) | (ram, 0xdcc360, 1) | (ram, 0xdcc360, 1) | inferred |
| 13 | 0x7cf178 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf148\n0x7cf168"]
    BB1["Block 1\n0x7cf168\n0x7cf168"]
    BB2["Block 2\n0x7cf168\n0x7cf178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf148 | 0x7cf168 | 0 | 2 |
| 1 | 0x7cf168 | 0x7cf168 | 1 | 1 |
| 2 | 0x7cf168 | 0x7cf178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf148\n0x7cf17b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf148 | 0x7cf17b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEdge["SetEdge"]
    SetEdge_caller["SetEdge"]
    SetEdge_caller --> SetEdge
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEdge` | `CFont` | `0x319c70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dee8` | — | — | DATA | No | Yes |
| `0x319c7c` | CFont::SetEdge | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864f8` | — | — | INDIRECTION | No | Yes |
| `0x90a2d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CFont::SetEdge | CFont | DATA | Yes | Yes |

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

