# Function: `GetMappingByName`

> **Qualified Name:** `CHID::GetMappingByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446688` |
| **Signature** | `HIDMapping GetMappingByName(char * pszMapping)` |
| **Return Type** | `HIDMapping` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x446688` .. `0x4466ef` |

## Function Metadata

**Comment:**

HID.cpp:165
DWARF DIE: 288768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446688
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: HIDMapping GetMappingByName(char * pszMapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* HID.cpp:165
   DWARF DIE: 288768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

HIDMapping CHID::GetMappingByName(char *pszMapping)

{
  int iVar1;
  ulong uVar2;
  char *__s2;
  ulong uVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline uint n(OSArray<MappingPair> * this) */
  uVar3 = (ulong)m_MappingPairs.numEntries;
  if (m_MappingPairs.numEntries != 0) {
    uVar2 = 0;
    __s2 = (m_MappingPairs.dataPtr)->m_szMapping;
    do {
      iVar1 = strcasecmp(pszMapping,__s2);
      if (iVar1 == 0) goto LAB_004466dc;
      uVar2 = uVar2 + 1;
      __s2 = __s2 + 0x84;
    } while (uVar2 < uVar3);
  }
  uVar2 = 0;
LAB_004466dc:
  return (HIDMapping)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4466a4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(ram, 0x9be71c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4466a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be71c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4466a8` | **CBRANCH** | `` | `(ram, 0x4466d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4466b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4466b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be720, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4466b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4466b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4466b8` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4466b8` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4466c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 10 | `0x4466c0` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4466c0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4466c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4466c4` | **CBRANCH** | `` | `(ram, 0x4466dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4466c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x4466cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 16 | `0x4466d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4466d4` | **CBRANCH** | `` | `(ram, 0x4466b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4466d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4466d8` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4466d8` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4466dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 22 | `0x4466dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4466dc` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4466dc` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (ram, 0x9be720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4466ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x4466ec` | **SUBPIECE** | `(unique, 0x10000009, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4466ec` | **COPY** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 28 | `0x4466ec` | **COPY** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (unique, 0x23700, 8) | ? | — | 178 | 223 | 45 |
| __s2 | (unique, 0x23700, 8) | ? | — | 69 | 178 | 109 |
| __s2 | (register, 0x40a8, 8) | ? | — | 47 | 178 | 131 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 31 | 57 | 26 |
| pszMapping | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 53 | 175 | 122 |
| uVar2 | (register, 0x4098, 8) | ? | — | 176 | 186 | 10 |
| uVar2 | (register, 0x4098, 8) | ? | — | 53 | 176 | 123 |
| uVar2 | (register, 0x4098, 8) | ? | — | 36 | 175 | 139 |
| uVar2 | (register, 0x4098, 8) | ? | — | 76 | 176 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszMapping | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s2 | (register, 0x40a8, 8) | 0x4466b8 | CALL@0x4466c0, PTRADD@0x4466d0 |
| uVar2 | (register, 0x4098, 8) | 0x4466dc | SUBPIECE@0x4466ec |
| uVar2 | (register, 0x4098, 8) | 0x4466b8 | INT_ADD@0x4466c8, MULTIEQUAL@0x4466dc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446688 | — |
| block_1 | BlockNode | B1 | 0x4466ac | — |
| block_2 | BlockNode | B2 | 0x4466b8 | — |
| block_3 | BlockNode | B3 | 0x4466c8 | — |
| block_4 | BlockNode | B4 | 0x4466d8 | — |
| block_5 | BlockNode | B5 | 0x4466dc | — |
| stmt_0 | StmtNode | assignment | 0x4466a4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (ram, 0x9be71c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4466a8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be71c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4466a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4466d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4466b0 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4466b4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be720, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4466b8 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4466b8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4466b8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be71c, 4) (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4466b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (ram, 0x9be720, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4466c0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x4466c0 | 10 |
| expr_21 | ExprNode | (ram, 0x9be71c, 4) (ram, 0x9be71c, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4466c0 | 11 |
| expr_23 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4466c4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4466c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4466dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4466c8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4466cc | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4466d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x84, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4466d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4466b8, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4466d8 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4466d8 | 19 |
| expr_39 | ExprNode | (ram, 0x9be71c, 4) (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4466d8 | 20 |
| expr_41 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (ram, 0x9be720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4466dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000009, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4466dc | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4466dc | 23 |
| expr_47 | ExprNode | (ram, 0x9be71c, 4) (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4466dc | 24 |
| expr_49 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8), (ram, 0x9be720, 8) | — | — |
| stmt_50 | StmtNode | return | 0x4466ec | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4466ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000009, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4466ec | 27 |
| expr_55 | ExprNode | (ram, 0x9be71c, 4) (ram, 0x9be71c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4466ec | 28 |
| expr_57 | ExprNode | (ram, 0x9be720, 8) (ram, 0x9be720, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4466a4 | (register, 0x40b0, 8) = int_zext((ram, 0x9be71c, 4)) | (register, 0x40b0, 8) | (ram, 0x9be71c, 4) | inferred |
| 1 | 0x4466a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be71c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be71c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4466a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4466d8, 1) |  | (ram, 0x4466d8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4466b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4466b4 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be720, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be720, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4466b8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4466b8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4466b8 | (ram, 0x9be71c, 4) = phi((ram, 0x9be71c, 4), (ram, 0x9be71c, 4)) | (ram, 0x9be71c, 4) | (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | inferred |
| 8 | 0x4466b8 | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8) | inferred |
| 9 | 0x4466c0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x4466c0 | (ram, 0x9be71c, 4) = indirect((ram, 0x9be71c, 4), (const, 0x2f, 4)) | (ram, 0x9be71c, 4) | (ram, 0x9be71c, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x4466c0 | (ram, 0x9be720, 8) = indirect((ram, 0x9be720, 8), (const, 0x2f, 4)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x4466c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4466c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4466dc, 1) |  | (ram, 0x4466dc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4466c8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 15 | 0x4466cc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 16 | 0x4466d0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x84, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x84, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4466d4 | if ((register, 0x105, 1)) goto (ram, 0x4466b8, 1) |  | (ram, 0x4466b8, 1), (register, 0x105, 1) | inferred |
| 18 | 0x4466d8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4466d8 | (ram, 0x9be71c, 4) = phi((ram, 0x9be71c, 4), (ram, 0x9be71c, 4)) | (ram, 0x9be71c, 4) | (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | inferred |
| 20 | 0x4466d8 | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8) | inferred |
| 21 | 0x4466dc | (register, 0x4000, 4) = copy((unique, 0x10000009, 4)) | (register, 0x4000, 4) | (unique, 0x10000009, 4) | inferred |
| 22 | 0x4466dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x4466dc | (ram, 0x9be71c, 4) = phi((ram, 0x9be71c, 4), (ram, 0x9be71c, 4)) | (ram, 0x9be71c, 4) | (ram, 0x9be71c, 4), (ram, 0x9be71c, 4) | inferred |
| 24 | 0x4466dc | (ram, 0x9be720, 8) = phi((ram, 0x9be720, 8), (ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8), (ram, 0x9be720, 8) | inferred |
| 25 | 0x4466ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x4466ec | (unique, 0x10000009, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000009, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 27 | 0x4466ec | (ram, 0x9be71c, 4) = copy((ram, 0x9be71c, 4)) | (ram, 0x9be71c, 4) | (ram, 0x9be71c, 4) | inferred |
| 28 | 0x4466ec | (ram, 0x9be720, 8) = copy((ram, 0x9be720, 8)) | (ram, 0x9be720, 8) | (ram, 0x9be720, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x446688\n0x4466a8"]
    BB1["Block 1\n0x4466ac\n0x4466b4"]
    BB2["Block 2\n0x4466b8\n0x4466c4"]
    BB3["Block 3\n0x4466c8\n0x4466d4"]
    BB4["Block 4\n0x4466d8\n0x4466d8"]
    BB5["Block 5\n0x4466dc\n0x4466ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446688 | 0x4466a8 | 0 | 2 |
| 1 | 0x4466ac | 0x4466b4 | 1 | 1 |
| 2 | 0x4466b8 | 0x4466c4 | 2 | 2 |
| 3 | 0x4466c8 | 0x4466d4 | 1 | 2 |
| 4 | 0x4466d8 | 0x4466d8 | 2 | 1 |
| 5 | 0x4466dc | 0x4466ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x446688\n0x4466ab"]
    BB1["Block 1\n0x4466ac\n0x4466b7"]
    BB2["Block 2\n0x4466b8\n0x4466c7"]
    BB3["Block 3\n0x4466c8\n0x4466d7"]
    BB4["Block 4\n0x4466d8\n0x4466db"]
    BB5["Block 5\n0x4466dc\n0x4466ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446688 | 0x4466ab | 9 |
| 1 | 0x4466ac | 0x4466b7 | 3 |
| 2 | 0x4466b8 | 0x4466c7 | 4 |
| 3 | 0x4466c8 | 0x4466d7 | 4 |
| 4 | 0x4466d8 | 0x4466db | 1 |
| 5 | 0x4466dc | 0x4466ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszMapping | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingByName["GetMappingByName"]
    GetMappingByName_caller["GetMappingByName"]
    GetMappingByName_caller --> GetMappingByName
    strcasecmp_callee["strcasecmp"]
    GetMappingByName -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingByName` | `CHID` | `0x32cc20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4466c0` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476c0` | — | — | DATA | No | Yes |
| `0x32cc2c` | CHID::GetMappingByName | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e2e0` | — | — | INDIRECTION | No | Yes |
| `0x8a5e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHID::GetMappingByName | CHID | WRITE | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
