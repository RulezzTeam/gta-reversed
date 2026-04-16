# Function: `RemoveScriptSphere`

> **Qualified Name:** `CTheScripts::RemoveScriptSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5160cc` |
| **Signature** | `void RemoveScriptSphere(int32 ScriptSphereIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5160cc` .. `0x51611b` |

## Function Metadata

**Comment:**

script4.cpp:6644
DWARF DIE: 6bf74e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5160cc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptSphere(int32 ScriptSphereIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* script4.cpp:6644
   DWARF DIE: 6bf74e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::RemoveScriptSphere(int32 ScriptSphereIndex)

{
  uint uVar1;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualScriptThingIndex(int32 Index, UInt8 ArrayToUse)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisThing@[???] */
  if (ScriptSphereIndex != -1) {
    uVar1 = ScriptSphereIndex & 0xffff;
    if (((uint)ScriptSphereIndex >> 0x10 == (uint)ScriptSphereArray[uVar1].ReferenceIndex) &&
       (ScriptSphereArray[uVar1].bUsed != '\0')) {
      ScriptSphereArray[uVar1].bUsed = '\0';
      ScriptSphereArray[uVar1].UniqueId = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5160cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5160d0` | **CBRANCH** | `` | `(ram, 0x516118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5160dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x5160dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5160dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5160dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5160e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000077, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5160e4` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x5160ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x5160ec` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5160ec` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5160ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000047, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5160f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 13 | `0x5160f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5160f4` | **CBRANCH** | `` | `(ram, 0x516118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5160fc` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5160fc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x516100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 18 | `0x516100` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x516104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x516104` | **CBRANCH** | `` | `(ram, 0x516118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x516108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x516108` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x516114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x516114` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xafaf3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x516114` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x516114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x516118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 14 | 134 | 120 |
| ScriptSphereIndex | (register, 0x4000, 4) | ? | — | 5 | 135 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptSphereIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5160cc | — |
| block_1 | BlockNode | B1 | 0x5160d4 | — |
| block_2 | BlockNode | B2 | 0x5160f8 | — |
| block_3 | BlockNode | B3 | 0x516108 | — |
| block_4 | BlockNode | B4 | 0x516118 | — |
| stmt_0 | StmtNode | assignment | 0x5160cc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5160d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x516118, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5160dc | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5160dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5160dc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5160dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5160e4 | 6 |
| expr_13 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000077, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5160e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5160ec | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5160ec | 9 |
| expr_19 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5160ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000000f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x5160ec | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000047, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5160f0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5160f0 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5160f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x516118, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5160fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000007, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5160fc | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x10000007, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_34 | StmtNode | load | 0x516100 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x516100 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x516104 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x516104 | 20 |
| expr_41 | ExprNode | None (ram, 0x516118, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | store | 0x516108 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x516108 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x516114 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x516114 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xafaf3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x516114 | 25 |
| expr_51 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x516114 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | return | 0x516118 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5160cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5160d0 | if ((register, 0x108, 1)) goto (ram, 0x516118, 1) |  | (ram, 0x516118, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5160dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x5160dc | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x5160dc | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x5160dc | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x5160e4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000077, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000077, 4), (const, 0x10, 4) | inferred |
| 7 | 0x5160e4 | (unique, 0x10000077, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000077, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x5160ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x5160ec | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 10 | 0x5160ec | (unique, 0x10000047, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5160ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000047, 8), (const, 0x2, 8) | inferred |
| 12 | 0x5160f0 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 13 | 0x5160f0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x5160f4 | if ((register, 0x108, 1)) goto (ram, 0x516118, 1) |  | (ram, 0x516118, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5160fc | (unique, 0x10000007, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x10000007, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 16 | 0x5160fc | (register, 0x4050, 8) = ptradd((unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x516100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 18 | 0x516100 | (unique, 0x10000067, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x516104 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x516104 | if ((unique, 0x31500, 1)) goto (ram, 0x516118, 1) |  | (ram, 0x516118, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x516108 | *((unique, 0x1000006f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1) | exact |
| 22 | 0x516108 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x516114 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x516114 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xafaf3c, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xafaf3c, 8) | inferred |
| 25 | 0x516114 | (unique, 0x10000057, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 26 | 0x516114 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 27 | 0x516118 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5160cc\n0x5160d0"]
    BB1["Block 1\n0x5160d4\n0x5160f4"]
    BB2["Block 2\n0x5160f8\n0x516104"]
    BB3["Block 3\n0x516108\n0x516114"]
    BB4["Block 4\n0x516118\n0x516118"]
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
| 0 | 0x5160cc | 0x5160d0 | 0 | 2 |
| 1 | 0x5160d4 | 0x5160f4 | 1 | 2 |
| 2 | 0x5160f8 | 0x516104 | 1 | 2 |
| 3 | 0x516108 | 0x516114 | 1 | 1 |
| 4 | 0x516118 | 0x516118 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5160cc\n0x5160d3"]
    BB1["Block 1\n0x5160d4\n0x5160f7"]
    BB2["Block 2\n0x5160f8\n0x516107"]
    BB3["Block 3\n0x516108\n0x516117"]
    BB4["Block 4\n0x516118\n0x51611b"]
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
| 0 | 0x5160cc | 0x5160d3 | 2 |
| 1 | 0x5160d4 | 0x5160f7 | 9 |
| 2 | 0x5160f8 | 0x516107 | 4 |
| 3 | 0x516108 | 0x516117 | 4 |
| 4 | 0x516118 | 0x51611b | 1 |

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
| parameter | ScriptSphereIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872dc8` | — | — | INDIRECTION | No | Yes |
| `0x8b9b20` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

