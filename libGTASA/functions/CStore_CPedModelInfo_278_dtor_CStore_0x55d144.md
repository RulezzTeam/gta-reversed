# Function: `~CStore`

> **Qualified Name:** `CStore<CPedModelInfo,_278>::~CStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d144` |
| **Signature** | `void ~CStore(CStore<CPedModelInfo,_278> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStore<CPedModelInfo,_278>` |
| **Class** | `CStore<CPedModelInfo,_278>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55d144` .. `0x55d19f` |

## Function Metadata

**Comment:**

Store.h:24
DWARF DIE: 807548
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CStore(CStore<CPedModelInfo,_278> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d144
 * Qualified namespace: CStore<CPedModelInfo,_278>
 * Class / struct (namespace): CStore<CPedModelInfo,_278>
 * Signature: void ~CStore(CStore<CPedModelInfo,_278> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * TYPE: CStore<CPedModelInfo,_278> * | CStore<CPedModelInfo,_278>
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 */

/* Store.h:24
   DWARF DIE: 807548
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CStore(CStore<CPedModelInfo,_278> * this) */

void __thiscall CStore<CPedModelInfo,_278>::~CStore(CStore<CPedModelInfo,_278> *this)

{
  CColModel *this_00;
  long lVar1;
  
  lVar1 = 0x8250;
  do {
                    /* Begin: inline void ~CPedModelInfo(CPedModelInfo * this) */
    this_00 = *(CColModel **)((long)this + lVar1 + -0x10);
    *(undefined ***)((long)this + lVar1 + -0x70) = &PTR__CPedModelInfo_0092f310;
    if (this_00 != (CColModel *)0x0) {
      CColModel::~CColModel(this_00);
      CColModel::operator_delete(this_00);
    }
    lVar1 = lVar1 + -0x78;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d160` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x8250, 8)` | Direct copy/assignment of a value |
| 1 | `0x55d168` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x55d16c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (unique, 0x10000023, 8)` | Integer addition |
| 3 | `0x55d16c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4 | `0x55d16c` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 5 | `0x55d16c` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x55d16c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 7 | `0x55d170` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (unique, 0x1000002b, 8)` | Integer addition |
| 8 | `0x55d170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000001b, 8)` | Store value to memory address |
| 9 | `0x55d170` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92f310, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d170` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffff90, 8)` | Integer addition |
| 11 | `0x55d170` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x55d170` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 13 | `0x55d174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x55d174` | **CBRANCH** | `` | `(ram, 0x55d188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55d17c` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x55d184` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x40a0, 8)` | Direct function call |
| 17 | `0x55d188` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffff88, 8)` | Integer addition |
| 18 | `0x55d18c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x55d18c` | **CBRANCH** | `` | `(ram, 0x55d168, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55d19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 152 | 154 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 45 | 56 | 11 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 57 | 151 | 94 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 29 | 120 | 91 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 57 | 120 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStore<CPedModelInfo,_278> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x55d168 | INT_ADD@0x55d16c, INT_ADD@0x55d170, INT_ADD@0x55d188 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d144 | — |
| block_1 | BlockNode | B1 | 0x55d168 | — |
| block_2 | BlockNode | B2 | 0x55d178 | — |
| block_3 | BlockNode | B3 | 0x55d188 | — |
| block_4 | BlockNode | B4 | 0x55d190 | — |
| stmt_0 | StmtNode | assignment | 0x55d160 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x8250, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d168 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d16c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | load | 0x55d16c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d16c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d16c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d16c | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d170 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x55d170 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d170 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92f310, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d170 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (register, 0x40a8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d170 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55d170 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d174 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55d174 | 14 |
| expr_29 | ExprNode | None (ram, 0x55d188, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x55d17c | 15 |
| expr_31 | ExprNode | None (ram, 0x32b160, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x55d184 | 16 |
| expr_33 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d188 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d18c | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x55d18c | 19 |
| expr_39 | ExprNode | None (ram, 0x55d168, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | return | 0x55d19c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d160 | (register, 0x40a8, 8) = copy((const, 0x8250, 8)) | (register, 0x40a8, 8) | (const, 0x8250, 8) | inferred |
| 1 | 0x55d168 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 2 | 0x55d16c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (unique, 0x10000023, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (unique, 0x10000023, 8) | exact |
| 3 | 0x55d16c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 4 | 0x55d16c | (unique, 0x10000023, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000023, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 5 | 0x55d16c | (unique, 0x10000033, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x55d16c | (unique, 0xcb00, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003b, 8) | inferred |
| 7 | 0x55d170 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (unique, 0x1000002b, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (unique, 0x1000002b, 8) | exact |
| 8 | 0x55d170 | *((unique, 0xcb00, 8)) = (unique, 0x1000001b, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000001b, 8) | exact |
| 9 | 0x55d170 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92f310, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92f310, 8) | inferred |
| 10 | 0x55d170 | (unique, 0x1000002b, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffff90, 8) | (unique, 0x1000002b, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffff90, 8) | exact |
| 11 | 0x55d170 | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x55d170 | (unique, 0xcb00, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004b, 8) | inferred |
| 13 | 0x55d174 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55d174 | if ((unique, 0x31600, 1)) goto (ram, 0x55d188, 1) |  | (ram, 0x55d188, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x55d17c | (ram, 0x32b160, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b160, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x55d184 | (ram, 0x32eb50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32eb50, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x55d188 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffff88, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffff88, 8) | exact |
| 18 | 0x55d18c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x55d18c | if ((unique, 0x31400, 1)) goto (ram, 0x55d168, 1) |  | (ram, 0x55d168, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x55d19c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55d144\n0x55d164"]
    BB1["Block 1\n0x55d168\n0x55d174"]
    BB2["Block 2\n0x55d178\n0x55d184"]
    BB3["Block 3\n0x55d188\n0x55d18c"]
    BB4["Block 4\n0x55d190\n0x55d19c"]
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
| 0 | 0x55d144 | 0x55d164 | 0 | 1 |
| 1 | 0x55d168 | 0x55d174 | 2 | 2 |
| 2 | 0x55d178 | 0x55d184 | 1 | 1 |
| 3 | 0x55d188 | 0x55d18c | 2 | 2 |
| 4 | 0x55d190 | 0x55d19c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55d144\n0x55d167"]
    BB1["Block 1\n0x55d168\n0x55d177"]
    BB2["Block 2\n0x55d178\n0x55d187"]
    BB3["Block 3\n0x55d188\n0x55d18f"]
    BB4["Block 4\n0x55d190\n0x55d19f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d144 | 0x55d167 | 9 |
| 1 | 0x55d168 | 0x55d177 | 4 |
| 2 | 0x55d178 | 0x55d187 | 4 |
| 3 | 0x55d188 | 0x55d18f | 2 |
| 4 | 0x55d190 | 0x55d19f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStore<CPedModelInfo,_278> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CStore["~CStore"]
    _CColModel_callee["~CColModel"]
    _CStore -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    _CStore -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55d17c` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55d184` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c7e0` | — | — | DATA | No | Yes |
| `0x8757c8` | — | — | INDIRECTION | No | Yes |
| `0x8c3948` | — | — | DATA | No | Yes |
| `0x334400` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStore<CPedModelInfo,_278>::~CStore | CStore<CPedModelInfo,_278> | WRITE | Yes | Yes |

## Class Context: `CStore<CPedModelInfo,_278>`

```mermaid
classDiagram
    class CStore_CPedModelInfo__278_ {
        int32 m_nextItem
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CStore()
    }
    note "No inheritance relations found"
```

