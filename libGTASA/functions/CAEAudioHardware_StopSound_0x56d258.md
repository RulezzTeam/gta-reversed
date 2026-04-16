# Function: `StopSound`

> **Qualified Name:** `CAEAudioHardware::StopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d258` |
| **Signature** | `void StopSound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56d258` .. `0x56d297` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:949
DWARF DIE: 874448
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopSound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d258
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void StopSound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:949
   DWARF DIE: 874448
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopSound(CAEAudioHardware * this, Int16 ClientHandle, UInt16
   Channel) */

void __thiscall
CAEAudioHardware::StopSound(CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel)

{
  if (-1 < ClientHandle) {
    if (((uint)Channel < (uint)this->m_ClientChannelAllocationList[ClientHandle]) &&
       (this->m_pPhysicalAudioChannels[(ulong)(uint)Channel + (long)ClientHandle] !=
        (CAEAudioChannel *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0056d290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*this->m_pPhysicalAudioChannels[(ulong)(uint)Channel + (long)ClientHandle]->
        _vptr_CAEAudioChannel[8])();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d25c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x56d25c` | **CBRANCH** | `` | `(ram, 0x56d294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56d260` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56d260` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x56d268` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56d268` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d268` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56d26c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x56d26c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x56d270` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 10 | `0x56d270` | **CBRANCH** | `` | `(ram, 0x56d294, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56d274` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x56d278` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 13 | `0x56d280` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x56d280` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56d280` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x56d284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x56d284` | **CBRANCH** | `` | `(ram, 0x56d294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56d288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 19 | `0x56d288` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56d28c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x56d28c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x56d290` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x56d290` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 24 | `0x56d294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Channel | (register, 0x4010, 2) | ? | — | 117 | 117 | 0 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 5 | 154 | 149 |
| this | (register, 0x4000, 8) | ? | — | 143 | 147 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d258 | — |
| block_1 | BlockNode | B1 | 0x56d260 | — |
| block_2 | BlockNode | B2 | 0x56d274 | — |
| block_3 | BlockNode | B3 | 0x56d294 | — |
| block_4 | BlockNode | B4 | 0x56d288 | — |
| stmt_0 | StmtNode | assignment | 0x56d25c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x56d25c | 1 |
| expr_3 | ExprNode | None (ram, 0x56d294, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d260 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d260 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x56d268 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d268 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d268 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56d26c | 7 |
| expr_15 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x56d26c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d270 | 9 |
| expr_19 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x56d270 | 10 |
| expr_21 | ExprNode | None (ram, 0x56d294, 1), (unique, 0x2000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56d274 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d278 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x56d280 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56d280 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56d280 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x56d284 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x56d284 | 17 |
| expr_35 | ExprNode | None (ram, 0x56d294, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x56d288 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56d288 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56d28c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56d28c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56d290 | 22 |
| expr_45 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | return | 0x56d290 | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | return | 0x56d294 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d25c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4008, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x56d25c | if ((unique, 0x30c00, 1)) goto (ram, 0x56d294, 1) |  | (ram, 0x56d294, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x56d260 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56d260 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x56d268 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56d268 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x56d268 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x56d26c | (register, 0x4010, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 4) | (register, 0x4010, 2) | inferred |
| 8 | 0x56d26c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x56d270 | (unique, 0x2000, 1) = int_less((register, 0x4010, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (register, 0x4010, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x56d270 | if ((unique, 0x2000, 1)) goto (ram, 0x56d294, 1) |  | (ram, 0x56d294, 1), (unique, 0x2000, 1) | inferred |
| 11 | 0x56d274 | (register, 0x4048, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x56d278 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 13 | 0x56d280 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x56d280 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 15 | 0x56d280 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 16 | 0x56d284 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56d284 | if ((unique, 0x31600, 1)) goto (ram, 0x56d294, 1) |  | (ram, 0x56d294, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x56d288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 19 | 0x56d288 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56d28c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x56d28c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x56d290 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 23 | 0x56d290 | return  |  | (const, 0x1, 4) | inferred |
| 24 | 0x56d294 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56d258\n0x56d25c"]
    BB1["Block 1\n0x56d260\n0x56d270"]
    BB2["Block 2\n0x56d274\n0x56d284"]
    BB3["Block 3\n0x56d294\n0x56d294"]
    BB4["Block 4\n0x56d288\n0x56d290"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d258 | 0x56d25c | 0 | 2 |
| 1 | 0x56d260 | 0x56d270 | 1 | 2 |
| 2 | 0x56d274 | 0x56d284 | 1 | 2 |
| 3 | 0x56d294 | 0x56d294 | 3 | 0 |
| 4 | 0x56d288 | 0x56d290 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56d258\n0x56d25f"]
    BB1["Block 1\n0x56d260\n0x56d273"]
    BB2["Block 2\n0x56d274\n0x56d287"]
    BB3["Block 3\n0x56d288\n0x56d293"]
    BB4["Block 4\n0x56d294\n0x56d297"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d258 | 0x56d25f | 2 |
| 1 | 0x56d260 | 0x56d273 | 5 |
| 2 | 0x56d274 | 0x56d287 | 5 |
| 3 | 0x56d288 | 0x56d293 | 3 |
| 4 | 0x56d294 | 0x56d297 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSound["StopSound"]
    StopSound_caller["StopSound"]
    StopSound_caller --> StopSound
    None_callee[""]
    StopSound --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopSound` | `CAEAudioHardware` | `0x31eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x56d290` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940628` | — | — | DATA | No | Yes |
| `0x31eafc` | CAEAudioHardware::StopSound | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876360` | — | — | INDIRECTION | No | Yes |
| `0x8c6ab8` | — | — | DATA | No | Yes |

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

