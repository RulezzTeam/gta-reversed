# Function: `Save`

> **Qualified Name:** `CTagManager::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680bfc` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x680bfc` .. `0x680c7f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3997
DWARF DIE: cf7843
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680bfc
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint32 * | uint32
 * TYPE: uint | uint
 */

/* savegame_overlay.cpp:3997
   DWARF DIE: cf7843
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTagManager::Save(void)

{
  uint32 *pData;
  uint uVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pData = malloc(4);
  *pData = ms_numTags;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  if (ms_numTags != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
      CGenericGameStorage::_SaveDataToWorkBuffer(&ms_tagDesc[uVar1].m_alpha,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < ms_numTags);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x680c10` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680c28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb06230, 4)` | Store value to memory address |
| 3 | `0x680c28` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x680c2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x680c2c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680c34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x680c34` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680c3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x680c3c` | **CBRANCH** | `` | `(ram, 0x680c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x680c48` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x680c4c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x680c4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x680c4c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x680c50` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x680c50` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x680c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x680c58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 18 | `0x680c58` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x680c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x680c64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0xb06230, 4)` | Unsigned integer less-than (<) |
| 21 | `0x680c68` | **CBRANCH** | `` | `(ram, 0x680c4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x680c6c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x680c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x680c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x680c7c` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 24 | 39 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 76 | 245 | 169 |
| uVar1 | (register, 0x4098, 4) | ? | — | 50 | 245 | 195 |
| uVar1 | (register, 0x4098, 4) | ? | — | 244 | 245 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4098, 4) | 0x680c4c | INT_ZEXT@0x680c4c, INT_ADD@0x680c60 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680bfc | — |
| block_1 | BlockNode | B1 | 0x680c40 | — |
| block_2 | BlockNode | B2 | 0x680c4c | — |
| block_3 | BlockNode | B3 | 0x680c6c | — |
| stmt_0 | StmtNode | call | 0x680c10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680c10 | 1 |
| expr_3 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | store | 0x680c28 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb06230, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680c28 | 3 |
| expr_7 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | call | 0x680c2c | 4 |
| expr_9 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680c2c | 5 |
| expr_11 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | call | 0x680c34 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680c34 | 7 |
| expr_15 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680c3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x680c3c | 9 |
| expr_19 | ExprNode | None (ram, 0x680c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x680c48 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x680c4c | 11 |
| expr_23 | ExprNode | (unique, 0xab00, 8) (register, 0x4098, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x680c4c | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x680c4c | 13 |
| expr_27 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680c50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x680c50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000025, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x680c50 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x680c58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680c58 | 18 |
| expr_37 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x680c60 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680c64 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0xb06230, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x680c68 | 21 |
| expr_43 | ExprNode | None (ram, 0x680c4c, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x680c6c | 22 |
| expr_45 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_46 | StmtNode | return | 0x680c7c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x680c7c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x680c7c | 25 |
| expr_51 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680c10 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x680c10 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x18, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x18, 4) | inferred |
| 2 | 0x680c28 | *((register, 0x4000, 8)) = (ram, 0xb06230, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb06230, 4) | exact |
| 3 | 0x680c28 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x22, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x22, 4) | inferred |
| 4 | 0x680c2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 5 | 0x680c2c | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x24, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x24, 4) | inferred |
| 6 | 0x680c34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x680c34 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x27, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x27, 4) | inferred |
| 8 | 0x680c3c | (unique, 0x31500, 1) = int_notequal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 9 | 0x680c3c | if ((unique, 0x31500, 1)) goto (ram, 0x680c6c, 1) |  | (ram, 0x680c6c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x680c48 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x680c4c | (unique, 0xab00, 8) = int_zext((register, 0x4098, 4)) | (unique, 0xab00, 8) | (register, 0x4098, 4) | inferred |
| 12 | 0x680c4c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x680c4c | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 14 | 0x680c50 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 15 | 0x680c50 | (unique, 0x1000003d, 8) = ptradd((unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000025, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 16 | 0x680c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x680c58 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 18 | 0x680c58 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x45, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x45, 4) | inferred |
| 19 | 0x680c60 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 20 | 0x680c64 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0xb06230, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0xb06230, 4) | inferred |
| 21 | 0x680c68 | if ((register, 0x105, 1)) goto (ram, 0x680c4c, 1) |  | (ram, 0x680c4c, 1), (register, 0x105, 1) | inferred |
| 22 | 0x680c6c | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 23 | 0x680c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x680c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x680c7c | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680bfc\n0x680c3c"]
    BB1["Block 1\n0x680c40\n0x680c48"]
    BB2["Block 2\n0x680c4c\n0x680c68"]
    BB3["Block 3\n0x680c6c\n0x680c7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680bfc | 0x680c3c | 0 | 2 |
| 1 | 0x680c40 | 0x680c48 | 1 | 1 |
| 2 | 0x680c4c | 0x680c68 | 2 | 2 |
| 3 | 0x680c6c | 0x680c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680bfc\n0x680c3f"]
    BB1["Block 1\n0x680c40\n0x680c4b"]
    BB2["Block 2\n0x680c4c\n0x680c6b"]
    BB3["Block 3\n0x680c6c\n0x680c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680bfc | 0x680c3f | 17 |
| 1 | 0x680c40 | 0x680c4b | 3 |
| 2 | 0x680c4c | 0x680c6b | 8 |
| 3 | 0x680c6c | 0x680c7f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CTagManager` | `0x31b9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680c10` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680c2c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680c34` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680c58` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed88` | — | — | DATA | No | Yes |
| `0x31b9bc` | CTagManager::Save | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x87c238` | — | — | INDIRECTION | No | Yes |
| `0x8dfc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTagManager::Save | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

