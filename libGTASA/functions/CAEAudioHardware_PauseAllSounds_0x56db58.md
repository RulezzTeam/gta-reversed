# Function: `PauseAllSounds`

> **Qualified Name:** `CAEAudioHardware::PauseAllSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56db58` |
| **Signature** | `void PauseAllSounds(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x56db58` .. `0x56dbb7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1559
DWARF DIE: 874d92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PauseAllSounds(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56db58
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PauseAllSounds(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1559
   DWARF DIE: 874d92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PauseAllSounds(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::PauseAllSounds(CAEAudioHardware *this)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((this->m_bInitialised != '\0') && (this->m_nNumAudioChannels != 0)) {
    lVar1 = 0;
    do {
      (*this->m_pPhysicalAudioChannels[lVar1]->_vptr_CAEAudioChannel[9])(0);
      lVar1 = lVar1 + 1;
    } while (lVar1 < (long)(ulong)this->m_nNumAudioChannels);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56db6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 1 | `0x56db6c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56db70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x56db70` | **CBRANCH** | `` | `(ram, 0x56dba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56db74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56db74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56db78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x56db78` | **CBRANCH** | `` | `(ram, 0x56dba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56db7c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x56db84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x56db84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56db84` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56db84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56db8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 14 | `0x56db8c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56db90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x56db90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x56db94` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x56db98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x56db98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x56db98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56db9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x56dba4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000006b, 8)` | Signed integer less-than (<) |
| 23 | `0x56dba4` | **CBRANCH** | `` | `(ram, 0x56db84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56dba4` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x56dbb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 65 | 164 | 99 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 65 | 209 | 144 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 164 | 131 |
| this | (register, 0x4000, 8) | ? | — | 201 | 208 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x56db84 | PTRADD@0x56db84, INT_ADD@0x56db9c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56db58 | — |
| block_1 | BlockNode | B1 | 0x56db74 | — |
| block_2 | BlockNode | B2 | 0x56db7c | — |
| block_3 | BlockNode | B3 | 0x56db84 | — |
| block_4 | BlockNode | B4 | 0x56dba8 | — |
| stmt_0 | StmtNode | load | 0x56db6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56db6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56db70 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56db70 | 3 |
| expr_7 | ExprNode | None (ram, 0x56dba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56db74 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56db74 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56db78 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x56db78 | 7 |
| expr_15 | ExprNode | None (ram, 0x56dba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56db7c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56db84 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56db84 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56db84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56db84 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x56db8c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56db8c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56db90 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56db90 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x56db94 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x56db98 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56db98 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x56db98 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56db9c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56dba4 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x56dba4 | 23 |
| expr_47 | ExprNode | None (ram, 0x56db84, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56dba4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | return | 0x56dbb4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56db6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 1 | 0x56db6c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56db70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56db70 | if ((unique, 0x31500, 1)) goto (ram, 0x56dba8, 1) |  | (ram, 0x56dba8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56db74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56db74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 6 | 0x56db78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x56db78 | if ((unique, 0x31500, 1)) goto (ram, 0x56dba8, 1) |  | (ram, 0x56dba8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x56db7c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x56db84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x56db84 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x56db84 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 12 | 0x56db84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x56db8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 14 | 0x56db8c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56db90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x56db90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56db94 | (register, 0x4040, 8)((const, 0x0, 4)) |  | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x56db98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x56db98 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x56db98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 21 | 0x56db9c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 22 | 0x56dba4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000006b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000006b, 8) | inferred |
| 23 | 0x56dba4 | if ((unique, 0x2400, 1)) goto (ram, 0x56db84, 1) |  | (ram, 0x56db84, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x56dba4 | (unique, 0x1000006b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x56dbb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56db58\n0x56db70"]
    BB1["Block 1\n0x56db74\n0x56db78"]
    BB2["Block 2\n0x56db7c\n0x56db80"]
    BB3["Block 3\n0x56db84\n0x56dba4"]
    BB4["Block 4\n0x56dba8\n0x56dbb4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56db58 | 0x56db70 | 0 | 2 |
| 1 | 0x56db74 | 0x56db78 | 1 | 2 |
| 2 | 0x56db7c | 0x56db80 | 1 | 1 |
| 3 | 0x56db84 | 0x56dba4 | 2 | 2 |
| 4 | 0x56dba8 | 0x56dbb4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56db58\n0x56db73"]
    BB1["Block 1\n0x56db74\n0x56db7b"]
    BB2["Block 2\n0x56db7c\n0x56db83"]
    BB3["Block 3\n0x56db84\n0x56dba7"]
    BB4["Block 4\n0x56dba8\n0x56dbb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56db58 | 0x56db73 | 7 |
| 1 | 0x56db74 | 0x56db7b | 2 |
| 2 | 0x56db7c | 0x56db83 | 2 |
| 3 | 0x56db84 | 0x56dba7 | 9 |
| 4 | 0x56dba8 | 0x56dbb7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseAllSounds["PauseAllSounds"]
    PauseAllSounds_caller["PauseAllSounds"]
    PauseAllSounds_caller --> PauseAllSounds
    None_callee[""]
    PauseAllSounds --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseAllSounds` | `CAEAudioHardware` | `0x324770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56db94` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943468` | — | — | DATA | No | Yes |
| `0x32477c` | CAEAudioHardware::PauseAllSounds | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876488` | — | — | INDIRECTION | No | Yes |
| `0x8c6e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAudioHardware::PauseAllSounds | CAEAudioHardware | WRITE | Yes | Yes |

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

