# Function: `SwitchAudioZone`

> **Qualified Name:** `CAudioZones::SwitchAudioZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bf88` |
| **Signature** | `void SwitchAudioZone(char * pName, bool bNewActive)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioZones` |
| **Class** | `CAudioZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x59bf88` .. `0x59c003` |

## Function Metadata

**Comment:**

audiozones.cpp:149
DWARF DIE: 941699
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bf88
 * Qualified namespace: CAudioZones
 * Class / struct (namespace): CAudioZones
 * Signature: void SwitchAudioZone(char * pName, bool bNewActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: e843419@01a1_00002c28_424 @ 0x59c064 | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CAudioSphere * | CAudioSphere
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* audiozones.cpp:149
   DWARF DIE: 941699
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAudioZones::SwitchAudioZone(char *pName,bool bNewActive)

{
  int iVar1;
  CAudioSphere *__s2;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: bool bChangeMade@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 s@[???] */
  lVar2 = (long)m_NumSpheres;
  if (0 < m_NumSpheres) {
    __s2 = m_aSpheres;
    lVar3 = 0;
    do {
      iVar1 = strcasecmp(pName,(char *)__s2);
      if (iVar1 == 0) {
        (__s2->super_CAudioZoneData).field_0xa =
             (__s2->super_CAudioZoneData).field_0xa & 0xfe | bNewActive;
      }
      lVar3 = lVar3 + 1;
      __s2 = __s2 + 1;
    } while (lVar3 < lVar2);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 b@[???] */
  e843419_01a1_00002c28_424();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bfac` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0xcba474, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x59bfb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xcba474, 4)` | Signed integer less-than (<) |
| 2 | `0x59bfb4` | **CBRANCH** | `` | `(ram, 0x59bff8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x59bfbc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xcb9550, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59bfc0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x59bfc8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x59bfc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x59bfc8` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x59bfd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Direct function call |
| 9 | `0x59bfd0` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x59bfd0` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 11 | `0x59bfd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x59bfd4` | **CBRANCH** | `` | `(ram, 0x59bfe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x59bfd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x59bfd8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59bfd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59bfdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 17 | `0x59bfe0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (register, 0x4008, 1)` | Bitwise OR |
| 18 | `0x59bfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 19 | `0x59bfe4` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x59bfe4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59bfe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59bfe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x59bfe8` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x59bff0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x59bff4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 26 | `0x59bff4` | **CBRANCH** | `` | `(ram, 0x59bfc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x59bff8` | **MULTIEQUAL** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (ram, 0xcba474, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59c000` | **CALL** | `` | `(ram, 0x59c064, 8)` | Direct function call |
| 29 | `0x59c000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x59c000` | **INDIRECT** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59c000` | **COPY** | `(ram, 0xcba474, 4)` | `(ram, 0xcba474, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | ? | — | 38 | 96 | 58 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 76 | 197 | 121 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 76 | 197 | 121 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 54 | 197 | 143 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| __s2 | (unique, 0x23700, 8) | ? | — | 192 | 270 | 78 |
| __s2 | (register, 0x40a8, 8) | ? | — | 192 | 273 | 81 |
| __s2 | (register, 0x40a8, 8) | ? | — | 53 | 192 | 139 |
| bNewActive | (register, 0x4008, 1) | ? | — | 209 | 209 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNewActive | bool | 1 |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b8, 8) | 0x59bfc8 | INT_ADD@0x59bfe8 |
| __s2 | (register, 0x40a8, 8) | 0x59bfc8 | CAST@0x59bfd0, PTRSUB@0x59bfd8, PTRSUB@0x59bfe4, PTRADD@0x59bff0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bf88 | — |
| block_1 | BlockNode | B1 | 0x59bfb8 | — |
| block_2 | BlockNode | B2 | 0x59bfc8 | — |
| block_3 | BlockNode | B3 | 0x59bfd8 | — |
| block_4 | BlockNode | B4 | 0x59bfe8 | — |
| block_5 | BlockNode | B5 | 0x59bff8 | — |
| stmt_0 | StmtNode | assignment | 0x59bfac | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (ram, 0xcba474, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59bfb4 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xcba474, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x59bfb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x59bff8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59bfbc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xcb9550, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59bfc0 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59bfc8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59bfc8 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59bfc8 | 7 |
| expr_15 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_16 | StmtNode | call | 0x59bfd0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x59bfd0 | 9 |
| expr_19 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59bfd0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59bfd4 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x59bfd4 | 12 |
| expr_25 | ExprNode | None (ram, 0x59bfe8, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x59bfd8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59bfd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59bfd8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (const, 0xa, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59bfdc | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59bfe0 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | store | 0x59bfe4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x59bfe4 | 19 |
| expr_39 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59bfe4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000030, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59bfe4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0xa, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59bfe8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59bfe8 | 23 |
| expr_47 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x59bff0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59bff4 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x59bff4 | 26 |
| expr_53 | ExprNode | None (ram, 0x59bfc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x59bff8 | 27 |
| expr_55 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (ram, 0xcba474, 4) | — | — |
| stmt_56 | StmtNode | call | 0x59c000 | 28 |
| expr_57 | ExprNode | None (ram, 0x59c064, 8) | — | — |
| stmt_58 | StmtNode | return | 0x59c000 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59c000 | 30 |
| expr_61 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59c000 | 31 |
| expr_63 | ExprNode | (ram, 0xcba474, 4) (ram, 0xcba474, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bfac | (register, 0x40b0, 8) = int_sext((ram, 0xcba474, 4)) | (register, 0x40b0, 8) | (ram, 0xcba474, 4) | inferred |
| 1 | 0x59bfb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xcba474, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xcba474, 4) | inferred |
| 2 | 0x59bfb4 | if ((unique, 0x2400, 1)) goto (ram, 0x59bff8, 1) |  | (ram, 0x59bff8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x59bfbc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcb9550, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xcb9550, 8) | inferred |
| 4 | 0x59bfc0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x59bfc8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x59bfc8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x59bfc8 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 8 | 0x59bfd0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000058, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | inferred |
| 9 | 0x59bfd0 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x3c, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x59bfd0 | (unique, 0x10000058, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000058, 8) | (register, 0x40a8, 8) | inferred |
| 11 | 0x59bfd4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x59bfd4 | if ((unique, 0x31300, 1)) goto (ram, 0x59bfe8, 1) |  | (ram, 0x59bfe8, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x59bfd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x59bfd8 | (unique, 0x10000020, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x59bfd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (const, 0xa, 8) | inferred |
| 16 | 0x59bfdc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 17 | 0x59bfe0 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (register, 0x4008, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x59bfe4 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 19 | 0x59bfe4 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x48, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x48, 4) | inferred |
| 20 | 0x59bfe4 | (unique, 0x10000030, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x59bfe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0xa, 8) | inferred |
| 22 | 0x59bfe8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 23 | 0x59bfe8 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 24 | 0x59bff0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x59bff4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 26 | 0x59bff4 | if ((unique, 0x2400, 1)) goto (ram, 0x59bfc8, 1) |  | (ram, 0x59bfc8, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x59bff8 | (ram, 0xcba474, 4) = phi((ram, 0xcba474, 4), (ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (ram, 0xcba474, 4) | inferred |
| 28 | 0x59c000 | (ram, 0x59c064, 8)() |  | (ram, 0x59c064, 8) | inferred |
| 29 | 0x59c000 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x59c000 | (ram, 0xcba474, 4) = indirect((ram, 0xcba474, 4), (const, 0x65, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4), (const, 0x65, 4) | inferred |
| 31 | 0x59c000 | (ram, 0xcba474, 4) = copy((ram, 0xcba474, 4)) | (ram, 0xcba474, 4) | (ram, 0xcba474, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59bf88\n0x59bfb4"]
    BB1["Block 1\n0x59bfb8\n0x59bfc4"]
    BB2["Block 2\n0x59bfc8\n0x59bfd4"]
    BB3["Block 3\n0x59bfd8\n0x59bfe4"]
    BB4["Block 4\n0x59bfe8\n0x59bff4"]
    BB5["Block 5\n0x59bff8\n0x59c000"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bf88 | 0x59bfb4 | 0 | 2 |
| 1 | 0x59bfb8 | 0x59bfc4 | 1 | 1 |
| 2 | 0x59bfc8 | 0x59bfd4 | 2 | 2 |
| 3 | 0x59bfd8 | 0x59bfe4 | 1 | 1 |
| 4 | 0x59bfe8 | 0x59bff4 | 2 | 2 |
| 5 | 0x59bff8 | 0x59c000 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59bf88\n0x59bfb7"]
    BB1["Block 1\n0x59bfb8\n0x59bfc7"]
    BB2["Block 2\n0x59bfc8\n0x59bfd7"]
    BB3["Block 3\n0x59bfd8\n0x59bfe7"]
    BB4["Block 4\n0x59bfe8\n0x59bff7"]
    BB5["Block 5\n0x59bff8\n0x59c003"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bf88 | 0x59bfb7 | 12 |
| 1 | 0x59bfb8 | 0x59bfc7 | 4 |
| 2 | 0x59bfc8 | 0x59bfd7 | 4 |
| 3 | 0x59bfd8 | 0x59bfe7 | 4 |
| 4 | 0x59bfe8 | 0x59bff7 | 4 |
| 5 | 0x59bff8 | 0x59c003 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNewActive | bool |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x59c064, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchAudioZone["SwitchAudioZone"]
    SwitchAudioZone_caller["SwitchAudioZone"]
    SwitchAudioZone_caller --> SwitchAudioZone
    strcasecmp_callee["strcasecmp"]
    SwitchAudioZone -->|"call"| strcasecmp_callee
    e843419_01a1_00002c28_424_callee["e843419@01a1_00002c28_424"]
    SwitchAudioZone -->|"call"| e843419_01a1_00002c28_424_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchAudioZone` | `CAudioZones` | `0x331730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x59bfd0` | No | Yes | strcasecmp |
| `e843419@01a1_00002c28_424` | `—` | `0x59c064` | `0x59c000` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c48` | — | — | DATA | No | Yes |
| `0x33173c` | CAudioZones::SwitchAudioZone | CAudioZones | COMPUTED_CALL | Yes | Yes |
| `0x8777a8` | — | — | INDIRECTION | No | Yes |
| `0x8cbbe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAudioZones::SwitchAudioZone | CAudioZones | WRITE | Yes | Yes |

## Class Context: `CAudioZones`

```mermaid
classDiagram
    class CAudioZones {
        undefined ?
        RegisterAudioBox()
        Init()
        Update()
        RegisterAudioSphere()
        SwitchAudioZone()
    }
    note "No inheritance relations found"
```

