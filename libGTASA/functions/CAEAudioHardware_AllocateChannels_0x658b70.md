# Function: `AllocateChannels`

> **Qualified Name:** `CAEAudioHardware::AllocateChannels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658b70` |
| **Signature** | `Int16 AllocateChannels(CAEAudioHardware * this, UInt16 NumChannels)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x658b70` .. `0x658bcb` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:296
DWARF DIE: c20975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 AllocateChannels(CAEAudioHardware * this, UInt16 NumChannels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x658b70
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: Int16 AllocateChannels(CAEAudioHardware * this, UInt16 NumChannels)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:296
   DWARF DIE: c20975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 AllocateChannels(CAEAudioHardware * this, UInt16 NumChannels) */

Int16 __thiscall CAEAudioHardware::AllocateChannels(CAEAudioHardware *this,UInt16 NumChannels)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int ChannelsAllocated@[???] */
  if (this->m_nAvailableChannels <= (ushort)(NumChannels - 1)) {
    return -1;
  }
  iVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int Channel@[???] */
    uVar2 = (uint)this->m_ClientChannelAllocationList[iVar1];
    if (uVar2 == 0) {
      this->m_ClientChannelAllocationList[iVar1] = NumChannels;
      this->m_nAvailableChannels = this->m_nAvailableChannels - NumChannels;
      return (Int16)iVar1;
    }
    iVar1 = iVar1 + uVar2;
  } while (iVar1 < 0x1e);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658b74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x658b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x658b7c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer subtraction |
