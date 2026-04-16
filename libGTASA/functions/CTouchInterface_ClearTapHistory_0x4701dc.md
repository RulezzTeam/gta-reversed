# Function: `ClearTapHistory`

> **Qualified Name:** `CTouchInterface::ClearTapHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4701dc` |
| **Signature** | `void ClearTapHistory(WidgetIDs WidgetID)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4701dc` .. `0x4701f3` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1563
DWARF DIE: 2ff914
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4701dc
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void ClearTapHistory(WidgetIDs WidgetID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearTapHistory @ 0x31db20 | CWidget
 * TYPE: WidgetIDs | WidgetIDs
 */

/* TouchInterface.cpp:1563
   DWARF DIE: 2ff914
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::ClearTapHistory(WidgetIDs WidgetID)

{
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    CWidget::ClearTapHistory(m_pWidgets[WidgetID]);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4701e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4701e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4701e4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4701e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4701e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4701e8` | **CBRANCH** | `` | `(ram, 0x4701f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4701ec` | **CALL** | `` | `(ram, 0x31db20, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x4701ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4701f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4701dc | — |
| block_1 | BlockNode | B1 | 0x4701f0 | — |
| block_2 | BlockNode | B2 | 0x4701ec | — |
| stmt_0 | StmtNode | assignment | 0x4701e4 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4701e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4701e4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4701e4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4701e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4701e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4701f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4701ec | 6 |
| expr_13 | ExprNode | None (ram, 0x31db20, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4701ec | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4701f0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4701e4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4701e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4701e4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x4701e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4701e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4701e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4701f0, 1) |  | (ram, 0x4701f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4701ec | (ram, 0x31db20, 8)((register, 0x4000, 8)) |  | (ram, 0x31db20, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4701ec | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4701f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4701dc\n0x4701e8"]
    BB1["Block 1\n0x4701f0\n0x4701f0"]
    BB2["Block 2\n0x4701ec\n0x4701ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4701dc | 0x4701e8 | 0 | 2 |
| 1 | 0x4701f0 | 0x4701f0 | 1 | 0 |
| 2 | 0x4701ec | 0x4701ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4701dc\n0x4701eb"]
    BB1["Block 1\n0x4701ec\n0x4701ef"]
    BB2["Block 2\n0x4701f0\n0x4701f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4701dc | 0x4701eb | 4 |
| 1 | 0x4701ec | 0x4701ef | 1 |
| 2 | 0x4701f0 | 0x4701f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31db20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTapHistory["ClearTapHistory"]
    ClearTapHistory_caller["ClearTapHistory"]
    ClearTapHistory_caller --> ClearTapHistory
    ClearTapHistory_callee["ClearTapHistory"]
    ClearTapHistory -->|"call"| ClearTapHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearTapHistory` | `CWidget` | `0x31db20` | `0x4701ec` | No | Yes | ClearTapHistory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945958` | — | — | DATA | No | Yes |
| `0x32915c` | CTouchInterface::ClearTapHistory | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f228` | — | — | INDIRECTION | No | Yes |
| `0x8a9e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::ClearTapHistory | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

