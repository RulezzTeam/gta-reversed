# Function: `CheckForPause`

> **Qualified Name:** `CAEAmbienceTrackManager::CheckForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bb74` |
| **Signature** | `void CheckForPause(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x56bb74` .. `0x56bbff` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:715
DWARF DIE: 865e81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForPause(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bb74
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void CheckForPause(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAmbienceTrackManager.cpp:715
   DWARF DIE: 865e81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForPause(CAEAmbienceTrackManager * this) */

void __thiscall CAEAmbienceTrackManager::CheckForPause(CAEAmbienceTrackManager *this)

{
  float fScalingFactor;
  
                    /* Unresolved local var: float fFrequencyScalingFactor@[???] */
  fScalingFactor = 0.0;
  if ((!CTimer::m_UserPause) &&
     (fScalingFactor = 0.0, FrontEndMenuManager.m_MainMenu == '\0' && !CTimer::m_CodePause)) {
    fScalingFactor = this->m_fAmbienceFrequencyScalingFactor;
  }
  CAEAudioHardware::SetChannelFrequencyScalingFactor
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
  CAEAudioHardware::SetChannelFrequencyScalingFactor
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bb90` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x56bb90` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x56bb98` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 3 | `0x56bb98` | **CBRANCH** | `` | `(ram, 0x56bbc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bb98` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 5 | `0x56bbbc` | **CBRANCH** | `` | `(ram, 0x56bbc4, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56bbbc` | **INT_EQUAL** | `(unique, 0x1000001f, 1)` | `(ram, 0xd1def9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x56bbbc` | **BOOL_NEGATE** | `(unique, 0x10000020, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 8 | `0x56bbbc` | **BOOL_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000020, 1)` | Boolean AND |
| 9 | `0x56bbbc` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 10 | `0x56bbc0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x56bbc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bbc4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x56bbc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x56bbc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56bbdc` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x10000025, 8), (register, 0x4008, 2), (...` | Direct function call |
| 16 | `0x56bbdc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x56bbdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56bbdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56bbdc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56bbdc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56bbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x56bbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56bbfc` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x1000002d, 8), (register, 0x4008, 2), (...` | Direct function call |
| 24 | `0x56bbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x56bbfc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x56bbfc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56bbfc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 28 | `0x56bbfc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56bbfc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 30 | `0x56bbfc` | **INDIRECT** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56bbfc` | **COPY** | `(ram, 0xd1def9, 1)` | `(ram, 0xd1def9, 1)` | Direct copy/assignment of a value |
| 32 | `0x56bbfc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 217 | 219 | 2 |
| fScalingFactor | (unique, 0x1000004d, 4) | ? | — | 179 | 220 | 41 |
| fScalingFactor | (unique, 0x10000051, 4) | ? | — | 179 | 221 | 42 |
| fScalingFactor | (register, 0x5100, 4) | ? | — | 73 | 179 | 106 |
| fScalingFactor | (register, 0x5100, 4) | ? | — | 55 | 179 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fScalingFactor | (register, 0x5100, 4) | 0x56bbc4 | CALL@0x56bbdc, CALL@0x56bbfc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bb74 | — |
| block_1 | BlockNode | B1 | 0x56bb9c | — |
| block_2 | BlockNode | B2 | 0x56bbc0 | — |
| block_3 | BlockNode | B3 | 0x56bbc4 | — |
| stmt_0 | StmtNode | assignment | 0x56bb90 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bb90 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bb98 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56bb98 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bbc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bb98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 4) (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x56bbbc | 5 |
| expr_11 | ExprNode | None (ram, 0x56bbc4, 1), (unique, 0x10000022, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bbbc | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 1) (ram, 0xd1def9, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bbbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bbbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56bbbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 4) (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | load | 0x56bbc0 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bbc0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bbc4 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (unique, 0x1000004d, 4), (unique, 0x10000051, 4), (regi... | — | — |
| stmt_26 | StmtNode | load | 0x56bbc8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56bbc8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x56bbdc | 15 |
| expr_31 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x10000025, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x56bbdc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56bbdc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56bbdc | 18 |
| expr_37 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56bbdc | 19 |
| expr_39 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56bbdc | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_42 | StmtNode | load | 0x56bbe0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56bbe0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x56bbfc | 23 |
| expr_47 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x1000002d, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_48 | StmtNode | return | 0x56bbfc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56bbfc | 25 |
| expr_51 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56bbfc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56bbfc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x56bbfc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56bbfc | 29 |
| expr_59 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x56bbfc | 30 |
| expr_61 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56bbfc | 31 |
| expr_63 | ExprNode | (ram, 0xd1def9, 1) (ram, 0xd1def9, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x56bbfc | 32 |
| expr_65 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bb90 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x56bb90 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x56bb98 | (unique, 0x31300, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc594, 1) | inferred |
| 3 | 0x56bb98 | if ((unique, 0x31300, 1)) goto (ram, 0x56bbc4, 1) |  | (ram, 0x56bbc4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x56bb98 | (unique, 0x1000004d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000004d, 4) | (register, 0x5100, 4) | inferred |
| 5 | 0x56bbbc | if ((unique, 0x10000022, 1)) goto (ram, 0x56bbc4, 1) |  | (ram, 0x56bbc4, 1), (unique, 0x10000022, 1) | inferred |
| 6 | 0x56bbbc | (unique, 0x1000001f, 1) = int_equal((ram, 0xd1def9, 1), (const, 0x0, 1)) | (unique, 0x1000001f, 1) | (ram, 0xd1def9, 1), (const, 0x0, 1) | inferred |
| 7 | 0x56bbbc | (unique, 0x10000020, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000020, 1) | (ram, 0xcdc595, 1) | inferred |
| 8 | 0x56bbbc | (unique, 0x10000022, 1) = bool_and((unique, 0x1000001f, 1), (unique, 0x10000020, 1)) | (unique, 0x10000022, 1) | (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | inferred |
| 9 | 0x56bbbc | (unique, 0x10000051, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000051, 4) | (register, 0x5100, 4) | inferred |
| 10 | 0x56bbc0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x56bbc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x56bbc4 | (register, 0x5100, 4) = phi((unique, 0x1000004d, 4), (unique, 0x10000051, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000004d, 4), (unique, 0x10000051, 4), (register, 0x5100... | inferred |
| 13 | 0x56bbc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x56bbc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x56bbdc | (ram, 0x32e110, 8)((unique, 0x10000025, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5100, 4)) |  | (ram, 0x32e110, 8), (unique, 0x10000025, 8), (register, 0x4008, 2),... | inferred |
| 16 | 0x56bbdc | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x56bbdc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x49, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x49, 4) | inferred |
| 18 | 0x56bbdc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x49, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x49, 4) | inferred |
| 19 | 0x56bbdc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x49, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x49, 4) | inferred |
| 20 | 0x56bbdc | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 21 | 0x56bbe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x56bbe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x56bbfc | (ram, 0x32e110, 8)((unique, 0x1000002d, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5100, 4)) |  | (ram, 0x32e110, 8), (unique, 0x1000002d, 8), (register, 0x4008, 2),... | inferred |
| 24 | 0x56bbfc | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x56bbfc | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x56bbfc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x65, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x65, 4) | inferred |
| 27 | 0x56bbfc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 28 | 0x56bbfc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x65, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x65, 4) | inferred |
| 29 | 0x56bbfc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 30 | 0x56bbfc | (ram, 0xd1def9, 1) = indirect((ram, 0xd1def9, 1), (const, 0x65, 4)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1), (const, 0x65, 4) | inferred |
| 31 | 0x56bbfc | (ram, 0xd1def9, 1) = copy((ram, 0xd1def9, 1)) | (ram, 0xd1def9, 1) | (ram, 0xd1def9, 1) | inferred |
| 32 | 0x56bbfc | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56bb74\n0x56bb98"]
    BB1["Block 1\n0x56bb9c\n0x56bbbc"]
    BB2["Block 2\n0x56bbc0\n0x56bbc0"]
    BB3["Block 3\n0x56bbc4\n0x56bbfc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bb74 | 0x56bb98 | 0 | 2 |
| 1 | 0x56bb9c | 0x56bbbc | 1 | 2 |
| 2 | 0x56bbc0 | 0x56bbc0 | 1 | 1 |
| 3 | 0x56bbc4 | 0x56bbfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56bb74\n0x56bb9b"]
    BB1["Block 1\n0x56bb9c\n0x56bbbf"]
    BB2["Block 2\n0x56bbc0\n0x56bbc3"]
    BB3["Block 3\n0x56bbc4\n0x56bbff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bb74 | 0x56bb9b | 10 |
| 1 | 0x56bb9c | 0x56bbbf | 9 |
| 2 | 0x56bbc0 | 0x56bbc3 | 1 |
| 3 | 0x56bbc4 | 0x56bbff | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e110, 8) |
| call_arg | callee: (ram, 0x32e110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForPause["CheckForPause"]
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    CheckForPause -->|"call"| SetChannelFrequencyScalingFactor_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    CheckForPause -->|"call"| SetChannelFrequencyScalingFactor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56bbdc` | No | Yes | SetChannelFrequencyScalingFactor |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56bbfc` | No | Yes | SetChannelFrequencyScalingFactor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8761f8` | — | — | INDIRECTION | No | Yes |
| `0x8c6560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEAmbienceTrackManager::CheckForPause | CAEAmbienceTrackManager | WRITE | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

