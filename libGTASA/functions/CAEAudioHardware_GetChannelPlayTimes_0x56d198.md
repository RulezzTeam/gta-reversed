# Function: `GetChannelPlayTimes`

> **Qualified Name:** `CAEAudioHardware::GetChannelPlayTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d198` |
| **Signature** | `void GetChannelPlayTimes(CAEAudioHardware * this, Int16 ClientHandle, Int16 * pPlayTimes)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x56d198` .. `0x56d203` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:892
DWARF DIE: 874286
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetChannelPlayTimes(CAEAudioHardware * this, Int16 ClientHandle, Int16 * pPlayTimes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d198
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetChannelPlayTimes(CAEAudioHardware * this, Int16 ClientHandle, Int16 * pPlayTimes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: CAEAudioChannel * * | CAEAudioChannel
 * TYPE: Int16 * | Int16
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:892
   DWARF DIE: 874286
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetChannelPlayTimes(CAEAudioHardware * this, Int16 ClientHandle,
   Int16 * pPlayTimes) */

void __thiscall
CAEAudioHardware::GetChannelPlayTimes(CAEAudioHardware *this,Int16 ClientHandle,Int16 *pPlayTimes)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  CAEAudioChannel **ppCVar4;
  
                    /* Unresolved local var: UInt32 firstChannel@[???]
                       Unresolved local var: UInt32 idx@[???]
                       Unresolved local var: UInt32 numChannels@[???] */
  if (pPlayTimes != (Int16 *)0x0) {
    uVar1 = (uint)ClientHandle;
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt32 i@[???] */
    if (uVar1 < (uVar1 + this->m_ClientChannelAllocationList[ClientHandle]) - 1) {
      iVar3 = this->m_ClientChannelAllocationList[ClientHandle] - 1;
      ppCVar4 = this->m_pPhysicalAudioChannels + uVar1;
      do {
        iVar2 = (*(*ppCVar4)->_vptr_CAEAudioChannel[4])();
        iVar3 = iVar3 + -1;
        *pPlayTimes = (Int16)iVar2;
        pPlayTimes = pPlayTimes + 1;
        ppCVar4 = ppCVar4 + 1;
      } while (iVar3 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x56d1ac` | **CBRANCH** | `` | `(ram, 0x56d1f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56d1b0` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56d1b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x56d1b4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56d1b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002b, 8), (unique, 0xb500, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x56d1b8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x56d1bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4040, 4)` | Integer addition |
| 8 | `0x56d1bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x56d1c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x56d1c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x7cb00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x56d1c8` | **CBRANCH** | `` | `(ram, 0x56d1f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x56d1cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7cb00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x56d1d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x56d1d4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56d1d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x56d1d4` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 17 | `0x56d1d4` | **COPY** | `(unique, 0x1000009b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x56d1d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 19 | `0x56d1d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x56d1d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000009b, 8), (unique, 0x100000a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x56d1d8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x56d1d8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x56d1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 24 | `0x56d1dc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56d1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x56d1e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x56d1e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x56d1e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x56d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 30 | `0x56d1ec` | **SUBPIECE** | `(unique, 0x74b00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x56d1ec` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x56d1f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x56d1f0` | **CBRANCH** | `` | `(ram, 0x56d1d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x56d1f0` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 35 | `0x56d1f0` | **COPY** | `(unique, 0x100000a3, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 36 | `0x56d200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 91 | 145 | 54 |
| this | (register, 0x4000, 8) | ? | — | 264 | 268 | 4 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 73 | 240 | 167 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 92 | 240 | 148 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 92 | 240 | 148 |
| ppCVar4 | (unique, 0x1000009b, 8) | ? | — | 225 | 278 | 53 |
| ppCVar4 | (unique, 0x100000a3, 8) | ? | — | 225 | 279 | 54 |
| ppCVar4 | (register, 0x40a8, 8) | ? | — | 84 | 270 | 186 |
| pPlayTimes | (unique, 0x1000008b, 8) | ? | — | 219 | 276 | 57 |
| pPlayTimes | (unique, 0x10000093, 8) | ? | — | 219 | 277 | 58 |
| pPlayTimes | (register, 0x4010, 8) | ? | — | 23 | 276 | 253 |
| pPlayTimes | (register, 0x4098, 8) | ? | — | 97 | 271 | 174 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 26 | 40 | 14 |
| uVar1 | (unique, 0x7cb00, 4) | ? | — | 40 | 63 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| pPlayTimes | Int16 * | 4 |
| ClientHandle | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40a0, 4) | 0x56d1d8 | INT_ADD@0x56d1e8 |
| ppCVar4 | (register, 0x40a8, 8) | 0x56d1d8 | PTRADD@0x56d1d8, LOAD@0x56d1d8 |
| pPlayTimes | (register, 0x4098, 8) | 0x56d1d8 | PTRADD@0x56d1ec, STORE@0x56d1ec |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d198 | — |
| block_1 | BlockNode | B1 | 0x56d1b0 | — |
| block_2 | BlockNode | B2 | 0x56d1cc | — |
| block_3 | BlockNode | B3 | 0x56d1d8 | — |
| block_4 | BlockNode | B4 | 0x56d1f4 | — |
| stmt_0 | StmtNode | assignment | 0x56d1ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x56d1ac | 1 |
| expr_3 | ExprNode | None (ram, 0x56d1f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d1b0 | 2 |
| expr_5 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | load | 0x56d1b4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56d1b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d1b4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002b, 8), (unique, 0xb500, 8), (const, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x56d1b8 | 6 |
| expr_13 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x56d1bc | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x7cb00, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56d1bc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d1c0 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d1c8 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (unique, 0x7cb00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x56d1c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x56d1f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d1cc | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (unique, 0x7cb00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56d1d0 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56d1d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56d1d4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x56d1d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56d1d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x56d1d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56d1d8 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56d1d8 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56d1d8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56d1d8 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x56d1dc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56d1dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x56d1e0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56d1e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x56d1e4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56d1e8 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | store | 0x56d1ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74b00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x56d1ec | 30 |
| expr_61 | ExprNode | (unique, 0x74b00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56d1ec | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56d1f0 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x56d1f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x56d1d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56d1f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56d1f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x56d200 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x56d1ac | if ((unique, 0x31600, 1)) goto (ram, 0x56d1f4, 1) |  | (ram, 0x56d1f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x56d1b0 | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56d1b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x56d1b4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 5 | 0x56d1b4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xb500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002b, 8), (unique, 0xb500, 8), (const, 0x2, 8) | inferred |
| 6 | 0x56d1b8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 7 | 0x56d1bc | (unique, 0x23d00, 4) = (unique, 0x7cb00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x7cb00, 4), (register, 0x4040, 4) | exact |
| 8 | 0x56d1bc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x56d1c0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 10 | 0x56d1c8 | (unique, 0x2000, 1) = int_less((unique, 0x7cb00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x7cb00, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x56d1c8 | if ((unique, 0x2000, 1)) goto (ram, 0x56d1f4, 1) |  | (ram, 0x56d1f4, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x56d1cc | (unique, 0xab00, 8) = int_zext((unique, 0x7cb00, 4)) | (unique, 0xab00, 8) | (unique, 0x7cb00, 4) | inferred |
| 13 | 0x56d1d0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x56d1d4 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 15 | 0x56d1d4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x56d1d4 | (unique, 0x1000008b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x56d1d4 | (unique, 0x1000009b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x56d1d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 19 | 0x56d1d8 | (register, 0x4098, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (register, 0x4098, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8) | inferred |
| 20 | 0x56d1d8 | (register, 0x40a8, 8) = phi((unique, 0x1000009b, 8), (unique, 0x100000a3, 8)) | (register, 0x40a8, 8) | (unique, 0x1000009b, 8), (unique, 0x100000a3, 8) | inferred |
| 21 | 0x56d1d8 | (register, 0x40a0, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x56d1d8 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x56d1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 24 | 0x56d1dc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x56d1e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x56d1e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 27 | 0x56d1e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x56d1e8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x56d1ec | *((register, 0x4098, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74b00, 2) | exact |
| 30 | 0x56d1ec | (unique, 0x74b00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74b00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x56d1ec | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 32 | 0x56d1f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x56d1f0 | if ((unique, 0x31300, 1)) goto (ram, 0x56d1d8, 1) |  | (ram, 0x56d1d8, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x56d1f0 | (unique, 0x10000093, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000093, 8) | (register, 0x4098, 8) | inferred |
| 35 | 0x56d1f0 | (unique, 0x100000a3, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000a3, 8) | (register, 0x40a8, 8) | inferred |
| 36 | 0x56d200 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x56d198\n0x56d1ac"]
    BB1["Block 1\n0x56d1b0\n0x56d1c8"]
    BB2["Block 2\n0x56d1cc\n0x56d1d4"]
    BB3["Block 3\n0x56d1d8\n0x56d1f0"]
    BB4["Block 4\n0x56d1f4\n0x56d200"]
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
| 0 | 0x56d198 | 0x56d1ac | 0 | 2 |
| 1 | 0x56d1b0 | 0x56d1c8 | 1 | 2 |
| 2 | 0x56d1cc | 0x56d1d4 | 1 | 1 |
| 3 | 0x56d1d8 | 0x56d1f0 | 2 | 2 |
| 4 | 0x56d1f4 | 0x56d200 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56d198\n0x56d1af"]
    BB1["Block 1\n0x56d1b0\n0x56d1cb"]
    BB2["Block 2\n0x56d1cc\n0x56d1d7"]
    BB3["Block 3\n0x56d1d8\n0x56d1f3"]
    BB4["Block 4\n0x56d1f4\n0x56d203"]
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
| 0 | 0x56d198 | 0x56d1af | 6 |
| 1 | 0x56d1b0 | 0x56d1cb | 7 |
| 2 | 0x56d1cc | 0x56d1d7 | 3 |
| 3 | 0x56d1d8 | 0x56d1f3 | 7 |
| 4 | 0x56d1f4 | 0x56d203 | 4 |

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
| parameter | pPlayTimes | Int16 * |
| parameter | ClientHandle | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetChannelPlayTimes["GetChannelPlayTimes"]
    GetChannelPlayTimes_caller["GetChannelPlayTimes"]
    GetChannelPlayTimes_caller --> GetChannelPlayTimes
    None_callee[""]
    GetChannelPlayTimes --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetChannelPlayTimes` | `CAEAudioHardware` | `0x31c400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56d1e4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2b0` | — | — | DATA | No | Yes |
| `0x31c40c` | CAEAudioHardware::GetChannelPlayTimes | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876338` | — | — | INDIRECTION | No | Yes |
| `0x8c6a38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAudioHardware::GetChannelPlayTimes | CAEAudioHardware | WRITE | Yes | Yes |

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

