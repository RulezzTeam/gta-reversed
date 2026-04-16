# Function: `MarketingHack`

> **Qualified Name:** `CTouchInterface::MarketingHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471b50` |
| **Signature** | `void MarketingHack(int nFrames)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x471b50` .. `0x471b83` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2237
DWARF DIE: 300b8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471b50
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void MarketingHack(int nFrames)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 */

/* TouchInterface.cpp:2237
   DWARF DIE: 300b8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::MarketingHack(int nFrames)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    lVar2 = *(long *)((long)m_pWidgets + lVar1);
    if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x88))) {
      *(int *)(lVar2 + 0x88) = nFrames;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x5f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471b58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x471b5c` | **INT_ADD** | `(unique, 0x1000001e, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x471b5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x471b5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x471b5c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x471b5c` | **CAST** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8)` | Type cast without changing bit representation |
| 6 | `0x471b5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 7 | `0x471b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x471b60` | **CBRANCH** | `` | `(ram, 0x471b74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x471b64` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(register, 0x4050, 8), (const, 0x88, 8)` | Integer addition |
| 10 | `0x471b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x471b64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 12 | `0x471b6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x471b6c` | **CBRANCH** | `` | `(ram, 0x471b74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x471b70` | **INT_ADD** | `(unique, 0x1000002e, 8)` | `(register, 0x4050, 8), (const, 0x88, 8)` | Integer addition |
| 15 | `0x471b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x471b70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 17 | `0x471b74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x471b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x471b7c` | **CBRANCH** | `` | `(ram, 0x471b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x471b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | ? | — | 8 | 26 | 18 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 31 | 87 | 56 |
| lVar1 | (register, 0x4040, 8) | ? | — | 7 | 87 | 80 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 87 | 84 |
| nFrames | (register, 0x4000, 4) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFrames | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x471b5c | INT_ADD@0x471b5c, INT_ADD@0x471b74 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471b50 | — |
| block_1 | BlockNode | B1 | 0x471b5c | — |
| block_2 | BlockNode | B2 | 0x471b64 | — |
| block_3 | BlockNode | B3 | 0x471b70 | — |
| block_4 | BlockNode | B4 | 0x471b74 | — |
| block_5 | BlockNode | B5 | 0x471b80 | — |
| stmt_0 | StmtNode | assignment | 0x471b58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471b5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x10000016, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x471b5c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x471b5c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471b5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471b5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x471b5c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x471b60 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x471b60 | 8 |
| expr_17 | ExprNode | None (ram, 0x471b74, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x471b64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (register, 0x4050, 8), (const, 0x88, 8) | — | — |
| stmt_20 | StmtNode | load | 0x471b64 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471b64 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471b6c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x471b6c | 13 |
| expr_27 | ExprNode | None (ram, 0x471b74, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x471b70 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4050, 8), (const, 0x88, 8) | — | — |
| stmt_30 | StmtNode | store | 0x471b70 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x471b70 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x471b74 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x471b78 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5f0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x471b7c | 19 |
| expr_39 | ExprNode | None (ram, 0x471b5c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | return | 0x471b80 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471b58 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x471b5c | (unique, 0x1000001e, 8) = (unique, 0x10000016, 8) + (register, 0x4040, 8) | (unique, 0x1000001e, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8) | exact |
| 2 | 0x471b5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x471b5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x471b5c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x471b5c | (unique, 0x10000016, 8) = cast((unique, 0x1000000e, 8)) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8) | inferred |
| 6 | 0x471b5c | (unique, 0xe300, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8) | inferred |
| 7 | 0x471b60 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x471b60 | if ((unique, 0x31600, 1)) goto (ram, 0x471b74, 1) |  | (ram, 0x471b74, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x471b64 | (unique, 0x10000026, 8) = (register, 0x4050, 8) + (const, 0x88, 8) | (unique, 0x10000026, 8) | (register, 0x4050, 8), (const, 0x88, 8) | exact |
| 10 | 0x471b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x471b64 | (unique, 0xc000, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc000, 8) | (unique, 0x10000026, 8) | inferred |
| 12 | 0x471b6c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x471b6c | if ((unique, 0x2400, 1)) goto (ram, 0x471b74, 1) |  | (ram, 0x471b74, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x471b70 | (unique, 0x1000002e, 8) = (register, 0x4050, 8) + (const, 0x88, 8) | (unique, 0x1000002e, 8) | (register, 0x4050, 8), (const, 0x88, 8) | exact |
| 15 | 0x471b70 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x471b70 | (unique, 0xc000, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8) | inferred |
| 17 | 0x471b74 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 18 | 0x471b78 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5f0, 8) | inferred |
| 19 | 0x471b7c | if ((register, 0x108, 1)) goto (ram, 0x471b5c, 1) |  | (ram, 0x471b5c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x471b80 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x471b50\n0x471b58"]
    BB1["Block 1\n0x471b5c\n0x471b60"]
    BB2["Block 2\n0x471b64\n0x471b6c"]
    BB3["Block 3\n0x471b70\n0x471b70"]
    BB4["Block 4\n0x471b74\n0x471b7c"]
    BB5["Block 5\n0x471b80\n0x471b80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471b50 | 0x471b58 | 0 | 1 |
| 1 | 0x471b5c | 0x471b60 | 2 | 2 |
| 2 | 0x471b64 | 0x471b6c | 1 | 2 |
| 3 | 0x471b70 | 0x471b70 | 1 | 1 |
| 4 | 0x471b74 | 0x471b7c | 3 | 2 |
| 5 | 0x471b80 | 0x471b80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x471b50\n0x471b5b"]
    BB1["Block 1\n0x471b5c\n0x471b63"]
    BB2["Block 2\n0x471b64\n0x471b6f"]
    BB3["Block 3\n0x471b70\n0x471b73"]
    BB4["Block 4\n0x471b74\n0x471b7f"]
    BB5["Block 5\n0x471b80\n0x471b83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471b50 | 0x471b5b | 3 |
| 1 | 0x471b5c | 0x471b63 | 2 |
| 2 | 0x471b64 | 0x471b6f | 3 |
| 3 | 0x471b70 | 0x471b73 | 1 |
| 4 | 0x471b74 | 0x471b7f | 3 |
| 5 | 0x471b80 | 0x471b83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFrames | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f300` | — | — | INDIRECTION | No | Yes |
| `0x8aa1a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::MarketingHack | CTouchInterface | DATA | Yes | Yes |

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

