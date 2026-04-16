# Function: `Load`

> **Qualified Name:** `CGangs::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680468` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x680468` .. `0x680503` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3748
DWARF DIE: cf65c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680468
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 */

/* savegame_overlay.cpp:3748
   DWARF DIE: cf65c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangs::Load(void)

{
                    /* Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<CGangInfo>(CGangInfo * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 1,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 2,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 3,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 4,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 5,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 6,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 7,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 8,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(Gang + 9,0x10);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680484` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000005a, 8), (const, 0x10, 4)` | Direct function call |
| 1 | `0x680484` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x680490` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000006a, 8), (const, 0x10, 4)` | Direct function call |
| 3 | `0x680490` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x680490` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x68049c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000007a, 8), (const, 0x10, 4)` | Direct function call |
| 6 | `0x68049c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x68049c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6804a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000008a, 8), (const, 0x10, 4)` | Direct function call |
| 9 | `0x6804a8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6804a8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6804b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000009a, 8), (const, 0x10, 4)` | Direct function call |
| 12 | `0x6804b4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6804b4` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6804c0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000aa, 8), (const, 0x10, 4)` | Direct function call |
| 15 | `0x6804c0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6804c0` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6804cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ba, 8), (const, 0x10, 4)` | Direct function call |
| 18 | `0x6804cc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6804cc` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6804d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ca, 8), (const, 0x10, 4)` | Direct function call |
| 21 | `0x6804d8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6804d8` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6804e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000da, 8), (const, 0x10, 4)` | Direct function call |
| 24 | `0x6804e4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6804e4` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6804f0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ea, 8), (const, 0x10, 4)` | Direct function call |
| 27 | `0x6804f0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6804f0` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x680500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x680500` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680468 | — |
| stmt_0 | StmtNode | call | 0x680484 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000005a, 8), (const, 0x10, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x680484 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_4 | StmtNode | call | 0x680490 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000006a, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680490 | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x680490 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | call | 0x68049c | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000007a, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68049c | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x68049c | 7 |
| expr_15 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | call | 0x6804a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000008a, 8), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6804a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6804a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | call | 0x6804b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000009a, 8), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6804b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6804b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | call | 0x6804c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000aa, 8), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6804c0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6804c0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | call | 0x6804cc | 17 |
| expr_35 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ba, 8), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6804cc | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6804cc | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | call | 0x6804d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ca, 8), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6804d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6804d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | call | 0x6804e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000da, 8), (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6804e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6804e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | call | 0x6804f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ea, 8), (const, 0x10, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6804f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6804f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | return | 0x680500 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x680500 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680484 | (ram, 0x3232b0, 8)((unique, 0x1000005a, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000005a, 8), (const, 0x10, 4) | inferred |
| 1 | 0x680484 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 2 | 0x680490 | (ram, 0x3232b0, 8)((unique, 0x1000006a, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000006a, 8), (const, 0x10, 4) | inferred |
| 3 | 0x680490 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 4 | 0x680490 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x68049c | (ram, 0x3232b0, 8)((unique, 0x1000007a, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000007a, 8), (const, 0x10, 4) | inferred |
| 6 | 0x68049c | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 7 | 0x68049c | (unique, 0x1000007a, 8) = ptradd((unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6804a8 | (ram, 0x3232b0, 8)((unique, 0x1000008a, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000008a, 8), (const, 0x10, 4) | inferred |
| 9 | 0x6804a8 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 10 | 0x6804a8 | (unique, 0x1000008a, 8) = ptradd((unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6804b4 | (ram, 0x3232b0, 8)((unique, 0x1000009a, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000009a, 8), (const, 0x10, 4) | inferred |
| 12 | 0x6804b4 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 13 | 0x6804b4 | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000092, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6804c0 | (ram, 0x3232b0, 8)((unique, 0x100000aa, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000aa, 8), (const, 0x10, 4) | inferred |
| 15 | 0x6804c0 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 16 | 0x6804c0 | (unique, 0x100000aa, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6804cc | (ram, 0x3232b0, 8)((unique, 0x100000ba, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ba, 8), (const, 0x10, 4) | inferred |
| 18 | 0x6804cc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 19 | 0x6804cc | (unique, 0x100000ba, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6804d8 | (ram, 0x3232b0, 8)((unique, 0x100000ca, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ca, 8), (const, 0x10, 4) | inferred |
| 21 | 0x6804d8 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 22 | 0x6804d8 | (unique, 0x100000ca, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6804e4 | (ram, 0x3232b0, 8)((unique, 0x100000da, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000da, 8), (const, 0x10, 4) | inferred |
| 24 | 0x6804e4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 25 | 0x6804e4 | (unique, 0x100000da, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6804f0 | (ram, 0x3232b0, 8)((unique, 0x100000ea, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ea, 8), (const, 0x10, 4) | inferred |
| 27 | 0x6804f0 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 28 | 0x6804f0 | (unique, 0x100000ea, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 29 | 0x680500 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x680500 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680468\n0x680500"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680468 | 0x680500 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x680468\n0x680503"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680468 | 0x680503 | 39 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CGangs` | `0x32c140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680484` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680490` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68049c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804b4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804c0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6804f0` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947150` | — | — | DATA | No | Yes |
| `0x32c14c` | CGangs::Load | CGangs | COMPUTED_CALL | Yes | Yes |
| `0x87c1f0` | — | — | INDIRECTION | No | Yes |
| `0x8dfb30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGangs::Load | CGangs | WRITE | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

