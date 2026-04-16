# Function: `AnyObjectEnabled`

> **Qualified Name:** `CWidgetButtonAnimated::AnyObjectEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4741d4` |
| **Signature** | `bool AnyObjectEnabled(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4741d4` .. `0x47421b` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:164
DWARF DIE: 3116eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4741d4
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: bool AnyObjectEnabled(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:164
   DWARF DIE: 3116eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWidgetButtonAnimated::AnyObjectEnabled(void)

{
  bool bVar1;
  CWidgetButtonAnimated *this;
  
  this = m_pChainHead;
  while( true ) {
    if (this == (CWidgetButtonAnimated *)0x0) {
      return false;
    }
    bVar1 = CWidget::GetEnabled((CWidget *)this);
    if (bVar1) break;
    this = this->m_pNext;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4741ec` | **INT_EQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4741ec` | **CBRANCH** | `` | `(ram, 0x474204, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4741ec` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000001c, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4741ec` | **MULTIEQUAL** | `(ram, 0x9d8e98, 8)` | `(ram, 0x9d8e98, 8), (ram, 0x9d8e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4741ec` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0x9d8e98, 8)` | Direct copy/assignment of a value |
| 5 | `0x4741f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 6 | `0x4741f4` | **INDIRECT** | `(ram, 0x9d8e98, 8)` | `(ram, 0x9d8e98, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4741f4` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 8 | `0x4741f8` | **CBRANCH** | `` | `(ram, 0x47420c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4741fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4741fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x474210` | **COPY** | `(ram, 0x9d8e98, 8)` | `(ram, 0x9d8e98, 8)` | Direct copy/assignment of a value |
| 12 | `0x474218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x474218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x474218` | **COPY** | `(ram, 0x9d8e98, 8)` | `(ram, 0x9d8e98, 8)` | Direct copy/assignment of a value |
| 15 | `0x474218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x474218` | **COPY** | `(ram, 0x9d8e98, 8)` | `(ram, 0x9d8e98, 8)` | Direct copy/assignment of a value |
| 17 | `0x474218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| this | (unique, 0x1000000a, 8) | ? | — | 21 | 144 | 123 |
| this | (unique, 0x1000001c, 8) | ? | — | 130 | 143 | 13 |
| this | (register, 0x4098, 8) | ? | — | 32 | 130 | 98 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x1000000a, 8) | 0x4741ec | INT_EQUAL@0x4741ec, CAST@0x4741f4, PTRSUB@0x4741fc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4741d4 | — |
| block_1 | BlockNode | B1 | 0x4741ec | — |
| block_2 | BlockNode | B2 | 0x474204 | — |
| block_3 | BlockNode | B3 | 0x4741f0 | — |
| block_4 | BlockNode | B4 | 0x47420c | — |
| block_5 | BlockNode | B5 | 0x4741fc | — |
| stmt_0 | StmtNode | assignment | 0x4741ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4741ec | 1 |
| expr_3 | ExprNode | None (ram, 0x474204, 1), (unique, 0x10000012, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4741ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000001c, 8), (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4741ec | 3 |
| expr_7 | ExprNode | (ram, 0x9d8e98, 8) (ram, 0x9d8e98, 8), (ram, 0x9d8e98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4741ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x9d8e98, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4741f4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4741f4 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8e98, 8) (ram, 0x9d8e98, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4741f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4741f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x47420c, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4741fc | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4741fc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0xd0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x474210 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8e98, 8) (ram, 0x9d8e98, 8) | — | — |
| stmt_24 | StmtNode | return | 0x474218 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x474218 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x474218 | 14 |
| expr_29 | ExprNode | (ram, 0x9d8e98, 8) (ram, 0x9d8e98, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x474218 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x474218 | 16 |
| expr_33 | ExprNode | (ram, 0x9d8e98, 8) (ram, 0x9d8e98, 8) | — | — |
| stmt_34 | StmtNode | return | 0x474218 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4741ec | (unique, 0x10000012, 1) = int_equal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4741ec | if ((unique, 0x10000012, 1)) goto (ram, 0x474204, 1) |  | (ram, 0x474204, 1), (unique, 0x10000012, 1) | inferred |
| 2 | 0x4741ec | (unique, 0x1000000a, 8) = phi((unique, 0x1000001c, 8), (register, 0x4098, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000001c, 8), (register, 0x4098, 8) | inferred |
| 3 | 0x4741ec | (ram, 0x9d8e98, 8) = phi((ram, 0x9d8e98, 8), (ram, 0x9d8e98, 8)) | (ram, 0x9d8e98, 8) | (ram, 0x9d8e98, 8), (ram, 0x9d8e98, 8) | inferred |
| 4 | 0x4741ec | (unique, 0x1000001c, 8) = copy((ram, 0x9d8e98, 8)) | (unique, 0x1000001c, 8) | (ram, 0x9d8e98, 8) | inferred |
| 5 | 0x4741f4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (unique, 0x10000024, 8) | inferred |
| 6 | 0x4741f4 | (ram, 0x9d8e98, 8) = indirect((ram, 0x9d8e98, 8), (const, 0x19, 4)) | (ram, 0x9d8e98, 8) | (ram, 0x9d8e98, 8), (const, 0x19, 4) | inferred |
| 7 | 0x4741f4 | (unique, 0x10000024, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000000a, 8) | inferred |
| 8 | 0x4741f8 | if ((register, 0x4000, 1)) goto (ram, 0x47420c, 1) |  | (ram, 0x47420c, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x4741fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4741fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0xd0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0xd0, 8) | inferred |
| 11 | 0x474210 | (ram, 0x9d8e98, 8) = copy((ram, 0x9d8e98, 8)) | (ram, 0x9d8e98, 8) | (ram, 0x9d8e98, 8) | inferred |
| 12 | 0x474218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x474218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x474218 | (ram, 0x9d8e98, 8) = copy((ram, 0x9d8e98, 8)) | (ram, 0x9d8e98, 8) | (ram, 0x9d8e98, 8) | inferred |
| 15 | 0x474218 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x474218 | (ram, 0x9d8e98, 8) = copy((ram, 0x9d8e98, 8)) | (ram, 0x9d8e98, 8) | (ram, 0x9d8e98, 8) | inferred |
| 17 | 0x474218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4741d4\n0x4741ec"]
    BB1["Block 1\n0x4741ec\n0x4741ec"]
    BB2["Block 2\n0x474204\n0x474218"]
    BB3["Block 3\n0x4741f0\n0x4741f8"]
    BB4["Block 4\n0x47420c\n0x474218"]
    BB5["Block 5\n0x4741fc\n0x474200"]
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
| 0 | 0x4741d4 | 0x4741ec | 0 | 1 |
| 1 | 0x4741ec | 0x4741ec | 2 | 2 |
| 2 | 0x474204 | 0x474218 | 1 | 0 |
| 3 | 0x4741f0 | 0x4741f8 | 1 | 2 |
| 4 | 0x47420c | 0x474218 | 1 | 0 |
| 5 | 0x4741fc | 0x474200 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4741d4\n0x4741ef"]
    BB1["Block 1\n0x4741f0\n0x4741fb"]
    BB2["Block 2\n0x4741fc\n0x474203"]
    BB3["Block 3\n0x474204\n0x47420b"]
    BB4["Block 4\n0x47420c\n0x47420f"]
    BB5["Block 5\n0x474210\n0x47421b"]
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
| 0 | 0x4741d4 | 0x4741ef | 7 |
| 1 | 0x4741f0 | 0x4741fb | 3 |
| 2 | 0x4741fc | 0x474203 | 2 |
| 3 | 0x474204 | 0x47420b | 2 |
| 4 | 0x47420c | 0x47420f | 1 |
| 5 | 0x474210 | 0x47421b | 3 |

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
| `AnyObjectEnabled` | `CWidgetButtonAnimated` | `0x329670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4741f4` | No | Yes | GetEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945be8` | — | — | DATA | No | Yes |
| `0x32967c` | CWidgetButtonAnimated::AnyObjectEnabled | CWidgetButtonAnimated | COMPUTED_CALL | Yes | Yes |
| `0x86f558` | — | — | INDIRECTION | No | Yes |
| `0x8aaa60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimated::AnyObjectEnabled | CWidgetButtonAnimated | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
