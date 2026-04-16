# Function: `FindZoneByLabelAndReturnIndex`

> **Qualified Name:** `CTheZones::FindZoneByLabelAndReturnIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612ebc` |
| **Signature** | `Int16 FindZoneByLabelAndReturnIndex(Char * FindLabel, eZoneType ZType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x612ebc` .. `0x612f3f` |

## Function Metadata

**Comment:**

zones.cpp:936
DWARF DIE: ae2002
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612ebc
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Int16 FindZoneByLabelAndReturnIndex(Char * FindLabel, eZoneType ZType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: eZoneType | eZoneType
 * TYPE: ushort | ushort
 * TYPE: typedef UInt64 qword | typedef UInt64 qword
 * TYPE: Char * | Char
 */

/* zones.cpp:936
   DWARF DIE: ae2002
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CTheZones::FindZoneByLabelAndReturnIndex(Char *FindLabel,eZoneType ZType)

{
  ushort uVar1;
  UInt64 local_18;
  
                    /* Unresolved local var: UInt64 FindInt@[???]
                       Unresolved local var: UInt16 FindIndex@[???]
                       Unresolved local var: CZone * CurrZone@[???] */
  local_18 = 0;
  strcpy((char *)&local_18,(char *)FindLabel);
  if ((ZType == ZONE_INFORMATION) && (TotalNumberOfNavigationZones != 0)) {
    uVar1 = 0;
    do {
      if (NavigationZoneArray[uVar1].InfoLabel == local_18) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < TotalNumberOfNavigationZones);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x612ed8` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x612edc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000037, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 3 | `0x612edc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x612edc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x612edc` | **CAST** | `(unique, 0x10000037, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x612edc` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x612ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 8 | `0x612ee8` | **CBRANCH** | `` | `(ram, 0x612f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x612ef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x612ef8` | **CBRANCH** | `` | `(ram, 0x612f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x612f08` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x612f0c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x612f0c` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x612f14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 15 | `0x612f14` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x612f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x612f14` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x612f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (stack, 0xffffffffffffffe8, 8)` | Integer equality comparison (==) |
| 19 | `0x612f1c` | **CBRANCH** | `` | `(ram, 0x612f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x612f20` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x612f28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1bf90, 2)` | Unsigned integer less-than (<) |
| 22 | `0x612f2c` | **CBRANCH** | `` | `(ram, 0x612f0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x612f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x612f3c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x612f3c` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 26 | `0x612f3c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 27 | `0x612f3c` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 28 | `0x612f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ZType | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 88 | 215 | 127 |
| uVar1 | (register, 0x4000, 2) | ? | — | 62 | 223 | 161 |
| uVar1 | (register, 0x4000, 2) | ? | — | 215 | 219 | 4 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 28 | 207 | 179 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 73 | 207 | 134 |
| FindLabel | (register, 0x4000, 8) | ? | — | 231 | 231 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ZType | eZoneType | 1 |
| FindLabel | Char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | ushort | (register, 0x4000, 2) |
| uVar1 | ushort | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 2) | 0x612f0c | INT_ZEXT@0x612f0c, COPY@0x612f3c, INT_ADD@0x612f20 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612ebc | — |
| block_1 | BlockNode | B1 | 0x612eec | — |
| block_2 | BlockNode | B2 | 0x612efc | — |
| block_3 | BlockNode | B3 | 0x612f0c | — |
| block_4 | BlockNode | B4 | 0x612f34 | — |
| block_5 | BlockNode | B5 | 0x612f20 | — |
| block_6 | BlockNode | B6 | 0x612f34 | — |
| stmt_0 | StmtNode | assignment | 0x612ed0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x612ed8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x612edc | 2 |
| expr_5 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000037, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x612edc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x612edc | 4 |
| expr_9 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x612edc | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x612edc | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x612ee0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x612ee8 | 8 |
| expr_17 | ExprNode | None (ram, 0x612f34, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x612ef8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x612ef8 | 10 |
| expr_21 | ExprNode | None (ram, 0x612f34, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x612f08 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x612f0c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x612f0c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x22f00, 2) | — | — |
| stmt_28 | StmtNode | load | 0x612f14 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x612f14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x612f14 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x612f14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x612f18 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x612f1c | 19 |
| expr_39 | ExprNode | None (ram, 0x612f34, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x612f20 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x612f28 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x612f2c | 22 |
| expr_45 | ExprNode | None (ram, 0x612f0c, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | return | 0x612f3c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x612f3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x612f3c | 25 |
| expr_51 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x612f3c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x612f3c | 27 |
| expr_55 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_56 | StmtNode | return | 0x612f3c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x612ed8 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x612edc | (ram, 0x32b850, 8)((unique, 0x10000037, 8), (unique, 0x1000003f, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000037, 8), (unique, 0x1000003f, 8) | inferred |
| 3 | 0x612edc | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x612edc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1e, 4) | inferred |
| 5 | 0x612edc | (unique, 0x10000037, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000037, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x612edc | (unique, 0x1000003f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x612ee0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 8 | 0x612ee8 | if ((register, 0x108, 1)) goto (ram, 0x612f34, 1) |  | (ram, 0x612f34, 1), (register, 0x108, 1) | inferred |
| 9 | 0x612ef8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 10 | 0x612ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x612f34, 1) |  | (ram, 0x612f34, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x612f08 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x612f0c | (register, 0x4058, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4058, 8) | (register, 0x4000, 2) | inferred |
| 13 | 0x612f0c | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x22f00, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x22f00, 2) | inferred |
| 14 | 0x612f14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 15 | 0x612f14 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 16 | 0x612f14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 17 | 0x612f14 | (unique, 0x1000002f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x612f18 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (stack, 0xffffffffffffffe8, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 19 | 0x612f1c | if ((register, 0x108, 1)) goto (ram, 0x612f34, 1) |  | (ram, 0x612f34, 1), (register, 0x108, 1) | inferred |
| 20 | 0x612f20 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x1, 2) | exact |
| 21 | 0x612f28 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1bf90, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | inferred |
| 22 | 0x612f2c | if ((register, 0x105, 1)) goto (ram, 0x612f0c, 1) |  | (ram, 0x612f0c, 1), (register, 0x105, 1) | inferred |
| 23 | 0x612f3c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x612f3c | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x612f3c | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 26 | 0x612f3c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 27 | 0x612f3c | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 28 | 0x612f3c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x612ebc\n0x612ee8"]
    BB1["Block 1\n0x612eec\n0x612ef8"]
    BB2["Block 2\n0x612efc\n0x612f08"]
    BB3["Block 3\n0x612f0c\n0x612f1c"]
    BB4["Block 4\n0x612f34\n0x612f3c"]
    BB5["Block 5\n0x612f20\n0x612f2c"]
    BB6["Block 6\n0x612f34\n0x612f3c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612ebc | 0x612ee8 | 0 | 2 |
| 1 | 0x612eec | 0x612ef8 | 1 | 2 |
| 2 | 0x612efc | 0x612f08 | 1 | 1 |
| 3 | 0x612f0c | 0x612f1c | 2 | 2 |
| 4 | 0x612f34 | 0x612f3c | 1 | 0 |
| 5 | 0x612f20 | 0x612f2c | 1 | 2 |
| 6 | 0x612f34 | 0x612f3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x612ebc\n0x612eeb"]
    BB1["Block 1\n0x612eec\n0x612efb"]
    BB2["Block 2\n0x612efc\n0x612f0b"]
    BB3["Block 3\n0x612f0c\n0x612f1f"]
    BB4["Block 4\n0x612f20\n0x612f2f"]
    BB5["Block 5\n0x612f30\n0x612f33"]
    BB6["Block 6\n0x612f34\n0x612f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612ebc | 0x612eeb | 12 |
| 1 | 0x612eec | 0x612efb | 4 |
| 2 | 0x612efc | 0x612f0b | 4 |
| 3 | 0x612f0c | 0x612f1f | 5 |
| 4 | 0x612f20 | 0x612f2f | 4 |
| 5 | 0x612f30 | 0x612f33 | 1 |
| 6 | 0x612f34 | 0x612f3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ZType | eZoneType |
| parameter | FindLabel | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZoneByLabelAndReturnIndex["FindZoneByLabelAndReturnIndex"]
    FindZoneByLabelAndReturnIndex_caller["FindZoneByLabelAndReturnIndex"]
    FindZoneByLabelAndReturnIndex_caller --> FindZoneByLabelAndReturnIndex
    strcpy_callee["strcpy"]
    FindZoneByLabelAndReturnIndex -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindZoneByLabelAndReturnIndex` | `CTheZones` | `0x327e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x612edc` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fe8` | — | — | DATA | No | Yes |
| `0x327e7c` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879ec0` | — | — | INDIRECTION | No | Yes |
| `0x8d6018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | WRITE | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

