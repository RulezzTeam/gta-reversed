# Function: `PlayTrack`

> **Qualified Name:** `CAEStreamThread::PlayTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586fe0` |
| **Signature** | `void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x586fe0` .. `0x5870a7` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:257
DWARF DIE: 901411
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586fe0
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRemovedTrack @ 0x328210 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CAEStreamThread * | CAEStreamThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:257
   DWARF DIE: 901411
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayTrack(CAEStreamThread * this, uint TrackID, int NextTrackID,
   uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack) */

void __thiscall
CAEStreamThread::PlayTrack
          (CAEStreamThread *this,uint TrackID,int NextTrackID,uint StartOffsetMs,char TrackFlags,
          bool bUserTrack,bool bUserNextTrack)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = IsRemovedTrack(TrackID);
  if (bVar1) {
    return;
  }
  OS_MutexObtain(this->m_mutex);
  uVar2 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[4])();
  if ((ulong)uVar2 == 0xfffffffffffffffe) {
    (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[8])();
  }
  this->m_startOffsetMs = StartOffsetMs;
  this->m_nextTrackID = NextTrackID;
  this->m_trackID = TrackID;
  this->m_trackFlags = TrackFlags;
  this->m_bUserTrack = bUserTrack;
  this->m_bUserNextTrack = bUserNextTrack;
  this->m_bNeedService = true;
  OS_MutexRelease(this->m_mutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587018` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328210, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x58701c` | **CBRANCH** | `` | `(ram, 0x587038, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x587034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x587038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x587038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x587044` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x587048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x587048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58704c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 9 | `0x58704c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58704c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x587050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x587054` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x587054` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x587058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8)` | Integer equality comparison (==) |
| 16 | `0x58705c` | **CBRANCH** | `` | `(ram, 0x587070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x587060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x587060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x587064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 20 | `0x587064` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x587064` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x587068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x587068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x58706c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x587074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 26 | `0x587074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 27 | `0x587074` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x587074` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x587078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 30 | `0x587078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 32 | `0x58707c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x587080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 34 | `0x587080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x587084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 36 | `0x587084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x587088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x587088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58708c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x58708c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5870a4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x5870a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 94 | 255 | 161 |
| NextTrackID | (register, 0x4010, 4) | ? | — | 122 | 122 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| TrackID | (register, 0x4008, 4) | ? | — | 43 | 124 | 81 |
| TrackFlags | (register, 0x4020, 1) | ? | — | 127 | 127 | 0 |
| StartOffsetMs | (register, 0x4018, 4) | ? | — | 120 | 120 | 0 |
| bUserNextTrack | (register, 0x4030, 1) | ? | — | 133 | 133 | 0 |
| bUserTrack | (register, 0x4028, 1) | ? | — | 130 | 130 | 0 |
| this | (register, 0x4000, 8) | ? | — | 414 | 426 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NextTrackID | int | 1 |
| TrackID | uint | 1 |
| TrackFlags | char | 1 |
| StartOffsetMs | uint | 1 |
| bUserNextTrack | bool | 1 |
| bUserTrack | bool | 1 |
| this | CAEStreamThread * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586fe0 | — |
| block_1 | BlockNode | B1 | 0x587038 | — |
| block_2 | BlockNode | B2 | 0x587060 | — |
| block_3 | BlockNode | B3 | 0x587070 | — |
| block_4 | BlockNode | B4 | 0x587020 | — |
| stmt_0 | StmtNode | call | 0x587018 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328210, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x58701c | 1 |
| expr_3 | ExprNode | None (ram, 0x587038, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x587034 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x587038 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x587038 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x587044 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x587048 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587048 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x58704c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58704c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58704c | 10 |
| expr_21 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x587050 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x587050 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x587054 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x587054 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x587058 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x58705c | 16 |
| expr_33 | ExprNode | None (ram, 0x587070, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x587060 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x587060 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x587064 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x587064 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x587064 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x587068 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x587068 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x58706c | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | store | 0x587074 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | store | 0x587074 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x587074 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x587074 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | store | 0x587078 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x587078 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x58707c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x58707c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | store | 0x587080 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x587080 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_70 | StmtNode | store | 0x587084 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x587084 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | store | 0x587088 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x587088 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | load | 0x58708c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58708c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5870a4 | 41 |
| expr_83 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x5870a4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587018 | (register, 0x4000, 1) = (ram, 0x328210, 8)((register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x328210, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x58701c | if ((register, 0x4000, 1)) goto (ram, 0x587038, 1) |  | (ram, 0x587038, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x587034 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x587038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x587038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x587044 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x587048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x587048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x58704c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 9 | 0x58704c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x58704c | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x587050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x587050 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 13 | 0x587054 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 14 | 0x587054 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x587058 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 16 | 0x58705c | if ((register, 0x108, 1)) goto (ram, 0x587070, 1) |  | (ram, 0x587070, 1), (register, 0x108, 1) | inferred |
| 17 | 0x587060 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x587060 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x587064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 20 | 0x587064 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x587064 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x587068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x587068 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x58706c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 25 | 0x587074 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 26 | 0x587074 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 27 | 0x587074 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 28 | 0x587074 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x587078 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 30 | 0x587078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x58707c | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 32 | 0x58707c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 33 | 0x587080 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 34 | 0x587080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 35 | 0x587084 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 36 | 0x587084 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 37 | 0x587088 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x587088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 39 | 0x58708c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x58708c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5870a4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x5870a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x586fe0\n0x58701c"]
    BB1["Block 1\n0x587038\n0x58705c"]
    BB2["Block 2\n0x587060\n0x58706c"]
    BB3["Block 3\n0x587070\n0x5870a4"]
    BB4["Block 4\n0x587020\n0x587034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586fe0 | 0x58701c | 0 | 2 |
| 1 | 0x587038 | 0x58705c | 1 | 2 |
| 2 | 0x587060 | 0x58706c | 1 | 1 |
| 3 | 0x587070 | 0x5870a4 | 2 | 0 |
| 4 | 0x587020 | 0x587034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x586fe0\n0x58701f"]
    BB1["Block 1\n0x587020\n0x587037"]
    BB2["Block 2\n0x587038\n0x58705f"]
    BB3["Block 3\n0x587060\n0x58706f"]
    BB4["Block 4\n0x587070\n0x5870a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586fe0 | 0x58701f | 16 |
| 1 | 0x587020 | 0x587037 | 6 |
| 2 | 0x587038 | 0x58705f | 10 |
| 3 | 0x587060 | 0x58706f | 4 |
| 4 | 0x587070 | 0x5870a7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NextTrackID | int |
| parameter | TrackID | uint |
| parameter | TrackFlags | char |
| parameter | StartOffsetMs | uint |
| parameter | bUserNextTrack | bool |
| parameter | bUserTrack | bool |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328210, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTrack["PlayTrack"]
    PlayTrack_caller["PlayTrack"]
    PlayTrack_caller --> PlayTrack
    IsRemovedTrack_callee["IsRemovedTrack"]
    PlayTrack -->|"call"| IsRemovedTrack_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    PlayTrack -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    PlayTrack --->|"indirect"| None_callee
    None_callee[""]
    PlayTrack --->|"indirect"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    PlayTrack -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTrack` | `CAEStreamThread` | `0x321c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRemovedTrack` | `—` | `0x328210` | `0x587018` | No | Yes | IsRemovedTrack |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x587044` | No | Yes | OS_MutexObtain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x587054` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x58706c` | Yes | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x5870a4` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ec0` | — | — | DATA | No | Yes |
| `0x321c2c` | CAEStreamThread::PlayTrack | CAEStreamThread | COMPUTED_CALL | Yes | Yes |
| `0x876f70` | — | — | INDIRECTION | No | Yes |
| `0x8c9a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEStreamThread::PlayTrack | CAEStreamThread | WRITE | Yes | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