| 3 | `0x658b80` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000054, 2)` | Unsigned integer less-than-or-equal (<=) |
| 4 | `0x658b80` | **CAST** | `(unique, 0x10000054, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 5 | `0x658b84` | **CBRANCH** | `` | `(ram, 0x658bb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x658b88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x658b90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x658b90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x658b94` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 10 | `0x658b94` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x658b94` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x658b98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x658b98` | **CBRANCH** | `` | `(ram, 0x658bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x658b98` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x658b9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer addition |
| 16 | `0x658ba4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 17 | `0x658ba4` | **CBRANCH** | `` | `(ram, 0x658b90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x658bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 19 | `0x658bac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 20 | `0x658bb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 21 | `0x658bb4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 22 | `0x658bb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 2)` | Store value to memory address |
| 23 | `0x658bbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x658bbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x658bc0` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer subtraction |
| 26 | `0x658bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x658bc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x658bc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 29 | `0x658bc8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumChannels | (register, 0x4008, 2) | ? | — | 64 | 153 | 89 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 40 | 136 | 96 |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 136 | 114 |
| iVar1 | (register, 0x4000, 4) | ? | — | 135 | 136 | 1 |
| this | (register, 0x4000, 8) | ? | — | 155 | 161 | 6 |
| uVar2 | (register, 0x4058, 4) | ? | — | 35 | 129 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumChannels | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x658b90 | INT_SEXT@0x658b90, SUBPIECE@0x658bc8, INT_ADD@0x658b9c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x658b70 | — |
| block_1 | BlockNode | B1 | 0x658bb0 | — |
| block_2 | BlockNode | B2 | 0x658b88 | — |
| block_3 | BlockNode | B3 | 0x658b90 | — |
| block_4 | BlockNode | B4 | 0x658bb8 | — |
| block_5 | BlockNode | B5 | 0x658b9c | — |
| block_6 | BlockNode | B6 | 0x658ba8 | — |
| stmt_0 | StmtNode | load | 0x658b74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x658b74 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x658b7c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x658b80 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (unique, 0x10000054, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x658b80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000054, 2) (unique, 0x24300, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x658b84 | 5 |
| expr_11 | ExprNode | None (ram, 0x658bb0, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x658b88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x658b90 | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x658b90 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x658b94 | 9 |
| expr_19 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x658b94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x658b94 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x658b98 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x658b98 | 13 |
| expr_27 | ExprNode | None (ram, 0x658bb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x658b98 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (unique, 0x4a700, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x658b9c | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4058, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x658ba4 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x658ba4 | 17 |
| expr_35 | ExprNode | None (ram, 0x658b90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | return | 0x658bac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x658bac | 19 |
| expr_39 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | return | 0x658bb4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x658bb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | store | 0x658bb8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 2) | — | — |
| stmt_46 | StmtNode | load | 0x658bbc | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x658bbc | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x658bc0 | 25 |
| expr_51 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_52 | StmtNode | store | 0x658bc4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x658bc4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | return | 0x658bc8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x658bc8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658b74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x658b74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x658b7c | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x1, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x1, 2) | exact |
| 3 | 0x658b80 | (register, 0x105, 1) = int_lessequal((unique, 0x4a500, 2), (unique, 0x10000054, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x10000054, 2) | inferred |
| 4 | 0x658b80 | (unique, 0x10000054, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000054, 2) | (unique, 0x24300, 2) | inferred |
| 5 | 0x658b84 | if ((register, 0x105, 1)) goto (ram, 0x658bb0, 1) |  | (ram, 0x658bb0, 1), (register, 0x105, 1) | inferred |
| 6 | 0x658b88 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x658b90 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x658b90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x658b94 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 10 | 0x658b94 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 11 | 0x658b94 | (register, 0x4050, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 12 | 0x658b98 | (unique, 0x31500, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 13 | 0x658b98 | if ((unique, 0x31500, 1)) goto (ram, 0x658bb8, 1) |  | (ram, 0x658bb8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x658b98 | (register, 0x4058, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4058, 4) | (unique, 0x4a700, 2) | inferred |
| 15 | 0x658b9c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | exact |
| 16 | 0x658ba4 | (unique, 0x2b00, 1) = int_sless((unique, 0x23d00, 4), (const, 0x1e, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x658ba4 | if ((unique, 0x2b00, 1)) goto (ram, 0x658b90, 1) |  | (ram, 0x658b90, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x658bac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 19 | 0x658bac | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 20 | 0x658bb4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 21 | 0x658bb4 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 22 | 0x658bb8 | *((register, 0x4050, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4008, 2) | exact |
| 23 | 0x658bbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x658bbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x658bc0 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (register, 0x4008, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (register, 0x4008, 2) | exact |
| 26 | 0x658bc4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x658bc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 28 | 0x658bc8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 29 | 0x658bc8 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x658b70\n0x658b84"]
    BB1["Block 1\n0x658bb0\n0x658bb4"]
    BB2["Block 2\n0x658b88\n0x658b8c"]
    BB3["Block 3\n0x658b90\n0x658b98"]
    BB4["Block 4\n0x658bb8\n0x658bc8"]
    BB5["Block 5\n0x658b9c\n0x658ba4"]
    BB6["Block 6\n0x658ba8\n0x658bac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658b70 | 0x658b84 | 0 | 2 |
| 1 | 0x658bb0 | 0x658bb4 | 1 | 0 |
| 2 | 0x658b88 | 0x658b8c | 1 | 1 |
| 3 | 0x658b90 | 0x658b98 | 2 | 2 |
| 4 | 0x658bb8 | 0x658bc8 | 1 | 0 |
| 5 | 0x658b9c | 0x658ba4 | 1 | 2 |
| 6 | 0x658ba8 | 0x658bac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x658b70\n0x658b87"]
    BB1["Block 1\n0x658b88\n0x658b8f"]
    BB2["Block 2\n0x658b90\n0x658b9b"]
    BB3["Block 3\n0x658b9c\n0x658ba7"]
    BB4["Block 4\n0x658ba8\n0x658baf"]
    BB5["Block 5\n0x658bb0\n0x658bb7"]
    BB6["Block 6\n0x658bb8\n0x658bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x658b70 | 0x658b87 | 6 |
| 1 | 0x658b88 | 0x658b8f | 2 |
| 2 | 0x658b90 | 0x658b9b | 3 |
| 3 | 0x658b9c | 0x658ba7 | 3 |
| 4 | 0x658ba8 | 0x658baf | 2 |
| 5 | 0x658bb0 | 0x658bb7 | 2 |
| 6 | 0x658bb8 | 0x658bcb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumChannels | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b530` | — | — | INDIRECTION | No | Yes |
| `0x8dc328` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

