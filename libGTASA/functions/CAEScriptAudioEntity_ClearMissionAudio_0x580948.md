# Function: `ClearMissionAudio`

> **Qualified Name:** `CAEScriptAudioEntity::ClearMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580948` |
| **Signature** | `void ClearMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x580948` .. `0x5809a3` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:457
DWARF DIE: 8eba90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x580948
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void ClearMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:457
   DWARF DIE: 8eba90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot) */

void __thiscall CAEScriptAudioEntity::ClearMissionAudio(CAEScriptAudioEntity *this,UInt8 Slot)

{
  if (Slot < 4) {
    CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,Slot + 0x1a,'\x01');
    this->m_MissionSlotSettings[Slot].pAttachedPhysical = (CPhysical *)0x0;
    this->m_MissionSlotSettings[Slot].pSound = (CAESound *)0x0;
    this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.x = -1000.0;
    this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y = -1000.0;
    this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z = -1000.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580960` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 1 | `0x580960` | **CBRANCH** | `` | `(ram, 0x580998, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x58096c` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x1000000d, 2), (const, 0x1a, 2)` | Integer addition |
| 3 | `0x580974` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x10000012, 8), (register, 0x4008, 2), (...` | Direct function call |
| 4 | `0x580974` | **INT_ZEXT** | `(unique, 0x1000000d, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x580974` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x580988` | **INT_ZEXT** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x580988` | **INT_ZEXT** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x580988` | **INT_ZEXT** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x580988` | **INT_ZEXT** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x58098c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x58098c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x58098c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58098c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58098c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000005a, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x58098c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58098c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000009a, 8), (unique, 0x10000072, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x58098c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x580990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 19 | `0x580990` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x580990` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (unique, 0x10000062, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x580990` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x580990` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x580990` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x580990` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x580990` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x580990` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x580990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 28 | `0x580994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 29 | `0x580994` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x580994` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ca, 8), (unique, 0x1000006a, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x580994` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x580994` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x580994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5809a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 33 | 174 | 141 |
| this | (register, 0x4000, 8) | ? | — | 176 | 185 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x580948 | — |
| block_1 | BlockNode | B1 | 0x580964 | — |
| block_2 | BlockNode | B2 | 0x580998 | — |
| stmt_0 | StmtNode | assignment | 0x580960 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x580960 | 1 |
| expr_3 | ExprNode | None (ram, 0x580998, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x58096c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 2) (unique, 0x1000000d, 2), (const, 0x1a, 2) | — | — |
| stmt_6 | StmtNode | call | 0x580974 | 3 |
| expr_7 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x10000012, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_8 | StmtNode | assignment | 0x580974 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 2) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x580974 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x580988 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x580988 | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x580988 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x580988 | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | store | 0x58098c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x58098c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58098c | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58098c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58098c | 14 |
| expr_29 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000082, 8), (unique, 0x1000005a, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x58098c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000da, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58098c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000009a, 8), (unique, 0x10000072, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x58098c | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ea, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x580990 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x580990 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x580990 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (unique, 0x10000062, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x580990 | 21 |
| expr_43 | ExprNode | (unique, 0x10000142, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x580990 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x580990 | 23 |
| expr_47 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x580990 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x580990 | 25 |
| expr_51 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x580990 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x580990 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x580994 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x580994 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x580994 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ca, 8), (unique, 0x1000006a, 8), (co... | — | — |
| stmt_62 | StmtNode | assignment | 0x580994 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x580994 | 32 |
| expr_65 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x580994 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5809a0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x580960 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0x4, 1) | inferred |
| 1 | 0x580960 | if ((unique, 0x1d00, 1)) goto (ram, 0x580998, 1) |  | (ram, 0x580998, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x58096c | (register, 0x4008, 2) = (unique, 0x1000000d, 2) + (const, 0x1a, 2) | (register, 0x4008, 2) | (unique, 0x1000000d, 2), (const, 0x1a, 2) | exact |
| 3 | 0x580974 | (ram, 0x31b9e0, 8)((unique, 0x10000012, 8), (register, 0x4008, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x10000012, 8), (register, 0x4008, 2),... | inferred |
| 4 | 0x580974 | (unique, 0x1000000d, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x1000000d, 2) | (register, 0x4008, 1) | inferred |
| 5 | 0x580974 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 6 | 0x580988 | (unique, 0x1000005a, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x1000005a, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x580988 | (unique, 0x10000062, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x10000062, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x580988 | (unique, 0x1000006a, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x1000006a, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x580988 | (unique, 0x10000072, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x10000072, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x58098c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 11 | 0x58098c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 12 | 0x58098c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 13 | 0x58098c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x58098c | (unique, 0x100000da, 8) = ptradd((unique, 0x10000082, 8), (unique, 0x1000005a, 8), (const, 0x30, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000082, 8), (unique, 0x1000005a, 8), (const, 0x30, 8) | inferred |
| 15 | 0x58098c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000da, 8), (const, 0x10, 8) | inferred |
| 16 | 0x58098c | (unique, 0x100000ea, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0x10000072, 8), (const, 0x30, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000009a, 8), (unique, 0x10000072, 8), (const, 0x30, 8) | inferred |
| 17 | 0x58098c | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ea, 8), (const, 0x18, 8) | inferred |
| 18 | 0x580990 | *((unique, 0x10000152, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0xc47a0000, 4) | exact |
| 19 | 0x580990 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x580990 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0x10000062, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (unique, 0x10000062, 8), (const, 0x30, 8) | inferred |
| 21 | 0x580990 | (unique, 0x10000142, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x580990 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 23 | 0x580990 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x580990 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x580990 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x580990 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 27 | 0x580990 | *((unique, 0x1000016a, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0xc47a0000, 4) | exact |
| 28 | 0x580994 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 29 | 0x580994 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 30 | 0x580994 | (unique, 0x10000102, 8) = ptradd((unique, 0x100000ca, 8), (unique, 0x1000006a, 8), (const, 0x30, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ca, 8), (unique, 0x1000006a, 8), (const, 0x30, 8) | inferred |
| 31 | 0x580994 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 32 | 0x580994 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x580994 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5809a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x580948\n0x580960"]
    BB1["Block 1\n0x580964\n0x580994"]
    BB2["Block 2\n0x580998\n0x5809a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580948 | 0x580960 | 0 | 2 |
| 1 | 0x580964 | 0x580994 | 1 | 1 |
| 2 | 0x580998 | 0x5809a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x580948\n0x580963"]
    BB1["Block 1\n0x580964\n0x580997"]
    BB2["Block 2\n0x580998\n0x5809a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x580948 | 0x580963 | 7 |
| 1 | 0x580964 | 0x580997 | 13 |
| 2 | 0x580998 | 0x5809a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMissionAudio["ClearMissionAudio"]
    ClearMissionAudio_caller["ClearMissionAudio"]
    ClearMissionAudio_caller --> ClearMissionAudio
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    ClearMissionAudio -->|"call"| CancelSoundsInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearMissionAudio` | `CAEScriptAudioEntity` | `0x326ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x580974` | No | Yes | CancelSoundsInBankSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448a8` | — | — | DATA | No | Yes |
| `0x326ffc` | CAEScriptAudioEntity::ClearMissionAudio | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876b80` | — | — | INDIRECTION | No | Yes |
| `0x8c8a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEScriptAudioEntity::ClearMissionAudio | CAEScriptAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
