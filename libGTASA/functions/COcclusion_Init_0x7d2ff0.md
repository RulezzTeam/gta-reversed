# Function: `Init`

> **Qualified Name:** `COcclusion::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2ff0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7d2ff0` .. `0x7d303f` |

## Function Metadata

**Comment:**

occlusion.cpp:143
DWARF DIE: 1246aaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2ff0
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* occlusion.cpp:143
   DWARF DIE: 1246aaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void COcclusion::Init(void)

{
  NumOccludersOnMap = 0;
  NumInteriorOccludersOnMap = 0;
  FarAwayList = -1;
  NearbyList = -1;
  ListWalkThroughFA = -1;
  PreviousListWalkThroughFA = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3024` | **COPY** | `(ram, 0xde8538, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7d3028` | **COPY** | `(ram, 0xde880c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7d302c` | **COPY** | `(ram, 0x98eb6c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x7d3030` | **COPY** | `(ram, 0x98eb6e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 4 | `0x7d3034` | **COPY** | `(ram, 0x98eb70, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 5 | `0x7d3038` | **COPY** | `(ram, 0x98eb72, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x7d303c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7d303c` | **COPY** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 8 | `0x7d303c` | **COPY** | `(ram, 0x98eb6e, 2)` | `(ram, 0x98eb6e, 2)` | Direct copy/assignment of a value |
| 9 | `0x7d303c` | **COPY** | `(ram, 0x98eb70, 2)` | `(ram, 0x98eb70, 2)` | Direct copy/assignment of a value |
| 10 | `0x7d303c` | **COPY** | `(ram, 0x98eb72, 2)` | `(ram, 0x98eb72, 2)` | Direct copy/assignment of a value |
| 11 | `0x7d303c` | **COPY** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d303c` | **COPY** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2ff0 | — |
| stmt_0 | StmtNode | assignment | 0x7d3024 | 0 |
| expr_1 | ExprNode | (ram, 0xde8538, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d3028 | 1 |
| expr_3 | ExprNode | (ram, 0xde880c, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d302c | 2 |
| expr_5 | ExprNode | (ram, 0x98eb6c, 2) (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d3030 | 3 |
| expr_7 | ExprNode | (ram, 0x98eb6e, 2) (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d3034 | 4 |
| expr_9 | ExprNode | (ram, 0x98eb70, 2) (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d3038 | 5 |
| expr_11 | ExprNode | (ram, 0x98eb72, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | return | 0x7d303c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d303c | 7 |
| expr_15 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d303c | 8 |
| expr_17 | ExprNode | (ram, 0x98eb6e, 2) (ram, 0x98eb6e, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d303c | 9 |
| expr_19 | ExprNode | (ram, 0x98eb70, 2) (ram, 0x98eb70, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d303c | 10 |
| expr_21 | ExprNode | (ram, 0x98eb72, 2) (ram, 0x98eb72, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d303c | 11 |
| expr_23 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d303c | 12 |
| expr_25 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d3024 | (ram, 0xde8538, 4) = copy((const, 0x0, 4)) | (ram, 0xde8538, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7d3028 | (ram, 0xde880c, 4) = copy((const, 0x0, 4)) | (ram, 0xde880c, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7d302c | (ram, 0x98eb6c, 2) = copy((const, 0xffff, 2)) | (ram, 0x98eb6c, 2) | (const, 0xffff, 2) | inferred |
| 3 | 0x7d3030 | (ram, 0x98eb6e, 2) = copy((const, 0xffff, 2)) | (ram, 0x98eb6e, 2) | (const, 0xffff, 2) | inferred |
| 4 | 0x7d3034 | (ram, 0x98eb70, 2) = copy((const, 0xffff, 2)) | (ram, 0x98eb70, 2) | (const, 0xffff, 2) | inferred |
| 5 | 0x7d3038 | (ram, 0x98eb72, 2) = copy((const, 0xffff, 2)) | (ram, 0x98eb72, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x7d303c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7d303c | (ram, 0x98eb6c, 2) = copy((ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2) | inferred |
| 8 | 0x7d303c | (ram, 0x98eb6e, 2) = copy((ram, 0x98eb6e, 2)) | (ram, 0x98eb6e, 2) | (ram, 0x98eb6e, 2) | inferred |
| 9 | 0x7d303c | (ram, 0x98eb70, 2) = copy((ram, 0x98eb70, 2)) | (ram, 0x98eb70, 2) | (ram, 0x98eb70, 2) | inferred |
| 10 | 0x7d303c | (ram, 0x98eb72, 2) = copy((ram, 0x98eb72, 2)) | (ram, 0x98eb72, 2) | (ram, 0x98eb72, 2) | inferred |
| 11 | 0x7d303c | (ram, 0xde8538, 4) = copy((ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4) | inferred |
| 12 | 0x7d303c | (ram, 0xde880c, 4) = copy((ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2ff0\n0x7d303c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2ff0 | 0x7d303c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2ff0\n0x7d303f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2ff0 | 0x7d303f | 20 |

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
| `Init` | `COcclusion` | `0x31a900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e530` | — | — | DATA | No | Yes |
| `0x31a90c` | COcclusion::Init | COcclusion | COMPUTED_CALL | Yes | Yes |
| `0x886628` | — | — | INDIRECTION | No | Yes |
| `0x90a870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | COcclusion::Init | COcclusion | DATA | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

