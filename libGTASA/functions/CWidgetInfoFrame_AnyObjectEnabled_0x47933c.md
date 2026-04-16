# Function: `AnyObjectEnabled`

> **Qualified Name:** `CWidgetInfoFrame::AnyObjectEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47933c` |
| **Signature** | `bool AnyObjectEnabled(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x47933c` .. `0x479383` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:195
DWARF DIE: 37976e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47933c
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: bool AnyObjectEnabled(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 * TYPE: bool | bool
 */

/* WidgetInfoFrame.cpp:195
   DWARF DIE: 37976e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWidgetInfoFrame::AnyObjectEnabled(void)

{
  bool bVar1;
  CWidgetInfoFrame *this;
  
  this = m_pChainHead;
  while( true ) {
    if (this == (CWidgetInfoFrame *)0x0) {
      return false;
    }
    bVar1 = CWidget::GetEnabled(&this->super_CWidget);
    if (bVar1) break;
    this = this->m_pNext;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x479354` | **INT_EQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x479354` | **CBRANCH** | `` | `(ram, 0x47936c, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x479354` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000001c, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x479354` | **MULTIEQUAL** | `(ram, 0x9d8ec8, 8)` | `(ram, 0x9d8ec8, 8), (ram, 0x9d8ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x479354` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0x9d8ec8, 8)` | Direct copy/assignment of a value |
| 5 | `0x47935c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 6 | `0x47935c` | **INDIRECT** | `(ram, 0x9d8ec8, 8)` | `(ram, 0x9d8ec8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47935c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x479360` | **CBRANCH** | `` | `(ram, 0x479374, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x479364` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x479364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x479378` | **COPY** | `(ram, 0x9d8ec8, 8)` | `(ram, 0x9d8ec8, 8)` | Direct copy/assignment of a value |
| 12 | `0x479380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x479380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x479380` | **COPY** | `(ram, 0x9d8ec8, 8)` | `(ram, 0x9d8ec8, 8)` | Direct copy/assignment of a value |
| 15 | `0x479380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x479380` | **COPY** | `(ram, 0x9d8ec8, 8)` | `(ram, 0x9d8ec8, 8)` | Direct copy/assignment of a value |
| 17 | `0x479380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x1000000a, 8) | ? | — | 21 | 144 | 123 |
| this | (unique, 0x1000001c, 8) | ? | — | 130 | 143 | 13 |
| this | (register, 0x4098, 8) | ? | — | 32 | 130 | 98 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x1000000a, 8) | 0x479354 | INT_EQUAL@0x479354, PTRSUB@0x47935c, PTRSUB@0x479364 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47933c | — |
| block_1 | BlockNode | B1 | 0x479354 | — |
| block_2 | BlockNode | B2 | 0x47936c | — |
| block_3 | BlockNode | B3 | 0x479358 | — |
| block_4 | BlockNode | B4 | 0x479374 | — |
| block_5 | BlockNode | B5 | 0x479364 | — |
| stmt_0 | StmtNode | assignment | 0x479354 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x479354 | 1 |
| expr_3 | ExprNode | None (ram, 0x47936c, 1), (unique, 0x10000012, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x479354 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000001c, 8), (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x479354 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8ec8, 8) (ram, 0x9d8ec8, 8), (ram, 0x9d8ec8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x479354 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x9d8ec8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x47935c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47935c | 6 |
| expr_13 | ExprNode | (ram, 0x9d8ec8, 8) (ram, 0x9d8ec8, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47935c | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000000a, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x479360 | 8 |
| expr_17 | ExprNode | None (ram, 0x479374, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x479364 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x479364 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0xb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x479378 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8ec8, 8) (ram, 0x9d8ec8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x479380 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x479380 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x479380 | 14 |
| expr_29 | ExprNode | (ram, 0x9d8ec8, 8) (ram, 0x9d8ec8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x479380 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x479380 | 16 |
| expr_33 | ExprNode | (ram, 0x9d8ec8, 8) (ram, 0x9d8ec8, 8) | — | — |
| stmt_34 | StmtNode | return | 0x479380 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x479354 | (unique, 0x10000012, 1) = int_equal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x479354 | if ((unique, 0x10000012, 1)) goto (ram, 0x47936c, 1) |  | (ram, 0x47936c, 1), (unique, 0x10000012, 1) | inferred |
| 2 | 0x479354 | (unique, 0x1000000a, 8) = phi((unique, 0x1000001c, 8), (register, 0x4098, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000001c, 8), (register, 0x4098, 8) | inferred |
| 3 | 0x479354 | (ram, 0x9d8ec8, 8) = phi((ram, 0x9d8ec8, 8), (ram, 0x9d8ec8, 8)) | (ram, 0x9d8ec8, 8) | (ram, 0x9d8ec8, 8), (ram, 0x9d8ec8, 8) | inferred |
| 4 | 0x479354 | (unique, 0x1000001c, 8) = copy((ram, 0x9d8ec8, 8)) | (unique, 0x1000001c, 8) | (ram, 0x9d8ec8, 8) | inferred |
| 5 | 0x47935c | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (unique, 0x10000024, 8) | inferred |
| 6 | 0x47935c | (ram, 0x9d8ec8, 8) = indirect((ram, 0x9d8ec8, 8), (const, 0x19, 4)) | (ram, 0x9d8ec8, 8) | (ram, 0x9d8ec8, 8), (const, 0x19, 4) | inferred |
| 7 | 0x47935c | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 4)) | (unique, 0x10000024, 8) | (unique, 0x1000000a, 8), (const, 0x0, 4) | inferred |
| 8 | 0x479360 | if ((register, 0x4000, 1)) goto (ram, 0x479374, 1) |  | (ram, 0x479374, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x479364 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x479364 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0xb0, 8) | inferred |
| 11 | 0x479378 | (ram, 0x9d8ec8, 8) = copy((ram, 0x9d8ec8, 8)) | (ram, 0x9d8ec8, 8) | (ram, 0x9d8ec8, 8) | inferred |
| 12 | 0x479380 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x479380 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x479380 | (ram, 0x9d8ec8, 8) = copy((ram, 0x9d8ec8, 8)) | (ram, 0x9d8ec8, 8) | (ram, 0x9d8ec8, 8) | inferred |
| 15 | 0x479380 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x479380 | (ram, 0x9d8ec8, 8) = copy((ram, 0x9d8ec8, 8)) | (ram, 0x9d8ec8, 8) | (ram, 0x9d8ec8, 8) | inferred |
| 17 | 0x479380 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47933c\n0x479354"]
    BB1["Block 1\n0x479354\n0x479354"]
    BB2["Block 2\n0x47936c\n0x479380"]
    BB3["Block 3\n0x479358\n0x479360"]
    BB4["Block 4\n0x479374\n0x479380"]
    BB5["Block 5\n0x479364\n0x479368"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47933c | 0x479354 | 0 | 1 |
| 1 | 0x479354 | 0x479354 | 2 | 2 |
| 2 | 0x47936c | 0x479380 | 1 | 0 |
| 3 | 0x479358 | 0x479360 | 1 | 2 |
| 4 | 0x479374 | 0x479380 | 1 | 0 |
| 5 | 0x479364 | 0x479368 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47933c\n0x479357"]
    BB1["Block 1\n0x479358\n0x479363"]
    BB2["Block 2\n0x479364\n0x47936b"]
    BB3["Block 3\n0x47936c\n0x479373"]
    BB4["Block 4\n0x479374\n0x479377"]
    BB5["Block 5\n0x479378\n0x479383"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47933c | 0x479357 | 7 |
| 1 | 0x479358 | 0x479363 | 3 |
| 2 | 0x479364 | 0x47936b | 2 |
| 3 | 0x47936c | 0x479373 | 2 |
| 4 | 0x479374 | 0x479377 | 1 |
| 5 | 0x479378 | 0x479383 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnyObjectEnabled["AnyObjectEnabled"]
    AnyObjectEnabled_caller["AnyObjectEnabled"]
    AnyObjectEnabled_caller --> AnyObjectEnabled
    GetEnabled_callee["GetEnabled"]
    AnyObjectEnabled -->|"call"| GetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnyObjectEnabled` | `CWidgetInfoFrame` | `0x32e560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x47935c` | No | Yes | GetEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948360` | — | — | DATA | No | Yes |
| `0x32e56c` | CWidgetInfoFrame::AnyObjectEnabled | CWidgetInfoFrame | COMPUTED_CALL | Yes | Yes |
| `0x86f970` | — | — | INDIRECTION | No | Yes |
| `0x8abae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetInfoFrame::AnyObjectEnabled | CWidgetInfoFrame | WRITE | Yes | Yes |

## Class Context: `CWidgetInfoFrame`

```mermaid
classDiagram
    class CWidgetInfoFrame {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetInfoFrame()
        AnyObjectEnabled()
        CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928b50`
