# Function: `~CEntityScanner`

> **Qualified Name:** `CEntityScanner::~CEntityScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc800` |
| **Signature** | `void ~CEntityScanner(CEntityScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntityScanner` |
| **Class** | `CEntityScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6bc800` .. `0x6bc873` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:249
DWARF DIE: de5b2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEntityScanner(CEntityScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc800
 * Qualified namespace: CEntityScanner
 * Class / struct (namespace): CEntityScanner
 * Signature: void ~CEntityScanner(CEntityScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntityScanner * | CEntityScanner
 * TYPE: CEntity * * | CEntity
 * TYPE: long | long
 */

/* PedIntelligence.cpp:249
   DWARF DIE: de5b2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEntityScanner(CEntityScanner * this) */

void __thiscall CEntityScanner::~CEntityScanner(CEntityScanner *this)

{
  CEntity **ppCVar1;
  long lVar2;
  
  lVar2 = 0;
  this->_vptr_CEntityScanner = (_func_int **)&PTR_ScanForEntitiesInRange_00932898;
  do {
                    /* Begin: inline void Clear(CEntityScanner * this)
                       Unresolved local var: int i@[???] */
    ppCVar1 = (CEntity **)((long)this->m_entities + lVar2);
    if (*ppCVar1 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
      *ppCVar1 = (CEntity *)0x0;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x80);
  ppCVar1 = &this->m_pClosestEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc820` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6bc828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 2 | `0x6bc828` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x932898, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bc828` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bc828` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 5 | `0x6bc82c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6bc82c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bc82c` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (register, 0x40a8, 8)` | Integer addition |
| 8 | `0x6bc82c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 9 | `0x6bc82c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 10 | `0x6bc830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x6bc834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6bc834` | **CBRANCH** | `` | `(ram, 0x6bc844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bc83c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x6bc840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6bc844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x6bc848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6bc84c` | **CBRANCH** | `` | `(ram, 0x6bc82c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6bc850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 19 | `0x6bc850` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bc854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6bc854` | **CBRANCH** | `` | `(ram, 0x6bc864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6bc85c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 23 | `0x6bc860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6bc870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 227 | 231 | 4 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 50 | 234 | 184 |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 79 | 231 | 152 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 62 | 188 | 126 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 62 | 230 | 168 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 30 | 188 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntityScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x6bc82c | INT_ADD@0x6bc82c, INT_ADD@0x6bc844 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc800 | — |
| block_1 | BlockNode | B1 | 0x6bc82c | — |
| block_2 | BlockNode | B2 | 0x6bc838 | — |
| block_3 | BlockNode | B3 | 0x6bc844 | — |
| block_4 | BlockNode | B4 | 0x6bc850 | — |
| block_5 | BlockNode | B5 | 0x6bc858 | — |
| block_6 | BlockNode | B6 | 0x6bc864 | — |
| stmt_0 | StmtNode | assignment | 0x6bc820 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6bc828 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc828 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x932898, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bc828 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bc828 | 4 |
| expr_9 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bc82c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc82c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bc82c | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc82c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc82c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000064, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6bc830 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bc834 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6bc834 | 12 |
| expr_25 | ExprNode | None (ram, 0x6bc844, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6bc83c | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6bc840 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bc844 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc848 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6bc84c | 17 |
| expr_35 | ExprNode | None (ram, 0x6bc82c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6bc850 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc850 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bc854 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6bc854 | 21 |
| expr_43 | ExprNode | None (ram, 0x6bc864, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6bc85c | 22 |
| expr_45 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6bc860 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6bc870 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc820 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6bc828 | *((unique, 0x1000002c, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000054, 8) | exact |
| 2 | 0x6bc828 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x932898, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x932898, 8) | inferred |
| 3 | 0x6bc828 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bc828 | (unique, 0x10000054, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000001c, 8) | inferred |
| 5 | 0x6bc82c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6bc82c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6bc82c | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (register, 0x40a8, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (register, 0x40a8, 8) | exact |
| 8 | 0x6bc82c | (unique, 0x1000005c, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000003c, 8) | inferred |
| 9 | 0x6bc82c | (unique, 0x24100, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x24100, 8) | (unique, 0x10000064, 8) | inferred |
| 10 | 0x6bc830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x6bc834 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bc834 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc844, 1) |  | (ram, 0x6bc844, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6bc83c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x6bc840 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 15 | 0x6bc844 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 16 | 0x6bc848 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 17 | 0x6bc84c | if ((register, 0x108, 1)) goto (ram, 0x6bc82c, 1) |  | (ram, 0x6bc82c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6bc850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 19 | 0x6bc850 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 20 | 0x6bc854 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bc854 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc864, 1) |  | (ram, 0x6bc864, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6bc85c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x6bc860 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 24 | 0x6bc870 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc800\n0x6bc828"]
    BB1["Block 1\n0x6bc82c\n0x6bc834"]
    BB2["Block 2\n0x6bc838\n0x6bc840"]
    BB3["Block 3\n0x6bc844\n0x6bc84c"]
    BB4["Block 4\n0x6bc850\n0x6bc854"]
    BB5["Block 5\n0x6bc858\n0x6bc860"]
    BB6["Block 6\n0x6bc864\n0x6bc870"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc800 | 0x6bc828 | 0 | 1 |
| 1 | 0x6bc82c | 0x6bc834 | 2 | 2 |
| 2 | 0x6bc838 | 0x6bc840 | 1 | 1 |
| 3 | 0x6bc844 | 0x6bc84c | 2 | 2 |
| 4 | 0x6bc850 | 0x6bc854 | 1 | 2 |
| 5 | 0x6bc858 | 0x6bc860 | 1 | 1 |
| 6 | 0x6bc864 | 0x6bc870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc800\n0x6bc82b"]
    BB1["Block 1\n0x6bc82c\n0x6bc837"]
    BB2["Block 2\n0x6bc838\n0x6bc843"]
    BB3["Block 3\n0x6bc844\n0x6bc84f"]
    BB4["Block 4\n0x6bc850\n0x6bc857"]
    BB5["Block 5\n0x6bc858\n0x6bc863"]
    BB6["Block 6\n0x6bc864\n0x6bc873"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc800 | 0x6bc82b | 11 |
| 1 | 0x6bc82c | 0x6bc837 | 3 |
| 2 | 0x6bc838 | 0x6bc843 | 3 |
| 3 | 0x6bc844 | 0x6bc84f | 3 |
| 4 | 0x6bc850 | 0x6bc857 | 2 |
| 5 | 0x6bc858 | 0x6bc863 | 3 |
| 6 | 0x6bc864 | 0x6bc873 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntityScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEntityScanner["~CEntityScanner"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEntityScanner -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEntityScanner -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc83c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc85c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87db00` | — | — | INDIRECTION | No | Yes |
| `0x8e6458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntityScanner::~CEntityScanner | CEntityScanner | WRITE | Yes | Yes |

## Class Context: `CEntityScanner`

```mermaid
classDiagram
    class CEntityScanner {
        _func_int * * _vptr$CEntityScanner
        CTickCounter m_timer
        CEntity *[16] m_entities
        CEntity * m_pClosestEntity
        CEntityScanner()
        Clear()
        virtual ScanForEntitiesInRange()
        ~CEntityScanner()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932888`
