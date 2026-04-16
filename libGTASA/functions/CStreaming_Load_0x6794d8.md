# Function: `Load`

> **Qualified Name:** `CStreaming::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6794d8` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6794d8` .. `0x679547` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1203
DWARF DIE: ce80db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6794d8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: byte[4] | byte[4
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 */

/* savegame_overlay.cpp:1203
   DWARF DIE: ce80db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::Load(void)

{
  uint8 *puVar1;
  long lVar2;
  byte local_24 [4];
  
                    /* Unresolved local var: uint8 flags@[???] */
  lVar2 = 0x66cc;
  puVar1 = &ms_aInfoForModel[0].m_status;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,1);
    if ((*puVar1 == '\x01') && (local_24[0] != 0xff)) {
                    /* Begin: inline void SetFlag(CStreamingInfo * this, int32 flag) */
      puVar1[-10] = puVar1[-10] | local_24[0];
    }
    lVar2 = lVar2 + -1;
    puVar1 = puVar1 + 0x14;
  } while (lVar2 != 0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6794f0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x66cc, 8)` | Direct copy/assignment of a value |
| 1 | `0x6794f4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6794f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6794f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6794f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6794f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6794f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x679500` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x679500` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x679504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 10 | `0x679508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11 | `0x67950c` | **CBRANCH** | `` | `(ram, 0x679528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x679514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 13 | `0x679518` | **CBRANCH** | `` | `(ram, 0x679528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x67951c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x67951c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 16 | `0x679520` | **INT_OR** | `(unique, 0x10000021, 1)` | `(unique, 0x4d400, 1), (stack, 0xffffffffffffffdc, 1)` | Bitwise OR |
| 17 | `0x679524` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x679524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000021, 1)` | Store value to memory address |
| 19 | `0x679528` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 20 | `0x67952c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x679530` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x679530` | **CBRANCH** | `` | `(ram, 0x6794f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x679544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x679544` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 195 | 195 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 194 | 195 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 64 | 195 | 131 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 78 | 186 | 108 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 23 | 186 | 163 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 78 | 186 | 108 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 185 | 207 | 22 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 82 | 185 | 103 |
| puVar1 | (register, 0x4098, 8) | ? | — | 42 | 185 | 143 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6794f8 | INDIRECT@0x679500 |
| lVar2 | (register, 0x40a0, 8) | 0x6794f8 | INT_ADD@0x679528 |
| puVar1 | (register, 0x4098, 8) | 0x6794f8 | LOAD@0x679504, PTRADD@0x67951c, PTRADD@0x679524, PTRADD@0x67952c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6794d8 | — |
| block_1 | BlockNode | B1 | 0x6794f8 | — |
| block_2 | BlockNode | B2 | 0x679510 | — |
| block_3 | BlockNode | B3 | 0x67951c | — |
| block_4 | BlockNode | B4 | 0x679528 | — |
| block_5 | BlockNode | B5 | 0x679534 | — |
| stmt_0 | StmtNode | assignment | 0x6794f0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x66cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6794f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6794f4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6794f8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6794f8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6794f8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x6794f8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_14 | StmtNode | call | 0x679500 | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x679500 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | load | 0x679504 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x679508 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x67950c | 11 |
| expr_23 | ExprNode | None (ram, 0x679528, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x679514 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x679518 | 13 |
| expr_27 | ExprNode | None (ram, 0x679528, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x67951c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_30 | StmtNode | load | 0x67951c | 15 |
| expr_31 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x679520 | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4d400, 1), (stack, 0xffffffffffffffdc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x679524 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_36 | StmtNode | store | 0x679524 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x679528 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67952c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x679530 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x679530 | 22 |
| expr_45 | ExprNode | None (ram, 0x6794f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | return | 0x679544 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x679544 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6794f0 | (register, 0x40a0, 8) = copy((const, 0x66cc, 8)) | (register, 0x40a0, 8) | (const, 0x66cc, 8) | inferred |
| 1 | 0x6794f4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 2 | 0x6794f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6794f8 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6794f8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x6794f8 | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 6 | 0x6794f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 7 | 0x679500 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 8 | 0x679500 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x28, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x28, 4) | inferred |
| 9 | 0x679504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 10 | 0x679508 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x67950c | if ((register, 0x108, 1)) goto (ram, 0x679528, 1) |  | (ram, 0x679528, 1), (register, 0x108, 1) | inferred |
| 12 | 0x679514 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xff, 1) | inferred |
| 13 | 0x679518 | if ((register, 0x108, 1)) goto (ram, 0x679528, 1) |  | (ram, 0x679528, 1), (register, 0x108, 1) | inferred |
| 14 | 0x67951c | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 15 | 0x67951c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 16 | 0x679520 | (unique, 0x10000021, 1) = int_or((unique, 0x4d400, 1), (stack, 0xffffffffffffffdc, 1)) | (unique, 0x10000021, 1) | (unique, 0x4d400, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 17 | 0x679524 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 18 | 0x679524 | *((unique, 0xcb00, 8)) = (unique, 0x10000021, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000021, 1) | exact |
| 19 | 0x679528 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 20 | 0x67952c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 21 | 0x679530 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x679530 | if ((unique, 0x31400, 1)) goto (ram, 0x6794f8, 1) |  | (ram, 0x6794f8, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x679544 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x679544 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6794d8\n0x6794f4"]
    BB1["Block 1\n0x6794f8\n0x67950c"]
    BB2["Block 2\n0x679510\n0x679518"]
    BB3["Block 3\n0x67951c\n0x679524"]
    BB4["Block 4\n0x679528\n0x679530"]
    BB5["Block 5\n0x679534\n0x679544"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6794d8 | 0x6794f4 | 0 | 1 |
| 1 | 0x6794f8 | 0x67950c | 2 | 2 |
| 2 | 0x679510 | 0x679518 | 1 | 2 |
| 3 | 0x67951c | 0x679524 | 1 | 1 |
| 4 | 0x679528 | 0x679530 | 3 | 2 |
| 5 | 0x679534 | 0x679544 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6794d8\n0x6794f7"]
    BB1["Block 1\n0x6794f8\n0x67950f"]
    BB2["Block 2\n0x679510\n0x67951b"]
    BB3["Block 3\n0x67951c\n0x679527"]
    BB4["Block 4\n0x679528\n0x679533"]
    BB5["Block 5\n0x679534\n0x679547"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6794d8 | 0x6794f7 | 8 |
| 1 | 0x6794f8 | 0x67950f | 6 |
| 2 | 0x679510 | 0x67951b | 3 |
| 3 | 0x67951c | 0x679527 | 3 |
| 4 | 0x679528 | 0x679533 | 3 |
| 5 | 0x679534 | 0x679547 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CStreaming` | `0x31f540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x679500` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b50` | — | — | DATA | No | Yes |
| `0x31f54c` | CStreaming::Load | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x87c048` | — | — | INDIRECTION | No | Yes |
| `0x8df328` | — | — | DATA | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

