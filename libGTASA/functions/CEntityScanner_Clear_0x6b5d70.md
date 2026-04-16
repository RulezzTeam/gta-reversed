# Function: `Clear`

> **Qualified Name:** `CEntityScanner::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5d70` |
| **Signature** | `void Clear(CEntityScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntityScanner` |
| **Class** | `CEntityScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6b5d70` .. `0x6b5dd3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:254
DWARF DIE: dd9f37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear(CEntityScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5d70
 * Qualified namespace: CEntityScanner
 * Class / struct (namespace): CEntityScanner
 * Signature: void Clear(CEntityScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: long | long
 * TYPE: CEntityScanner * | CEntityScanner
 * TYPE: CEntity * * | CEntity
 */

/* PedIntelligence.cpp:254
   DWARF DIE: dd9f37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear(CEntityScanner * this) */

void __thiscall CEntityScanner::Clear(CEntityScanner *this)

{
  CEntity **ppCVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???] */
  lVar2 = 0;
  do {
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
| 0 | `0x6b5d84` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6b5d8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6b5d8c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b5d8c` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (register, 0x40a8, 8)` | Integer addition |
| 4 | `0x6b5d8c` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 5 | `0x6b5d8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 6 | `0x6b5d90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x6b5d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6b5d94` | **CBRANCH** | `` | `(ram, 0x6b5da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b5d9c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 10 | `0x6b5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6b5da4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x6b5da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6b5dac` | **CBRANCH** | `` | `(ram, 0x6b5d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b5db0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 15 | `0x6b5db0` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b5db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6b5db4` | **CBRANCH** | `` | `(ram, 0x6b5dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b5dbc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 19 | `0x6b5dc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6b5dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 54 | 175 | 121 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 54 | 215 | 161 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 26 | 175 | 149 |
| this | (register, 0x4000, 8) | ? | — | 214 | 216 | 2 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 42 | 218 | 176 |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 71 | 216 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntityScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x6b5d8c | INT_ADD@0x6b5d8c, INT_ADD@0x6b5da4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5d70 | — |
| block_1 | BlockNode | B1 | 0x6b5d8c | — |
| block_2 | BlockNode | B2 | 0x6b5d98 | — |
| block_3 | BlockNode | B3 | 0x6b5da4 | — |
| block_4 | BlockNode | B4 | 0x6b5db0 | — |
| block_5 | BlockNode | B5 | 0x6b5db8 | — |
| block_6 | BlockNode | B6 | 0x6b5dc4 | — |
| stmt_0 | StmtNode | assignment | 0x6b5d84 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b5d8c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5d8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5d8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (register, 0x40a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b5d8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b5d8c | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6b5d90 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5d94 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6b5d94 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b5da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6b5d9c | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b5da0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b5da4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b5da8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6b5dac | 13 |
| expr_27 | ExprNode | None (ram, 0x6b5d8c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6b5db0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5db0 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b5db4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b5db4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b5dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6b5dbc | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6b5dc0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6b5dd0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5d84 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6b5d8c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6b5d8c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6b5d8c | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (register, 0x40a8, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (register, 0x40a8, 8) | exact |
| 4 | 0x6b5d8c | (unique, 0x10000044, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000002c, 8) | inferred |
| 5 | 0x6b5d8c | (unique, 0x24100, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8) | inferred |
| 6 | 0x6b5d90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x6b5d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b5d94 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5da4, 1) |  | (ram, 0x6b5da4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6b5d9c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 10 | 0x6b5da0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 11 | 0x6b5da4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 12 | 0x6b5da8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 13 | 0x6b5dac | if ((register, 0x108, 1)) goto (ram, 0x6b5d8c, 1) |  | (ram, 0x6b5d8c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b5db0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 15 | 0x6b5db0 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 16 | 0x6b5db4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b5db4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b5dc4, 1) |  | (ram, 0x6b5dc4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6b5dbc | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x6b5dc0 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 20 | 0x6b5dd0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6b5d70\n0x6b5d88"]
    BB1["Block 1\n0x6b5d8c\n0x6b5d94"]
    BB2["Block 2\n0x6b5d98\n0x6b5da0"]
    BB3["Block 3\n0x6b5da4\n0x6b5dac"]
    BB4["Block 4\n0x6b5db0\n0x6b5db4"]
    BB5["Block 5\n0x6b5db8\n0x6b5dc0"]
    BB6["Block 6\n0x6b5dc4\n0x6b5dd0"]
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
| 0 | 0x6b5d70 | 0x6b5d88 | 0 | 1 |
| 1 | 0x6b5d8c | 0x6b5d94 | 2 | 2 |
| 2 | 0x6b5d98 | 0x6b5da0 | 1 | 1 |
| 3 | 0x6b5da4 | 0x6b5dac | 2 | 2 |
| 4 | 0x6b5db0 | 0x6b5db4 | 1 | 2 |
| 5 | 0x6b5db8 | 0x6b5dc0 | 1 | 1 |
| 6 | 0x6b5dc4 | 0x6b5dd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5d70\n0x6b5d8b"]
    BB1["Block 1\n0x6b5d8c\n0x6b5d97"]
    BB2["Block 2\n0x6b5d98\n0x6b5da3"]
    BB3["Block 3\n0x6b5da4\n0x6b5daf"]
    BB4["Block 4\n0x6b5db0\n0x6b5db7"]
    BB5["Block 5\n0x6b5db8\n0x6b5dc3"]
    BB6["Block 6\n0x6b5dc4\n0x6b5dd3"]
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
| 0 | 0x6b5d70 | 0x6b5d8b | 7 |
| 1 | 0x6b5d8c | 0x6b5d97 | 3 |
| 2 | 0x6b5d98 | 0x6b5da3 | 3 |
| 3 | 0x6b5da4 | 0x6b5daf | 3 |
| 4 | 0x6b5db0 | 0x6b5db7 | 2 |
| 5 | 0x6b5db8 | 0x6b5dc3 | 3 |
| 6 | 0x6b5dc4 | 0x6b5dd3 | 4 |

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
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    Clear -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Clear -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b5d9c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b5dbc` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8b8` | — | — | INDIRECTION | No | Yes |
| `0x8e5ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntityScanner::Clear | CEntityScanner | WRITE | Yes | Yes |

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
