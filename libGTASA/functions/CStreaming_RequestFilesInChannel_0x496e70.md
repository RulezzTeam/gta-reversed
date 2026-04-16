# Function: `RequestFilesInChannel`

> **Qualified Name:** `CStreaming::RequestFilesInChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496e70` |
| **Signature** | `void RequestFilesInChannel(int32 ch)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x496e70` .. `0x496eeb` |

## Function Metadata

**Comment:**

streaming.cpp:3166
DWARF DIE: 48a38d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496e70
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestFilesInChannel(int32 ch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:3166
   DWARF DIE: 48a38d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestFilesInChannel(int32 ch)

{
  byte bVar1;
  int index;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 index@[???] */
    index = *(int *)((long)ms_channel[ch].currentLoading + lVar2);
    if (index != -1) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 flags@[???] */
      bVar1 = ms_aInfoForModel[index].m_flags;
      RemoveModel(index);
      RequestModel(index,(uint)bVar1);
    }
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496e98` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x496ea0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x496ea0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x496ea4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x496ea4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x496ea4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x496ea4` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x496ea4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x496ea4` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (register, 0x40a8, 8)` | Integer addition |
| 9 | `0x496ea4` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 10 | `0x496ea4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 11 | `0x496ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d100, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 12 | `0x496eac` | **CBRANCH** | `` | `(ram, 0x496ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x496eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x496eb4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x496eb4` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001b, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x496eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x496ebc` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 18 | `0x496ec8` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x4d100, 4), (register, 0x4008, 4)` | Direct function call |
| 19 | `0x496ec8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x496ecc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x496ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 22 | `0x496ed4` | **CBRANCH** | `` | `(ram, 0x496ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x496ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 64 | 185 | 121 |
| index | (unique, 0x4d100, 4) | ? | — | 48 | 72 | 24 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 76 | 208 | 132 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 76 | 254 | 178 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 38 | 208 | 170 |
| ch | (register, 0x4000, 4) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ch | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x496ea4 | INT_ADD@0x496ea4, INT_ADD@0x496ecc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496e70 | — |
| block_1 | BlockNode | B1 | 0x496ea4 | — |
| block_2 | BlockNode | B2 | 0x496eb0 | — |
| block_3 | BlockNode | B3 | 0x496ecc | — |
| block_4 | BlockNode | B4 | 0x496ed8 | — |
| stmt_0 | StmtNode | assignment | 0x496e98 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x496ea0 | 1 |
| expr_3 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x496ea0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x496ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x496ea4 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x4d100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x496ea4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x496ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_14 | StmtNode | assignment | 0x496ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x496ea4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x496ea4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x496ea4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x496ea8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4d100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x496eac | 12 |
| expr_25 | ExprNode | None (ram, 0x496ecc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x496eb4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x496eb4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x496eb4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x496eb4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x6, 8) | — | — |
| stmt_34 | StmtNode | call | 0x496ebc | 17 |
| expr_35 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_36 | StmtNode | call | 0x496ec8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4949e0, 8), (unique, 0x4d100, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x496ec8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x496ecc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x496ed0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x496ed4 | 22 |
| expr_45 | ExprNode | None (ram, 0x496ea4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | return | 0x496ee8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496e98 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x496ea0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x496ea0 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 3 | 0x496ea4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x496ea4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 5 | 0x496ea4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x496ea4 | (unique, 0x1000003b, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 7 | 0x496ea4 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x496ea4 | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (register, 0x40a8, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (register, 0x40a8, 8) | exact |
| 9 | 0x496ea4 | (unique, 0x1000006b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000043, 8) | inferred |
| 10 | 0x496ea4 | (unique, 0xe300, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8) | inferred |
| 11 | 0x496ea8 | (register, 0x108, 1) = int_notequal((unique, 0x4d100, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4d100, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x496eac | if ((register, 0x108, 1)) goto (ram, 0x496ecc, 1) |  | (ram, 0x496ecc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x496eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x496eb4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 15 | 0x496eb4 | (unique, 0x1000005b, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001b, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 16 | 0x496eb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x6, 8) | inferred |
| 17 | 0x496ebc | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 18 | 0x496ec8 | (ram, 0x4949e0, 8)((unique, 0x4d100, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x4d100, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x496ec8 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x496ecc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 21 | 0x496ed0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 22 | 0x496ed4 | if ((register, 0x108, 1)) goto (ram, 0x496ea4, 1) |  | (ram, 0x496ea4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x496ee8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x496e70\n0x496ea0"]
    BB1["Block 1\n0x496ea4\n0x496eac"]
    BB2["Block 2\n0x496eb0\n0x496ec8"]
    BB3["Block 3\n0x496ecc\n0x496ed4"]
    BB4["Block 4\n0x496ed8\n0x496ee8"]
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
| 0 | 0x496e70 | 0x496ea0 | 0 | 1 |
| 1 | 0x496ea4 | 0x496eac | 2 | 2 |
| 2 | 0x496eb0 | 0x496ec8 | 1 | 1 |
| 3 | 0x496ecc | 0x496ed4 | 2 | 2 |
| 4 | 0x496ed8 | 0x496ee8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x496e70\n0x496ea3"]
    BB1["Block 1\n0x496ea4\n0x496eaf"]
    BB2["Block 2\n0x496eb0\n0x496ecb"]
    BB3["Block 3\n0x496ecc\n0x496ed7"]
    BB4["Block 4\n0x496ed8\n0x496eeb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496e70 | 0x496ea3 | 13 |
| 1 | 0x496ea4 | 0x496eaf | 3 |
| 2 | 0x496eb0 | 0x496ecb | 7 |
| 3 | 0x496ecc | 0x496ed7 | 3 |
| 4 | 0x496ed8 | 0x496eeb | 5 |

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
| parameter | ch | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestFilesInChannel["RequestFilesInChannel"]
    RemoveModel_callee["RemoveModel"]
    RequestFilesInChannel -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    RequestFilesInChannel -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x496ebc` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x496ec8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b08` | — | — | INDIRECTION | No | Yes |
| `0x8b03e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RequestFilesInChannel | CStreaming | WRITE | Yes | Yes |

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

