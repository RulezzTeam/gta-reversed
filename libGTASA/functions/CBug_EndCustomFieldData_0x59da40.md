# Function: `EndCustomFieldData`

> **Qualified Name:** `CBug::EndCustomFieldData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59da40` |
| **Signature** | `void EndCustomFieldData(CBug * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBug` |
| **Class** | `CBug` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x59da40` .. `0x59dab7` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:188
DWARF DIE: 943ce4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EndCustomFieldData(CBug * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59da40
 * Qualified namespace: CBug
 * Class / struct (namespace): CBug
 * Signature: void EndCustomFieldData(CBug * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: CBug * | CBug
 */

/* BugstarInterface.cpp:188
   DWARF DIE: 943ce4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EndCustomFieldData(CBug * this) */

void __thiscall CBug::EndCustomFieldData(CBug *this)

{
  void *__s;
  uint uVar1;
  void *__src;
  
                    /* Unresolved local var: int tmp@[???] */
                    /* Begin: inline void AppendData(CBug * this, void * data, uint size)
                       Unresolved local var: char * tmp@[???] */
  uVar1 = this->m_buff_size;
  __s = operator_new__((ulong)(uVar1 + 4));
  memset(__s,0,(ulong)(uVar1 + 4));
  __src = this->m_buff;
  memcpy(__s,__src,(ulong)uVar1);
  *(undefined4 *)((long)__s + (ulong)uVar1) = 0;
  if (__src != (void *)0x0) {
    operator_delete__(__src);
    uVar1 = this->m_buff_size;
  }
  this->m_buff_size = uVar1 + 4;
  this->m_buff = __s;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59da54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x59da54` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x59da54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59da58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x59da58` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x59da60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40b0, 8)` | Direct function call |
| 6 | `0x59da70` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 7 | `0x59da74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 8 | `0x59da74` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59da84` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 10 | `0x59da88` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (register, 0x40a8, 8)` | Integer addition |
| 11 | `0x59da88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x59da88` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x59da88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 14 | `0x59da8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x59da8c` | **CBRANCH** | `` | `(ram, 0x59da9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x59da94` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40b0, 8)` | Direct function call |
| 17 | `0x59da98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x59da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59da9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x59da9c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x59daa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 22 | `0x59daa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59daa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x59daa4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59dab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 165 | 138 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 165 | 100 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 70 | 165 | 95 |
| __src | (register, 0x40b0, 8) | ? | — | 46 | 63 | 17 |
| this | (register, 0x4000, 8) | ? | — | 198 | 202 | 4 |
| __s | (register, 0x4000, 8) | ? | — | 38 | 203 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBug * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a8, 4) | 0x59da9c | INT_ADD@0x59da9c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59da40 | — |
| block_1 | BlockNode | B1 | 0x59da90 | — |
| block_2 | BlockNode | B2 | 0x59da9c | — |
| stmt_0 | StmtNode | load | 0x59da54 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59da54 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59da54 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59da58 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59da58 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x59da60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40b0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x59da70 | 6 |
| expr_13 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_14 | StmtNode | load | 0x59da74 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59da74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59da84 | 9 |
| expr_19 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x59da88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x59da88 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59da88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59da88 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000055, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59da8c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x59da8c | 15 |
| expr_31 | ExprNode | None (ram, 0x59da9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x59da94 | 16 |
| expr_33 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x59da98 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59da98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59da9c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59da9c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x59daa0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59daa0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x59daa4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59daa4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x59dab4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59da54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x59da54 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x59da54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x59da58 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 4 | 0x59da58 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x59da60 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40b0, 8) | inferred |
| 6 | 0x59da70 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 7 | 0x59da74 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 8 | 0x59da74 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x59da84 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 10 | 0x59da88 | (unique, 0x10000055, 8) = (unique, 0x1000004d, 8) + (register, 0x40a8, 8) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (register, 0x40a8, 8) | exact |
| 11 | 0x59da88 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 12 | 0x59da88 | (unique, 0x1000004d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x59da88 | (unique, 0xe300, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xe300, 8) | (unique, 0x10000055, 8) | inferred |
| 14 | 0x59da8c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x59da8c | if ((unique, 0x31600, 1)) goto (ram, 0x59da9c, 1) |  | (ram, 0x59da9c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x59da94 | (ram, 0x31de60, 8)((register, 0x40b0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40b0, 8) | inferred |
| 17 | 0x59da98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x59da98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x59da9c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 20 | 0x59da9c | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x59daa0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 22 | 0x59daa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x59daa4 | *((unique, 0x10000045, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (register, 0x4000, 8) | exact |
| 24 | 0x59daa4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x59dab4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59da40\n0x59da8c"]
    BB1["Block 1\n0x59da90\n0x59da98"]
    BB2["Block 2\n0x59da9c\n0x59dab4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59da40 | 0x59da8c | 0 | 2 |
| 1 | 0x59da90 | 0x59da98 | 1 | 1 |
| 2 | 0x59da9c | 0x59dab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59da40\n0x59da8f"]
    BB1["Block 1\n0x59da90\n0x59da9b"]
    BB2["Block 2\n0x59da9c\n0x59dab7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59da40 | 0x59da8f | 20 |
| 1 | 0x59da90 | 0x59da9b | 3 |
| 2 | 0x59da9c | 0x59dab7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBug * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndCustomFieldData["EndCustomFieldData"]
    operator_new___callee["operator.new[]"]
    EndCustomFieldData -->|"call"| operator_new___callee
    memset_callee["memset"]
    EndCustomFieldData -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    EndCustomFieldData -->|"call"| memcpy_callee
    operator_delete___callee["operator.delete[]"]
    EndCustomFieldData -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x59da60` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x59da70` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x59da84` | No | Yes | memcpy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59da94` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877828` | — | — | INDIRECTION | No | Yes |
| `0x8cbe40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBug::EndCustomFieldData | CBug | WRITE | Yes | Yes |

## Class Context: `CBug`

```mermaid
classDiagram
    class CBug {
        void * m_buff
        uint m_buff_size
        AppendData()
        SetField()
        ClearBugBuffer()
        GetMessage()
        GetMessageSize()
    }
    note "No inheritance relations found"
```

