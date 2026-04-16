# Function: `GetMissionAudioLoadingStatus`

> **Qualified Name:** `CAEScriptAudioEntity::GetMissionAudioLoadingStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581324` |
| **Signature** | `UInt8 GetMissionAudioLoadingStatus(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x581324` .. `0x581377` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:314
DWARF DIE: 8ec8db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt8 GetMissionAudioLoadingStatus(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x581324
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: UInt8 GetMissionAudioLoadingStatus(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundLoadingStatus @ 0x32f740 | CAEAudioHardware
 * CALLEE: GetSoundBankLoadingStatus @ 0x32e270 | CAEAudioHardware
 * TYPE: int | int
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEScriptAudioEntity.cpp:314
   DWARF DIE: 8ec8db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt8 GetMissionAudioLoadingStatus(CAEScriptAudioEntity * this, UInt8
   Slot) */

UInt8 __thiscall
CAEScriptAudioEntity::GetMissionAudioLoadingStatus(CAEScriptAudioEntity *this,UInt8 Slot)

{
  int iVar1;
  int iVar2;
  UInt8 UVar3;
  UInt16 BankID;
  
                    /* Unresolved local var: UInt8 LoadingStatus@[???] */
  if ((Slot < 4) && (iVar1 = this->m_MissionSlotSettings[Slot].BankID, -1 < iVar1)) {
    iVar2 = this->m_MissionSlotSettings[Slot].SoundID;
    BankID = (UInt16)iVar1;
    if (-1 < iVar2) {
      UVar3 = CAEAudioHardware::GetSoundLoadingStatus
                        (&AEAudioHardware,BankID,(UInt16)iVar2,Slot + 0x1a);
      return UVar3;
    }
    UVar3 = CAEAudioHardware::GetSoundBankLoadingStatus(&AEAudioHardware,BankID,Slot + 0x1a);
    return UVar3;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581324` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x581324` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x58132c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 3 | `0x58132c` | **CBRANCH** | `` | `(ram, 0x581360, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x581338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x581338` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x581338` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000049, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x581338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58133c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x58133c` | **CBRANCH** | `` | `(ram, 0x581360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x581348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x581348` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x581348` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000069, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x581348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58134c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x58134c` | **CBRANCH** | `` | `(ram, 0x581368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58134c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x581358` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x1000001e, 2), (const, 0x1a, 2)` | Integer addition |
| 18 | `0x58135c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f740, 8), (unique, 0x10000029, 8), (register, 0x4008, 2), (...` | Direct function call |
| 19 | `0x58135c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x58135c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 21 | `0x58135c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x58135c` | **INT_ZEXT** | `(unique, 0x1000001e, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x58135c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x581364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x581364` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x581370` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x10000022, 2), (const, 0x1a, 2)` | Integer addition |
| 27 | `0x581374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e270, 8), (unique, 0x10000031, 8), (register, 0x4008, 2), (...` | Direct function call |
| 28 | `0x581374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x581374` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 30 | `0x581374` | **INT_ZEXT** | `(unique, 0x10000022, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x581374` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 23 | 154 | 131 |
| this | (register, 0x4000, 8) | ? | — | 169 | 173 | 4 |
| UVar3 | (register, 0x4000, 1) | ? | — | 65 | 107 | 42 |
| UVar3 | (register, 0x4000, 1) | ? | — | 53 | 106 | 53 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 126 | 90 |
| BankID | (register, 0x4008, 2) | ? | — | 53 | 154 | 101 |
| Slot | (register, 0x4008, 1) | ? | — | 13 | 180 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x581324 | — |
| block_1 | BlockNode | B1 | 0x581330 | — |
| block_2 | BlockNode | B2 | 0x581360 | — |
| block_3 | BlockNode | B3 | 0x581340 | — |
| block_4 | BlockNode | B4 | 0x581368 | — |
| block_5 | BlockNode | B5 | 0x581350 | — |
| stmt_0 | StmtNode | assignment | 0x581324 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x581324 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x58132c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x58132c | 3 |
| expr_7 | ExprNode | None (ram, 0x581360, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x581338 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x581338 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x581338 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000049, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x581338 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58133c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x58133c | 9 |
| expr_19 | ExprNode | None (ram, 0x581360, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x581348 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x581348 | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x581348 | 12 |
| expr_25 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000069, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x581348 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58134c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x58134c | 15 |
| expr_31 | ExprNode | None (ram, 0x581368, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x58134c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x581358 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 2) (unique, 0x1000001e, 2), (const, 0x1a, 2) | — | — |
| stmt_36 | StmtNode | call | 0x58135c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x32f740, 8), (unique, 0x10000029, 8), (register,... | — | — |
| stmt_38 | StmtNode | return | 0x58135c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x58135c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x58135c | 21 |
| expr_43 | ExprNode | (register, 0x4010, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x58135c | 22 |
| expr_45 | ExprNode | (unique, 0x1000001e, 2) (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x58135c | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | return | 0x581364 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x581364 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x581370 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 2) (unique, 0x10000022, 2), (const, 0x1a, 2) | — | — |
| stmt_54 | StmtNode | call | 0x581374 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x32e270, 8), (unique, 0x10000031, 8), (register,... | — | — |
| stmt_56 | StmtNode | return | 0x581374 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x581374 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x581374 | 30 |
| expr_61 | ExprNode | (unique, 0x10000022, 2) (register, 0x4008, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x581374 | 31 |
| expr_63 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x581324 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x581324 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x58132c | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0x4, 1) | inferred |
| 3 | 0x58132c | if ((unique, 0x1d00, 1)) goto (ram, 0x581360, 1) |  | (ram, 0x581360, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x581338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x581338 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 6 | 0x581338 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000049, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 7 | 0x581338 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x24, 8) | inferred |
| 8 | 0x58133c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x58133c | if ((unique, 0x30c00, 1)) goto (ram, 0x581360, 1) |  | (ram, 0x581360, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x581348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x581348 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x581348 | (unique, 0x10000089, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000069, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x581348 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x28, 8) | inferred |
| 14 | 0x58134c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x58134c | if ((unique, 0x30c00, 1)) goto (ram, 0x581368, 1) |  | (ram, 0x581368, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x58134c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x581358 | (register, 0x4018, 2) = (unique, 0x1000001e, 2) + (const, 0x1a, 2) | (register, 0x4018, 2) | (unique, 0x1000001e, 2), (const, 0x1a, 2) | exact |
| 18 | 0x58135c | (register, 0x4000, 1) = (ram, 0x32f740, 8)((unique, 0x10000029, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x32f740, 8), (unique, 0x10000029, 8), (register, 0x4008, 2),... | inferred |
| 19 | 0x58135c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x58135c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x58135c | (register, 0x4010, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x58135c | (unique, 0x1000001e, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x1000001e, 2) | (register, 0x4008, 1) | inferred |
| 23 | 0x58135c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x581364 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x581364 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x581370 | (register, 0x4010, 2) = (unique, 0x10000022, 2) + (const, 0x1a, 2) | (register, 0x4010, 2) | (unique, 0x10000022, 2), (const, 0x1a, 2) | exact |
| 27 | 0x581374 | (register, 0x4000, 1) = (ram, 0x32e270, 8)((unique, 0x10000031, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x32e270, 8), (unique, 0x10000031, 8), (register, 0x4008, 2),... | inferred |
| 28 | 0x581374 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x581374 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x581374 | (unique, 0x10000022, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x10000022, 2) | (register, 0x4008, 1) | inferred |
| 31 | 0x581374 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x581324\n0x58132c"]
    BB1["Block 1\n0x581330\n0x58133c"]
    BB2["Block 2\n0x581360\n0x581364"]
    BB3["Block 3\n0x581340\n0x58134c"]
    BB4["Block 4\n0x581368\n0x581374"]
    BB5["Block 5\n0x581350\n0x58135c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581324 | 0x58132c | 0 | 2 |
| 1 | 0x581330 | 0x58133c | 1 | 2 |
| 2 | 0x581360 | 0x581364 | 2 | 0 |
| 3 | 0x581340 | 0x58134c | 1 | 2 |
| 4 | 0x581368 | 0x581374 | 1 | 0 |
| 5 | 0x581350 | 0x58135c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x581324\n0x58132f"]
    BB1["Block 1\n0x581330\n0x58133f"]
    BB2["Block 2\n0x581340\n0x58134f"]
    BB3["Block 3\n0x581350\n0x58135f"]
    BB4["Block 4\n0x581360\n0x581367"]
    BB5["Block 5\n0x581368\n0x581377"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x581324 | 0x58132f | 3 |
| 1 | 0x581330 | 0x58133f | 4 |
| 2 | 0x581340 | 0x58134f | 4 |
| 3 | 0x581350 | 0x58135f | 4 |
| 4 | 0x581360 | 0x581367 | 2 |
| 5 | 0x581368 | 0x581377 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32e270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMissionAudioLoadingStatus["GetMissionAudioLoadingStatus"]
    GetMissionAudioLoadingStatus_caller["GetMissionAudioLoadingStatus"]
    GetMissionAudioLoadingStatus_caller --> GetMissionAudioLoadingStatus
    GetSoundLoadingStatus_callee["GetSoundLoadingStatus"]
    GetMissionAudioLoadingStatus -->|"call"| GetSoundLoadingStatus_callee
    GetSoundBankLoadingStatus_callee["GetSoundBankLoadingStatus"]
    GetMissionAudioLoadingStatus -->|"call"| GetSoundBankLoadingStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMissionAudioLoadingStatus` | `CAEScriptAudioEntity` | `0x31bcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundLoadingStatus` | `CAEAudioHardware` | `0x32f740` | `0x58135c` | No | Yes | GetSoundLoadingStatus |
| `GetSoundBankLoadingStatus` | `CAEAudioHardware` | `0x32e270` | `0x581374` | No | Yes | GetSoundBankLoadingStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef18` | — | — | DATA | No | Yes |
| `0x31bcdc` | CAEScriptAudioEntity::GetMissionAudioLoadingStatus | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bc0` | — | — | INDIRECTION | No | Yes |
| `0x8c8bd0` | — | — | DATA | No | Yes |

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
