# Function: `SetChunksToLoad`

> **Qualified Name:** `CLoadingScreen::SetChunksToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620718` |
| **Signature** | `void SetChunksToLoad(int num, bool AddTo)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x620718` .. `0x620733` |

## Function Metadata

**Comment:**

loadingscreen.cpp:555
DWARF DIE: b14b43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620718
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void SetChunksToLoad(int num, bool AddTo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* loadingscreen.cpp:555
   DWARF DIE: b14b43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CLoadingScreen::SetChunksToLoad(int num,bool AddTo)

{
  m_nChunksToLoad = num + 0x8c;
  if (!AddTo) {
    m_nChunksToLoad = num;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8c, 4)` | Integer addition |
| 1 | `0x620728` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 2 | `0x620728` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000000a, 4), (unique, 0x1000000e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x620728` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 4 | `0x620728` | **COPY** | `(unique, 0x1000000a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x620728` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x62072c` | **COPY** | `(ram, 0x986b50, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 7 | `0x620730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x620730` | **COPY** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4000, 4) | ? | — | 6 | 46 | 40 |
| AddTo | (register, 0x4008, 1) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | int | 1 |
| AddTo | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620718 | — |
| block_1 | BlockNode | B1 | 0x620728 | — |
| block_2 | BlockNode | B2 | 0x620728 | — |
| stmt_0 | StmtNode | assignment | 0x620720 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8c, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x620728 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x620728 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000000a, 4), (unique, 0x1000000e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x620728 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 1) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x620728 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620728 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62072c | 6 |
| expr_13 | ExprNode | (ram, 0x986b50, 4) (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | return | 0x620730 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x620730 | 8 |
| expr_17 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620720 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8c, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8c, 4) | exact |
| 1 | 0x620728 | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 2 | 0x620728 | (unique, 0x3b200, 4) = phi((unique, 0x1000000a, 4), (unique, 0x1000000e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000000a, 4), (unique, 0x1000000e, 4) | inferred |
| 3 | 0x620728 | (unique, 0x10000009, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000009, 1) | (register, 0x4008, 1) | inferred |
| 4 | 0x620728 | (unique, 0x1000000a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000000a, 4) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x620728 | (unique, 0x1000000e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000000e, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x62072c | (ram, 0x986b50, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x986b50, 4) | (unique, 0x3b200, 4) | inferred |
| 7 | 0x620730 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x620730 | (ram, 0x986b50, 4) = copy((ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x620718\n0x620728"]
    BB1["Block 1\n0x620728\n0x620728"]
    BB2["Block 2\n0x620728\n0x620730"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620718 | 0x620728 | 0 | 2 |
| 1 | 0x620728 | 0x620728 | 1 | 1 |
| 2 | 0x620728 | 0x620730 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x620718\n0x620733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620718 | 0x620733 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | int |
| parameter | AddTo | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChunksToLoad["SetChunksToLoad"]
    SetChunksToLoad_caller["SetChunksToLoad"]
    SetChunksToLoad_caller --> SetChunksToLoad
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetChunksToLoad` | `CLoadingScreen` | `0x329330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a48` | — | — | DATA | No | Yes |
| `0x32933c` | CLoadingScreen::SetChunksToLoad | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a248` | — | — | INDIRECTION | No | Yes |
| `0x8d6ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CLoadingScreen::SetChunksToLoad | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

