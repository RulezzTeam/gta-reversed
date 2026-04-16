# Function: `StopPlaybackWithIndex`

> **Qualified Name:** `CVehicleRecording::StopPlaybackWithIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb1f0` |
| **Signature** | `void StopPlaybackWithIndex(Int32 C)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4eb1f0` .. `0x4eb2bf` |

## Function Metadata

**Comment:**

record.cpp:479
DWARF DIE: 5c9b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eb1f0
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void StopPlaybackWithIndex(Int32 C)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:479
   DWARF DIE: 5c9b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::StopPlaybackWithIndex(Int32 C)

{
  UInt8 UVar1;
  int iVar2;
  
  if (pVehicleForPlayback[C] != (CVehicle *)0x0) {
    (pVehicleForPlayback[C]->AutoPilot).RecordingNumber = -1;
    (pVehicleForPlayback[C]->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(pVehicleForPlayback[C]->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
  }
  pVehicleForPlayback[C] = (CVehicle *)0x0;
  pPlaybackBuffer[C] = (UInt8 *)0x0;
  iVar2 = PlayBackStreamingIndex[C];
  PlaybackBufferSize[C] = 0;
  UVar1 = StreamingArray[iVar2].NumTimesUsed;
  bPlaybackGoingOn[C] = false;
  UVar1 = UVar1 + 0xff;
  StreamingArray[iVar2].NumTimesUsed = UVar1;
  if (UVar1 != '\0') {
    return;
  }
  CMemoryMgr::Free(StreamingArray[iVar2].pRecordingData);
  StreamingArray[iVar2].pRecordingData = (UInt8 *)0x0;
  CStreaming::RemoveModel(iVar2 + 0x649b);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4eb208` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4eb208` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4eb208` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4eb208` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4eb20c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4eb20c` | **CBRANCH** | `` | `(ram, 0x4eb228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4eb214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 13 | `0x4eb214` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4050, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4eb214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4eb218` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x4eb218` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4eb218` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4eb21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4eb21c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4eb21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4eb220` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000168, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 22 | `0x4eb220` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x4eb224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 24 | `0x4eb224` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4eb224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4eb224` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 27 | `0x4eb240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x4eb240` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4eb240` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4eb244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x4eb244` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4eb244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4eb250` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x4eb250` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xa97730, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4eb250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4eb250` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4eb250` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4eb250` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4eb250` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4eb260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4eb260` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4eb260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4eb270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4eb270` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4eb270` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000070, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4eb270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4eb278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4eb278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x4eb278` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4eb27c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 51 | `0x4eb284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 52 | `0x4eb284` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4eb284` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000080, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4eb284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4eb288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x4eb288` | **CBRANCH** | `` | `(ram, 0x4eb298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4eb294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4eb2a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4eb2a0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4eb2a0` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x10000050, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4eb2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4eb2a4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x4eb2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x4eb2a8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4eb2a8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4eb2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4eb2b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (const, 0x649b, 4)` | Integer addition |
| 68 | `0x4eb2bc` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 69 | `0x4eb2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 96 | 233 | 137 |
| UVar1 | (unique, 0x78c00, 1) | ? | — | 113 | 233 | 120 |
| C | (register, 0x4000, 4) | ? | — | 23 | 292 | 269 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 76 | 296 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| C | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eb1f0 | — |
| block_1 | BlockNode | B1 | 0x4eb210 | — |
| block_2 | BlockNode | B2 | 0x4eb228 | — |
| block_3 | BlockNode | B3 | 0x4eb298 | — |
| block_4 | BlockNode | B4 | 0x4eb28c | — |
| stmt_0 | StmtNode | assignment | 0x4eb204 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eb204 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4eb204 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eb204 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eb204 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4eb204 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eb208 | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4eb208 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eb208 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eb208 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_20 | StmtNode | assignment | 0x4eb20c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4eb20c | 11 |
| expr_23 | ExprNode | None (ram, 0x4eb228, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x4eb214 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eb214 | 13 |
| expr_27 | ExprNode | (unique, 0x10000120, 8) (register, 0x4050, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4eb214 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0xa0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4eb218 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eb218 | 16 |
| expr_33 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eb218 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x4eb21c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eb21c | 19 |
| expr_39 | ExprNode | (unique, 0x10000130, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4eb21c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eb220 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000168, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eb220 | 22 |
| expr_45 | ExprNode | (unique, 0x10000168, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4eb224 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4eb224 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4eb224 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x64, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4eb224 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4eb240 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4eb240 | 28 |
| expr_57 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4eb240 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | store | 0x4eb244 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4eb244 | 31 |
| expr_63 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eb244 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x4eb250 | 33 |
| expr_67 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eb250 | 34 |
| expr_69 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xa97730, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eb250 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x4eb250 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (unique, 0x4d100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eb250 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 8) (unique, 0x4d100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4eb250 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (unique, 0x4d100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4eb250 | 39 |
| expr_79 | ExprNode | (register, 0x4098, 8) (unique, 0x4d100, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4eb260 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eb260 | 41 |
| expr_83 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4eb260 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x4eb270 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4eb270 | 44 |
| expr_89 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4eb270 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000070, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x4eb270 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eb278 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | store | 0x4eb278 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4eb278 | 49 |
| expr_99 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa976e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4eb27c | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_102 | StmtNode | store | 0x4eb284 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4eb284 | 52 |
| expr_105 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4eb284 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000080, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x4eb284 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eb288 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x4eb288 | 56 |
| expr_113 | ExprNode | None (ram, 0x4eb298, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | return | 0x4eb294 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4eb2a0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4eb2a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4eb2a0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000050, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4eb2a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4eb2a4 | 62 |
| expr_125 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4eb2a8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4eb2a8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4eb2a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000060, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x4eb2a8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eb2b4 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (const, 0x649b, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4eb2bc | 68 |
| expr_137 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | return | 0x4eb2bc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4eb204 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x4eb208 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4eb208 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4eb208 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 9 | 0x4eb208 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4eb20c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4eb20c | if ((unique, 0x31600, 1)) goto (ram, 0x4eb228, 1) |  | (ram, 0x4eb228, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4eb214 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 13 | 0x4eb214 | (unique, 0x10000120, 8) = ptrsub((register, 0x4050, 8), (const, 0x4c0, 8)) | (unique, 0x10000120, 8) | (register, 0x4050, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x4eb214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0xa0, 8) | inferred |
| 15 | 0x4eb218 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x4eb218 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 17 | 0x4eb218 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4eb21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4eb21c | (unique, 0x10000130, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4eb21c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x64, 8) | inferred |
| 21 | 0x4eb220 | (unique, 0x24300, 4) = int_and((unique, 0x10000168, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x10000168, 4), (const, 0xfffffffb, 4) | inferred |
| 22 | 0x4eb220 | (unique, 0x10000168, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000168, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x4eb224 | *((unique, 0xc000, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | exact |
| 24 | 0x4eb224 | (unique, 0x10000140, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4eb224 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x64, 8) | inferred |
| 26 | 0x4eb224 | (unique, 0x1000016c, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000016c, 4) | (unique, 0x24300, 4) | inferred |
| 27 | 0x4eb240 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x4eb240 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 29 | 0x4eb240 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4eb244 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 31 | 0x4eb244 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 32 | 0x4eb244 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4eb250 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x4eb250 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xa97730, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xa97730, 8) | inferred |
| 35 | 0x4eb250 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4eb250 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 37 | 0x4eb250 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 38 | 0x4eb250 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 39 | 0x4eb250 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 40 | 0x4eb260 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x4eb260 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 42 | 0x4eb260 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4eb270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4eb270 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 45 | 0x4eb270 | (unique, 0x100000e0, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000070, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4eb270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x14, 8) | inferred |
| 47 | 0x4eb278 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4eb278 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 49 | 0x4eb278 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 50 | 0x4eb27c | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 51 | 0x4eb284 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 52 | 0x4eb284 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 53 | 0x4eb284 | (unique, 0x100000f0, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000080, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 54 | 0x4eb284 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x14, 8) | inferred |
| 55 | 0x4eb288 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x78c00, 1), (const, 0x0, 1) | inferred |
| 56 | 0x4eb288 | if ((unique, 0x31500, 1)) goto (ram, 0x4eb298, 1) |  | (ram, 0x4eb298, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x4eb294 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4eb2a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4eb2a0 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 60 | 0x4eb2a0 | (unique, 0x10000100, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000050, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4eb2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4eb2a4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4eb2a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x4eb2a8 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 65 | 0x4eb2a8 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000060, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 66 | 0x4eb2a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4eb2b4 | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (const, 0x649b, 4) | exact |
| 68 | 0x4eb2bc | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 69 | 0x4eb2bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb1f0\n0x4eb20c"]
    BB1["Block 1\n0x4eb210\n0x4eb224"]
    BB2["Block 2\n0x4eb228\n0x4eb288"]
    BB3["Block 3\n0x4eb298\n0x4eb2bc"]
    BB4["Block 4\n0x4eb28c\n0x4eb294"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb1f0 | 0x4eb20c | 0 | 2 |
| 1 | 0x4eb210 | 0x4eb224 | 1 | 1 |
| 2 | 0x4eb228 | 0x4eb288 | 2 | 2 |
| 3 | 0x4eb298 | 0x4eb2bc | 1 | 0 |
| 4 | 0x4eb28c | 0x4eb294 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb1f0\n0x4eb20f"]
    BB1["Block 1\n0x4eb210\n0x4eb227"]
    BB2["Block 2\n0x4eb228\n0x4eb28b"]
    BB3["Block 3\n0x4eb28c\n0x4eb297"]
    BB4["Block 4\n0x4eb298\n0x4eb2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4eb1f0 | 0x4eb20f | 8 |
| 1 | 0x4eb210 | 0x4eb227 | 6 |
| 2 | 0x4eb228 | 0x4eb28b | 25 |
| 3 | 0x4eb28c | 0x4eb297 | 3 |
| 4 | 0x4eb298 | 0x4eb2bf | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | C | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPlaybackWithIndex["StopPlaybackWithIndex"]
    StopPlaybackWithIndex_caller["StopPlaybackWithIndex"]
    StopPlaybackWithIndex_caller --> StopPlaybackWithIndex
    Free_callee["Free"]
    StopPlaybackWithIndex -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    StopPlaybackWithIndex -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopPlaybackWithIndex` | `CVehicleRecording` | `0x32a5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4eb2a4` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4eb2bc` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946390` | — | — | DATA | No | Yes |
| `0x32a5cc` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726f0` | — | — | INDIRECTION | No | Yes |
| `0x8b7d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

