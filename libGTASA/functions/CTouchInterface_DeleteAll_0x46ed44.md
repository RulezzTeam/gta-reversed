# Function: `DeleteAll`

> **Qualified Name:** `CTouchInterface::DeleteAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ed44` |
| **Signature** | `void DeleteAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x46ed44` .. `0x46ed8b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1064
DWARF DIE: 2fd6fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ed44
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DeleteAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 */

/* TouchInterface.cpp:1064
   DWARF DIE: 2fd6fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::DeleteAll(void)

{
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    if (*(long **)((long)m_pWidgets + lVar1) != (long *)0x0) {
      (**(code **)(**(long **)((long)m_pWidgets + lVar1) + 8))();
      *(undefined8 *)((long)m_pWidgets + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x5f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ed58` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x46ed5c` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (register, 0x4098, 8)` | Integer addition |
| 2 | `0x46ed5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x46ed5c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x46ed5c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x46ed5c` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x46ed5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 7 | `0x46ed60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x46ed60` | **CBRANCH** | `` | `(ram, 0x46ed74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x46ed64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 10 | `0x46ed68` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x46ed68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x46ed68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 13 | `0x46ed6c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x46ed70` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8)` | Integer addition |
| 15 | `0x46ed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x46ed70` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46ed70` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 18 | `0x46ed70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 19 | `0x46ed74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x46ed78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x46ed7c` | **CBRANCH** | `` | `(ram, 0x46ed5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x46ed88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 47 | 133 | 86 |
| lVar1 | (register, 0x4098, 8) | ? | — | 26 | 133 | 107 |
| lVar1 | (register, 0x4098, 8) | ? | — | 22 | 133 | 111 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x46ed5c | INT_ADD@0x46ed5c, INT_ADD@0x46ed70, INT_ADD@0x46ed74 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ed44 | — |
| block_1 | BlockNode | B1 | 0x46ed5c | — |
| block_2 | BlockNode | B2 | 0x46ed64 | — |
| block_3 | BlockNode | B3 | 0x46ed74 | — |
| block_4 | BlockNode | B4 | 0x46ed80 | — |
| stmt_0 | StmtNode | assignment | 0x46ed58 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46ed5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | load | 0x46ed5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46ed5c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46ed5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ed5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ed5c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46ed60 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x46ed60 | 8 |
| expr_17 | ExprNode | None (ram, 0x46ed74, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x46ed64 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ed68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x46ed68 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46ed68 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8) | — | — |
| stmt_26 | StmtNode | call | 0x46ed6c | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ed70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | store | 0x46ed70 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ed70 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46ed70 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46ed70 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46ed74 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ed78 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5f0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x46ed7c | 21 |
| expr_43 | ExprNode | None (ram, 0x46ed5c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x46ed88 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ed58 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x46ed5c | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (register, 0x4098, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (register, 0x4098, 8) | exact |
| 2 | 0x46ed5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x46ed5c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x46ed5c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x46ed5c | (unique, 0x10000022, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x46ed5c | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 7 | 0x46ed60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x46ed60 | if ((unique, 0x31600, 1)) goto (ram, 0x46ed74, 1) |  | (ram, 0x46ed74, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x46ed64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 10 | 0x46ed68 | (unique, 0x10000032, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 11 | 0x46ed68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x46ed68 | (unique, 0xc200, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8) | inferred |
| 13 | 0x46ed6c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 14 | 0x46ed70 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4098, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8) | exact |
| 15 | 0x46ed70 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 16 | 0x46ed70 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x46ed70 | (unique, 0x1000003a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8) | inferred |
| 18 | 0x46ed70 | (unique, 0xe300, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8) | inferred |
| 19 | 0x46ed74 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 20 | 0x46ed78 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5f0, 8) | inferred |
| 21 | 0x46ed7c | if ((register, 0x108, 1)) goto (ram, 0x46ed5c, 1) |  | (ram, 0x46ed5c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x46ed88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed44\n0x46ed58"]
    BB1["Block 1\n0x46ed5c\n0x46ed60"]
    BB2["Block 2\n0x46ed64\n0x46ed70"]
    BB3["Block 3\n0x46ed74\n0x46ed7c"]
    BB4["Block 4\n0x46ed80\n0x46ed88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ed44 | 0x46ed58 | 0 | 1 |
| 1 | 0x46ed5c | 0x46ed60 | 2 | 2 |
| 2 | 0x46ed64 | 0x46ed70 | 1 | 1 |
| 3 | 0x46ed74 | 0x46ed7c | 2 | 2 |
| 4 | 0x46ed80 | 0x46ed88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed44\n0x46ed5b"]
    BB1["Block 1\n0x46ed5c\n0x46ed63"]
    BB2["Block 2\n0x46ed64\n0x46ed73"]
    BB3["Block 3\n0x46ed74\n0x46ed7f"]
    BB4["Block 4\n0x46ed80\n0x46ed8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ed44 | 0x46ed5b | 6 |
| 1 | 0x46ed5c | 0x46ed63 | 2 |
| 2 | 0x46ed64 | 0x46ed73 | 4 |
| 3 | 0x46ed74 | 0x46ed7f | 3 |
| 4 | 0x46ed80 | 0x46ed8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAll["DeleteAll"]
    DeleteAll_caller["DeleteAll"]
    DeleteAll_caller --> DeleteAll
    None_callee[""]
    DeleteAll --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteAll` | `CTouchInterface` | `0x31d4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46ed6c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb28` | — | — | DATA | No | Yes |
| `0x31d4fc` | CTouchInterface::DeleteAll | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f178` | — | — | INDIRECTION | No | Yes |
| `0x8a9ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::DeleteAll | CTouchInterface | WRITE | Yes | Yes |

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

