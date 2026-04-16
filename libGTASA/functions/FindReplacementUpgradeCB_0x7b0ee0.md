# Function: `FindReplacementUpgradeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0ee0` |
| **Signature** | `RwObject * FindReplacementUpgradeCB(RwObject * pObject, void * data)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7b0ee0` .. `0x7b0f33` |

## Function Metadata

**Comment:**

Vehicle.cpp:8054
DWARF DIE: 11cd230
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0ee0
 * Signature: RwObject * FindReplacementUpgradeCB(RwObject * pObject, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: GetModelInfoIndex @ 0x31a220 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* Vehicle.cpp:8054
   DWARF DIE: 11cd230
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * FindReplacementUpgradeCB(RwObject *pObject,void *data)

{
  uint uVar1;
  int32 iVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pAtomic@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwObjectIdAssoc * pAssoc@[???] */
  if (((pObject->type == '\x01') &&
      (uVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObject), (uVar1 >> 0xb & 1) == 0)) &&
     (iVar2 = CVisibilityPlugins::GetModelInfoIndex((RpAtomic *)pObject), iVar2 != -1)) {
    *(RwObject **)((long)data + 8) = pObject;
    pObject = (RwObject *)0x0;
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x7b0ef0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b0ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x7b0efc` | **CBRANCH** | `` | `(ram, 0x7b0f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b0f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x10000021, 8)` | Direct function call |
| 5 | `0x7b0f04` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x7b0f08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7b0f08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x7b0f08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7b0f08` | **CBRANCH** | `` | `(ram, 0x7b0f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b0f10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a220, 8), (unique, 0x10000029, 8)` | Direct function call |
| 11 | `0x7b0f10` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7b0f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7b0f18` | **CBRANCH** | `` | `(ram, 0x7b0f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b0f1c` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x7b0f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x7b0f1c` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x7b0f1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 18 | `0x7b0f20` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x7b0f24` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b0f28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 21 | `0x7b0f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 164 | 164 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 59 | 163 | 104 |
| pObject | (register, 0x4098, 8) | ? | — | 67 | 139 | 72 |
| pObject | (register, 0x4098, 8) | ? | — | 60 | 139 | 79 |
| iVar2 | (register, 0x4000, 4) | ? | — | 46 | 52 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pObject | RwObject * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pObject | (register, 0x4098, 8) | 0x7b0f24 | COPY@0x7b0f28 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0ee0 | — |
| block_1 | BlockNode | B1 | 0x7b0f00 | — |
| block_2 | BlockNode | B2 | 0x7b0f0c | — |
| block_3 | BlockNode | B3 | 0x7b0f1c | — |
| block_4 | BlockNode | B4 | 0x7b0f24 | — |
| stmt_0 | StmtNode | load | 0x7b0ef0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0ef0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0ef8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7b0efc | 3 |
| expr_7 | ExprNode | None (ram, 0x7b0f24, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7b0f04 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x10000021, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0f04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0f08 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0f08 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0f08 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7b0f08 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b0f24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7b0f10 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31a220, 8), (unique, 0x10000029, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0f10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0f14 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b0f18 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b0f24, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b0f1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7b0f1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0f1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0f1c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0f20 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b0f24 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0f28 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7b0f30 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x7b0ef0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b0ef8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7b0efc | if ((register, 0x108, 1)) goto (ram, 0x7b0f24, 1) |  | (ram, 0x7b0f24, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b0f04 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x10000021, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x10000021, 8) | inferred |
| 5 | 0x7b0f04 | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7b0f08 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 7 | 0x7b0f08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7b0f08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7b0f08 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0f24, 1) |  | (ram, 0x7b0f24, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7b0f10 | (register, 0x4000, 4) = (ram, 0x31a220, 8)((unique, 0x10000029, 8)) | (register, 0x4000, 4) | (ram, 0x31a220, 8), (unique, 0x10000029, 8) | inferred |
| 11 | 0x7b0f10 | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7b0f14 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x7b0f18 | if ((register, 0x108, 1)) goto (ram, 0x7b0f24, 1) |  | (ram, 0x7b0f24, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b0f1c | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x8, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | exact |
| 15 | 0x7b0f1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x7b0f1c | (unique, 0x10000031, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x7b0f1c | (unique, 0xc200, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8) | inferred |
| 18 | 0x7b0f20 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x7b0f24 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 20 | 0x7b0f28 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x7b0f30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0ee0\n0x7b0efc"]
    BB1["Block 1\n0x7b0f00\n0x7b0f08"]
    BB2["Block 2\n0x7b0f0c\n0x7b0f18"]
    BB3["Block 3\n0x7b0f1c\n0x7b0f20"]
    BB4["Block 4\n0x7b0f24\n0x7b0f30"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0ee0 | 0x7b0efc | 0 | 2 |
| 1 | 0x7b0f00 | 0x7b0f08 | 1 | 2 |
| 2 | 0x7b0f0c | 0x7b0f18 | 1 | 2 |
| 3 | 0x7b0f1c | 0x7b0f20 | 1 | 1 |
| 4 | 0x7b0f24 | 0x7b0f30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0ee0\n0x7b0eff"]
    BB1["Block 1\n0x7b0f00\n0x7b0f0b"]
    BB2["Block 2\n0x7b0f0c\n0x7b0f1b"]
    BB3["Block 3\n0x7b0f1c\n0x7b0f23"]
    BB4["Block 4\n0x7b0f24\n0x7b0f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0ee0 | 0x7b0eff | 8 |
| 1 | 0x7b0f00 | 0x7b0f0b | 3 |
| 2 | 0x7b0f0c | 0x7b0f1b | 4 |
| 3 | 0x7b0f1c | 0x7b0f23 | 2 |
| 4 | 0x7b0f24 | 0x7b0f33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x31a220, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindReplacementUpgradeCB["FindReplacementUpgradeCB"]
    GetAtomicId_callee["GetAtomicId"]
    FindReplacementUpgradeCB -->|"call"| GetAtomicId_callee
    GetModelInfoIndex_callee["GetModelInfoIndex"]
    FindReplacementUpgradeCB -->|"call"| GetModelInfoIndex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7b0f04` | No | Yes | GetAtomicId |
| `GetModelInfoIndex` | `CVisibilityPlugins` | `0x31a220` | `0x7b0f10` | No | Yes | GetModelInfoIndex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c298` | — | — | DATA | No | Yes |
| `0x885b10` | — | — | INDIRECTION | No | Yes |
| `0x9075f0` | — | — | DATA | No | Yes |
| `0x7b0360` | CVehicle::GetReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0004` | CVehicle::AddVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FindReplacementUpgradeCB | — | WRITE | Yes | Yes |
