# Function: `GetSoundAndBankIDsForScriptedSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSoundAndBankIDsForScriptedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576f1c` |
| **Signature** | `Bool8 GetSoundAndBankIDsForScriptedSpeech(CAEPedSpeechAudioEntity * this, tAudioEvent ScriptID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x576f1c` .. `0x576f87` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2238
DWARF DIE: 8c31df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 GetSoundAndBankIDsForScriptedSpeech(CAEPedSpeechAudioEntity * this, tAudioEvent ScriptID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x576f1c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 GetSoundAndBankIDsForScriptedSpeech(CAEPedSpeechAudioEntity * this, tAudioEvent ScriptID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBankAndSoundFromScriptSlotAudioEvent @ 0x32bc40 | CAEAudioUtility
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* AEPedSpeechAudioEntity.cpp:2238
   DWARF DIE: 8c31df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 GetSoundAndBankIDsForScriptedSpeech(CAEPedSpeechAudioEntity *
   this, tAudioEvent ScriptID) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::GetSoundAndBankIDsForScriptedSpeech
          (CAEPedSpeechAudioEntity *this,tAudioEvent ScriptID)

{
  bool bVar1;
  uint local_24;
  uint local_18;
  tAudioEvent tStack_14;
  
                    /* Unresolved local var: int BankID@[???]
                       Unresolved local var: int SoundID@[???] */
  this->m_SoundID = -1;
  this->m_BankID = -1;
  local_18 = 0xffffffff;
  local_24 = 0xffffffff;
  tStack_14 = ScriptID;
  CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent
            (&tStack_14,(int *)&local_18,(int *)&local_24,-1);
  bVar1 = -1 < (int)(local_24 | local_18);
  if (bVar1) {
    this->m_BankID = (Int16)local_18;
    this->m_SoundID = (Int16)local_24;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x576f34` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x576f34` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x576f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 4 | `0x576f38` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x576f3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x576f40` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x576f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x576f4c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x576f50` | **CALL** | `` | `(ram, 0x32bc40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8), (...` | Direct function call |
| 10 | `0x576f50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x576f50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x576f50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000067, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x576f50` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 14 | `0x576f50` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x576f50` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x576f5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| 17 | `0x576f60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000007b, 4)` | Signed integer less-than (<) |
| 18 | `0x576f60` | **CBRANCH** | `` | `(ram, 0x576f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x576f60` | **CAST** | `(unique, 0x1000007b, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 20 | `0x576f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 21 | `0x576f68` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x576f68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x576f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x576f6c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x576f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x576f70` | **BRANCH** | `` | `(ram, 0x576f78, 1)` | Unconditional jump to target address |
| 27 | `0x576f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x576f84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x30c00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 139 | 143 | 4 |
| tStack_14 | (unique, 0x10000067, 4) | ? | — | 132 | 145 | 13 |
| tStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 132 | 132 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 23 | 131 | 108 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 46 | 131 | 85 |
| bVar1 | (unique, 0x30c00, 1) | ? | — | 50 | 94 | 44 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 37 | 129 | 92 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 46 | 129 | 83 |
| ScriptID | (register, 0x4008, 4) | ? | — | 145 | 145 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| ScriptID | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x576f1c | — |
| block_1 | BlockNode | B1 | 0x576f64 | — |
| block_2 | BlockNode | B2 | 0x576f78 | — |
| stmt_0 | StmtNode | store | 0x576f34 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x576f34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x576f34 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_6 | StmtNode | store | 0x576f34 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x576f38 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x576f3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x576f40 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x576f44 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x576f4c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | call | 0x576f50 | 9 |
| expr_19 | ExprNode | None (ram, 0x32bc40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x576f50 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x576f50 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x576f50 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000067, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x576f50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 4) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x576f50 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x576f50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x576f5c | 16 |
| expr_33 | ExprNode | (unique, 0x5a100, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x576f60 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000007b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x576f60 | 18 |
| expr_37 | ExprNode | None (ram, 0x576f74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x576f60 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x5a100, 4) | — | — |
| stmt_40 | StmtNode | store | 0x576f68 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x576f68 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x576f68 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_46 | StmtNode | store | 0x576f6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x576f6c | 24 |
| expr_49 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x576f6c | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x576f70 | 26 |
| expr_53 | ExprNode | None (ram, 0x576f78, 1) | — | — |
| stmt_54 | StmtNode | return | 0x576f84 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x576f84 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576f34 | *((unique, 0x10000057, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0xffff, 2) | exact |
| 1 | 0x576f34 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 2 | 0x576f34 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 3 | 0x576f34 | *((unique, 0x1000005f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0xffff, 2) | exact |
| 4 | 0x576f38 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x576f3c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 6 | 0x576f40 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 7 | 0x576f44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 8 | 0x576f4c | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x576f50 | (ram, 0x32bc40, 8)((register, 0x4000, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (const, 0xffffffff, 4)) |  | (ram, 0x32bc40, 8), (register, 0x4000, 8), (unique, 0x1000006b, 8),... | inferred |
| 10 | 0x576f50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x27, 4) | inferred |
| 11 | 0x576f50 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | inferred |
| 12 | 0x576f50 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000067, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000067, 4), (const, 0x27, 4) | inferred |
| 13 | 0x576f50 | (unique, 0x10000067, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000067, 4) | (register, 0x4008, 4) | inferred |
| 14 | 0x576f50 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x576f50 | (unique, 0x10000073, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000073, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x576f5c | (unique, 0x5a100, 4) = int_or((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe8, 4)) | (unique, 0x5a100, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 17 | 0x576f60 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000007b, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000007b, 4) | inferred |
| 18 | 0x576f60 | if ((unique, 0x30c00, 1)) goto (ram, 0x576f74, 1) |  | (ram, 0x576f74, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x576f60 | (unique, 0x1000007b, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000007b, 4) | (unique, 0x5a100, 4) | inferred |
| 20 | 0x576f68 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 21 | 0x576f68 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 4) | inferred |
| 22 | 0x576f68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 23 | 0x576f6c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x576f6c | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 25 | 0x576f6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 26 | 0x576f70 | branch((ram, 0x576f78, 1)) |  | (ram, 0x576f78, 1) | inferred |
| 27 | 0x576f84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x576f84 | (register, 0x4000, 1) = copy((unique, 0x30c00, 1)) | (register, 0x4000, 1) | (unique, 0x30c00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x576f1c\n0x576f60"]
    BB1["Block 1\n0x576f64\n0x576f70"]
    BB2["Block 2\n0x576f78\n0x576f84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576f1c | 0x576f60 | 0 | 2 |
| 1 | 0x576f64 | 0x576f70 | 1 | 1 |
| 2 | 0x576f78 | 0x576f84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x576f1c\n0x576f63"]
    BB1["Block 1\n0x576f64\n0x576f73"]
    BB2["Block 2\n0x576f74\n0x576f77"]
    BB3["Block 3\n0x576f78\n0x576f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x576f1c | 0x576f63 | 18 |
| 1 | 0x576f64 | 0x576f73 | 4 |
| 2 | 0x576f74 | 0x576f77 | 1 |
| 3 | 0x576f78 | 0x576f87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | ScriptID | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (ram, 0x32bc40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundAndBankIDsForScriptedSpeech["GetSoundAndBankIDsForScriptedSpeech"]
    GetBankAndSoundFromScriptSlotAudioEvent_callee["GetBankAndSoundFromScriptSlotAudioEvent"]
    GetSoundAndBankIDsForScriptedSpeech -->|"call"| GetBankAndSoundFromScriptSlotAudioEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBankAndSoundFromScriptSlotAudioEvent` | `CAEAudioUtility` | `0x32bc40` | `0x576f50` | No | Yes | GetBankAndSoundFromScriptSlotAudioEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767e0` | — | — | INDIRECTION | No | Yes |
| `0x8c7c90` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
