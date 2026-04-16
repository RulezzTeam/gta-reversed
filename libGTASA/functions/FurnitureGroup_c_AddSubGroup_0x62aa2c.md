# Function: `AddSubGroup`

> **Qualified Name:** `FurnitureGroup_c::AddSubGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62aa2c` |
| **Signature** | `bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32 minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x62aa2c` .. `0x62aa93` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:231
DWARF DIE: b313c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32 minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62aa2c
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32 minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

/* FurnitureManager.cpp:231
   DWARF DIE: b313c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32
   minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable) */

bool8 __thiscall
FurnitureGroup_c::AddSubGroup
          (FurnitureGroup_c *this,int32 subGroupId,int32 minW,int32 minD,int32 maxW,int32 maxD,
          bool8 onWindow,bool8 isTall,bool8 isStealable)

{
  ulong uVar1;
  
  uVar1 = (ulong)g_currSubGroupId;
  if (uVar1 < 0x80) {
                    /* Begin: lexical_block_0
                       Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
    g_currSubGroupId = g_currSubGroupId + 1;
    g_subGroupStore[uVar1].m_id = subGroupId;
    g_subGroupStore[uVar1].m_onWindowTile = onWindow;
    g_subGroupStore[uVar1].m_isTall = isTall;
    g_subGroupStore[uVar1].m_isStealable = isStealable;
    List_c::AddItem(&this->m_subGroupList,&g_subGroupStore[uVar1].super_ListItem_c);
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62aa34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd28978, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x62aa3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Unsigned integer less-than (<) |
| 2 | `0x62aa3c` | **CBRANCH** | `` | `(ram, 0x62aa8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62aa54` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd28978, 2), (const, 0x1, 2)` | Integer addition |
| 4 | `0x62aa64` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62aa64` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000016, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x62aa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x62aa68` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(unique, 0x74a00, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62aa68` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62aa68` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x62aa68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62aa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 12 | `0x62aa70` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62aa70` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62aa70` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000002e, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x62aa70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62aa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 17 | `0x62aa74` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62aa74` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62aa74` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x62aa74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1)` | Store value to memory address |
| 22 | `0x62aa78` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x62aa78` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62aa78` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x62aa78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62aa7c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x100000c6, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 27 | `0x62aa7c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x62aa7c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x62aa7c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x62aa88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x62aa88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x62aa88` | **COPY** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2)` | Direct copy/assignment of a value |
| 33 | `0x62aa90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x62aa90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x62aa90` | **COPY** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| minW | (register, 0x4010, 4) | ? | — | — | — | — |
| subGroupId | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| maxW | (register, 0x4020, 4) | ? | — | — | — | — |
| uVar1 | (register, 0x4048, 8) | ? | — | 5 | 178 | 173 |
| minD | (register, 0x4018, 4) | ? | — | — | — | — |
| onWindow | (register, 0x4030, 1) | ? | — | 52 | 52 | 0 |
| maxD | (register, 0x4028, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 180 | 180 | 0 |
| isStealable | (stack, 0x0, 1) | ? | — | 58 | 58 | 0 |
| isTall | (register, 0x4038, 1) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minW | typedef int32 sdword | 1 |
| subGroupId | typedef int32 sdword | 1 |
| maxW | typedef int32 sdword | 1 |
| minD | typedef int32 sdword | 1 |
| onWindow | typedef bool8 uchar | 1 |
| maxD | typedef int32 sdword | 1 |
| this | FurnitureGroup_c * | 1 |
| isStealable | typedef bool8 uchar | 1 |
| isTall | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 12

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62aa2c | — |
| block_1 | BlockNode | B1 | 0x62aa8c | — |
| block_2 | BlockNode | B2 | 0x62aa40 | — |
| stmt_0 | StmtNode | assignment | 0x62aa34 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xd28978, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x62aa3c | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x62aa3c | 2 |
| expr_5 | ExprNode | None (ram, 0x62aa8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62aa54 | 3 |
| expr_7 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd28978, 2), (const, 0x1, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x62aa64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62aa64 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000016, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | store | 0x62aa68 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62aa68 | 7 |
| expr_15 | ExprNode | (ram, 0xd28978, 2) (unique, 0x74a00, 2), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62aa68 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62aa68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000001e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x62aa68 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | store | 0x62aa70 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x62aa70 | 12 |
| expr_25 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62aa70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62aa70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000002e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x62aa70 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | store | 0x62aa74 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62aa74 | 17 |
| expr_35 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62aa74 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62aa74 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x62aa74 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x31, 8) | — | — |
| stmt_42 | StmtNode | store | 0x62aa78 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x62aa78 | 22 |
| expr_45 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62aa78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62aa78 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x62aa78 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b6, 8), (const, 0x32, 8) | — | — |
| stmt_52 | StmtNode | call | 0x62aa7c | 26 |
| expr_53 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62aa7c | 27 |
| expr_55 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62aa7c | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62aa7c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | return | 0x62aa88 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x62aa88 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x62aa88 | 32 |
| expr_65 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2) | — | — |
| stmt_66 | StmtNode | return | 0x62aa90 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x62aa90 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x62aa90 | 35 |
| expr_71 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62aa34 | (register, 0x4048, 8) = int_zext((ram, 0xd28978, 2)) | (register, 0x4048, 8) | (ram, 0xd28978, 2) | inferred |
| 1 | 0x62aa3c | (unique, 0x1d00, 1) = int_less((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0x1d00, 1) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 2 | 0x62aa3c | if ((unique, 0x1d00, 1)) goto (ram, 0x62aa8c, 1) |  | (ram, 0x62aa8c, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x62aa54 | (unique, 0x74a00, 2) = (ram, 0xd28978, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd28978, 2), (const, 0x1, 2) | exact |
| 4 | 0x62aa64 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 5 | 0x62aa64 | (register, 0x4040, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x10000016, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 6 | 0x62aa68 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x62aa68 | (ram, 0xd28978, 2) = indirect((unique, 0x74a00, 2), (const, 0x30, 4)) | (ram, 0xd28978, 2) | (unique, 0x74a00, 2), (const, 0x30, 4) | inferred |
| 8 | 0x62aa68 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 9 | 0x62aa68 | (unique, 0x10000086, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 10 | 0x62aa68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x10, 8) | inferred |
| 11 | 0x62aa70 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 12 | 0x62aa70 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x34, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x34, 4) | inferred |
| 13 | 0x62aa70 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 14 | 0x62aa70 | (unique, 0x10000096, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000002e, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 15 | 0x62aa70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x30, 8) | inferred |
| 16 | 0x62aa74 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 17 | 0x62aa74 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x37, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x37, 4) | inferred |
| 18 | 0x62aa74 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 19 | 0x62aa74 | (unique, 0x100000a6, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 20 | 0x62aa74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x31, 8) | inferred |
| 21 | 0x62aa78 | *((unique, 0xbc00, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | exact |
| 22 | 0x62aa78 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x3a, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x3a, 4) | inferred |
| 23 | 0x62aa78 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 24 | 0x62aa78 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 25 | 0x62aa78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b6, 8), (const, 0x32, 8) | inferred |
| 26 | 0x62aa7c | (ram, 0x324fa0, 8)((unique, 0x100000c6, 8), (unique, 0x100000ce, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | inferred |
| 27 | 0x62aa7c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x3c, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x3c, 4) | inferred |
| 28 | 0x62aa7c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x62aa7c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 30 | 0x62aa88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x62aa88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x62aa88 | (ram, 0xd28978, 2) = copy((ram, 0xd28978, 2)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2) | inferred |
| 33 | 0x62aa90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x62aa90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x62aa90 | (ram, 0xd28978, 2) = copy((ram, 0xd28978, 2)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | isStealable | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x62aa2c\n0x62aa3c"]
    BB1["Block 1\n0x62aa8c\n0x62aa90"]
    BB2["Block 2\n0x62aa40\n0x62aa88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62aa2c | 0x62aa3c | 0 | 2 |
| 1 | 0x62aa8c | 0x62aa90 | 1 | 0 |
| 2 | 0x62aa40 | 0x62aa88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x62aa2c\n0x62aa3f"]
    BB1["Block 1\n0x62aa40\n0x62aa8b"]
    BB2["Block 2\n0x62aa8c\n0x62aa93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62aa2c | 0x62aa3f | 5 |
| 1 | 0x62aa40 | 0x62aa8b | 19 |
| 2 | 0x62aa8c | 0x62aa93 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minW | typedef int32 sdword |
| parameter | subGroupId | typedef int32 sdword |
| parameter | maxW | typedef int32 sdword |
| parameter | minD | typedef int32 sdword |
| parameter | onWindow | typedef bool8 uchar |
| parameter | maxD | typedef int32 sdword |
| parameter | this | FurnitureGroup_c * |
| parameter | isStealable | typedef bool8 uchar |
| parameter | isTall | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddSubGroup["AddSubGroup"]
    AddSubGroup_caller["AddSubGroup"]
    AddSubGroup_caller --> AddSubGroup
    AddItem_callee["AddItem"]
    AddSubGroup -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSubGroup` | `FurnitureGroup_c` | `0x329300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x62aa7c` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a30` | — | — | DATA | No | Yes |
| `0x32930c` | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5a8` | — | — | INDIRECTION | No | Yes |
| `0x8d7f18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | DATA | Yes | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

