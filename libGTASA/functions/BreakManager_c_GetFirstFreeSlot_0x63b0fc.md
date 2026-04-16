# Function: `GetFirstFreeSlot`

> **Qualified Name:** `BreakManager_c::GetFirstFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b0fc` |
| **Signature** | `BreakObject_c * GetFirstFreeSlot(BreakManager_c * this)` |
| **Return Type** | `BreakObject_c *` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x63b0fc` .. `0x63b11f` |

## Function Metadata

**Comment:**

BreakObject.cpp:1518
DWARF DIE: b91b39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: BreakObject_c * GetFirstFreeSlot(BreakManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b0fc
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: BreakObject_c * GetFirstFreeSlot(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: long | long
 */

/* BreakObject.cpp:1518
   DWARF DIE: b91b39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: BreakObject_c * GetFirstFreeSlot(BreakManager_c * this) */

BreakObject_c * __thiscall BreakManager_c::GetFirstFreeSlot(BreakManager_c *this)

{
  long lVar1;
  
  lVar1 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (this->m_breakObjects[0].m_active == '\0') {
      return this->m_breakObjects;
    }
    lVar1 = lVar1 + 1;
    this = (BreakManager_c *)((long)this + 0x28);
  } while (lVar1 < 0x3f);
  return (BreakObject_c *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b0fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x63b100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x63b100` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x63b100` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x63b100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b100` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b104` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x63b104` | **CBRANCH** | `` | `(ram, 0x63b11c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63b108` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x63b110` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x28, 8)` | Integer addition |
| 10 | `0x63b110` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x63b110` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 12 | `0x63b114` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 13 | `0x63b114` | **CBRANCH** | `` | `(ram, 0x63b100, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63b11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x63b11c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x63b11c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8)` | Direct copy/assignment of a value |
| 17 | `0x63b11c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x63b11c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 68 | 81 | 13 |
| this | (register, 0x4000, 8) | ? | — | 68 | 80 | 12 |
| this | (register, 0x4000, 8) | ? | — | 68 | 68 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 9 | 69 | 60 |
| lVar1 | (register, 0x4040, 8) | ? | — | 9 | 69 | 60 |
| lVar1 | (register, 0x4040, 8) | ? | — | 0 | 69 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | BreakManager_c * | (register, 0x4000, 8) |
| this | BreakManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x63b100 | PTRSUB@0x63b100, PTRSUB@0x63b11c, CAST@0x63b110 |
| lVar1 | (register, 0x4040, 8) | 0x63b100 | INT_ADD@0x63b108 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b0fc | — |
| block_1 | BlockNode | B1 | 0x63b100 | — |
| block_2 | BlockNode | B2 | 0x63b11c | — |
| block_3 | BlockNode | B3 | 0x63b108 | — |
| block_4 | BlockNode | B4 | 0x63b118 | — |
| stmt_0 | StmtNode | assignment | 0x63b0fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63b100 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b100 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b100 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b100 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b100 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b104 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x63b104 | 7 |
| expr_15 | ExprNode | None (ram, 0x63b11c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b108 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b110 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b110 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b110 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b114 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x63b114 | 13 |
| expr_27 | ExprNode | None (ram, 0x63b100, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | return | 0x63b11c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b11c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63b11c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_34 | StmtNode | return | 0x63b11c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b11c | 18 |
| expr_37 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b0fc | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x63b100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x63b100 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x63b100 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x63b100 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x1, 8) | inferred |
| 5 | 0x63b100 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x63b104 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x63b104 | if ((unique, 0x31500, 1)) goto (ram, 0x63b11c, 1) |  | (ram, 0x63b11c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x63b108 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x63b110 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x28, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x28, 8) | exact |
| 10 | 0x63b110 | (unique, 0x10000028, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x63b110 | (unique, 0x23700, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x23700, 8) | (unique, 0x10000030, 8) | inferred |
| 12 | 0x63b114 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x3f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x3f, 8) | inferred |
| 13 | 0x63b114 | if ((unique, 0x2b00, 1)) goto (ram, 0x63b100, 1) |  | (ram, 0x63b100, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x63b11c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x63b11c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x63b11c | (register, 0x4000, 8) = copy((unique, 0x10000020, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8) | inferred |
| 17 | 0x63b11c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x63b11c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63b0fc\n0x63b0fc"]
    BB1["Block 1\n0x63b100\n0x63b104"]
    BB2["Block 2\n0x63b11c\n0x63b11c"]
    BB3["Block 3\n0x63b108\n0x63b114"]
    BB4["Block 4\n0x63b118\n0x63b11c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b0fc | 0x63b0fc | 0 | 1 |
| 1 | 0x63b100 | 0x63b104 | 2 | 2 |
| 2 | 0x63b11c | 0x63b11c | 1 | 0 |
| 3 | 0x63b108 | 0x63b114 | 1 | 2 |
| 4 | 0x63b118 | 0x63b11c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63b0fc\n0x63b0ff"]
    BB1["Block 1\n0x63b100\n0x63b107"]
    BB2["Block 2\n0x63b108\n0x63b117"]
    BB3["Block 3\n0x63b118\n0x63b11b"]
    BB4["Block 4\n0x63b11c\n0x63b11f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b0fc | 0x63b0ff | 1 |
| 1 | 0x63b100 | 0x63b107 | 2 |
| 2 | 0x63b108 | 0x63b117 | 4 |
| 3 | 0x63b118 | 0x63b11b | 1 |
| 4 | 0x63b11c | 0x63b11f | 1 |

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
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aca0` | — | — | INDIRECTION | No | Yes |
| `0x8d9cb0` | — | — | DATA | No | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

