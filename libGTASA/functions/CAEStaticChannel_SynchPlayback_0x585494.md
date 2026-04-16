# Function: `SynchPlayback`

> **Qualified Name:** `CAEStaticChannel::SynchPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585494` |
| **Signature** | `void SynchPlayback(CAEStaticChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x585494` .. `0x585557` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:349
DWARF DIE: 8f982f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SynchPlayback(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585494
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void SynchPlayback(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: Play @ 0x3315d0 | OALSource
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:349
   DWARF DIE: 8f982f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SynchPlayback(CAEStaticChannel * this) */

void __thiscall CAEStaticChannel::SynchPlayback(CAEStaticChannel *this)

{
  Bool8 BVar1;
  uint32 uVar2;
  bool bVar3;
  OALSource *pOVar4;
  
  pOVar4 = (this->super_CAEAudioChannel).oalSource;
  if (((pOVar4 != (OALSource *)0x0) && ((this->super_CAEAudioChannel).field_0x35 != '\0')) &&
     ((this->super_CAEAudioChannel).m_bPaused == '\0')) {
    if ((this->super_CAEAudioChannel).field_0x34 != '\0') {
      OALSource::SetVolume(pOVar4,0.0);
      bVar3 = CAESmoothFadeThread::RequestFade
                        (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,
                         (this->super_CAEAudioChannel).m_fVol,-2,false);
      if (!bVar3) {
        OALSource::SetVolume
                  ((this->super_CAEAudioChannel).oalSource,(this->super_CAEAudioChannel).m_fVol);
      }
    }
    pOVar4 = (this->super_CAEAudioChannel).oalSource;
    BVar1 = (this->super_CAEAudioChannel).m_bLooping;
                    /* Begin: inline void SetLooping(OALSource * this, bool looping) */
    OALSource::ObtainSource(pOVar4);
    if (pOVar4->type != OST_Preloop) {
      alSourcei(*(ALuint *)&(pOVar4->super_OALBase).field_0xc,0x1007,(uint)(BVar1 != '\0'));
    }
    OALSource::Play((this->super_CAEAudioChannel).oalSource);
    uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->super_CAEAudioChannel).field_0x35 = 0;
    this->m_dwPlayStartTime = uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5854a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5854a8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5854a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5854ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5854ac` | **CBRANCH** | `` | `(ram, 0x585548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5854b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5854b0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5854b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5854b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5854b4` | **CBRANCH** | `` | `(ram, 0x585548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5854b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5854b8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5854b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5854bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x5854bc` | **CBRANCH** | `` | `(ram, 0x585548, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5854c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x5854c0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5854c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5854c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5854c4` | **CBRANCH** | `` | `(ram, 0x5854fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5854cc` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 21 | `0x5854cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5854d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5854d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5854d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5854d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5854d8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5854d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5854e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x10000044, 8), (register, 0x4008, 8), (...` | Direct function call |
| 29 | `0x5854e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5854e8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5854ec` | **CBRANCH** | `` | `(ram, 0x5854fc, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5854ec` | **BOOL_NEGATE** | `(unique, 0x10000042, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x5854f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5854f0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5854f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5854f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5854f4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5854f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5854f8` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 40 | `0x5854f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5854fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5854fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5854fc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5854fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x585500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x585500` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x585500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x585508` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 49 | `0x585508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x58550c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x58550c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x585510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 53 | `0x585514` | **CBRANCH** | `` | `(ram, 0x58552c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x585518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 55 | `0x585518` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x585518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x585518` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x58551c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x585528` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regist...` | Direct function call |
| 60 | `0x585528` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x585528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x58552c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x58552c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x58552c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58552c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x585530` | **CALL** | `` | `(ram, 0x3315d0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x585530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x585530` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x585540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x585540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x585540` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x585540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x585544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000194, 4)` | Store value to memory address |
| 74 | `0x585544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x585544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x585548` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x585554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x585554` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 470 | 497 | 27 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 86 | 113 | 27 |
| uVar2 | (unique, 0x10000194, 4) | ? | — | 138 | 511 | 373 |
| bVar3 | (register, 0x4000, 1) | ? | — | 67 | 455 | 388 |
| pOVar4 | (register, 0x4000, 8) | ? | — | 24 | 49 | 25 |
| pOVar4 | (register, 0x40a0, 8) | ? | — | 84 | 491 | 407 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585494 | — |
| block_1 | BlockNode | B1 | 0x5854b0 | — |
| block_2 | BlockNode | B2 | 0x5854b8 | — |
| block_3 | BlockNode | B3 | 0x5854c0 | — |
| block_4 | BlockNode | B4 | 0x5854c8 | — |
| block_5 | BlockNode | B5 | 0x5854f0 | — |
| block_6 | BlockNode | B6 | 0x5854fc | — |
| block_7 | BlockNode | B7 | 0x585518 | — |
| block_8 | BlockNode | B8 | 0x58552c | — |
| block_9 | BlockNode | B9 | 0x585548 | — |
| stmt_0 | StmtNode | load | 0x5854a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5854a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5854a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5854ac | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5854ac | 4 |
| expr_9 | ExprNode | None (ram, 0x585548, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5854b0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5854b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5854b0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x35, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5854b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5854b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x585548, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5854b8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5854b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5854b8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5854bc | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5854bc | 14 |
| expr_29 | ExprNode | None (ram, 0x585548, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5854c0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5854c0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5854c0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5854c4 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5854c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5854fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5854cc | 20 |
| expr_41 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5854cc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5854d4 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5854d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5854d4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5854d8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5854d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5854d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5854e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x10000044, 8), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x5854e8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5854e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5854ec | 31 |
| expr_63 | ExprNode | None (ram, 0x5854fc, 1), (unique, 0x10000042, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5854ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000042, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5854f0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5854f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5854f0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5854f4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5854f4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5854f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5854f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5854f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5854fc | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5854fc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5854fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5854fc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x585500 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x585500 | 46 |
| expr_93 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x585500 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | call | 0x585508 | 48 |
| expr_97 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x585508 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | load | 0x58550c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58550c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x585510 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x585514 | 53 |
| expr_107 | ExprNode | None (ram, 0x58552c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x585518 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x585518 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x585518 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x585518 | 57 |
| expr_115 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58551c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x585528 | 59 |
| expr_119 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x585528 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 4) (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x585528 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | load | 0x58552c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58552c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58552c | 64 |
| expr_129 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58552c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x585530 | 66 |
| expr_133 | ExprNode | None (ram, 0x3315d0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x585530 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x585530 | 68 |
| expr_137 | ExprNode | (unique, 0x10000194, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | store | 0x585540 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x585540 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x585540 | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x585540 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8), (const, 0x35, 8) | — | — |
| stmt_146 | StmtNode | store | 0x585544 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000194, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x585544 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x585544 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x585548 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_154 | StmtNode | return | 0x585554 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x585554 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5854a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5854a8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5854a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5854ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5854ac | if ((unique, 0x31600, 1)) goto (ram, 0x585548, 1) |  | (ram, 0x585548, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5854b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5854b0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5854b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x35, 8) | inferred |
| 8 | 0x5854b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5854b4 | if ((unique, 0x31500, 1)) goto (ram, 0x585548, 1) |  | (ram, 0x585548, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5854b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5854b8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5854b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x24, 8) | inferred |
| 13 | 0x5854bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x5854bc | if ((unique, 0x31300, 1)) goto (ram, 0x585548, 1) |  | (ram, 0x585548, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x5854c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x5854c0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5854c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x34, 8) | inferred |
| 18 | 0x5854c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5854c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5854fc, 1) |  | (ram, 0x5854fc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5854cc | (ram, 0x325530, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5854cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 22 | 0x5854d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5854d4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5854d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5854d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5854d8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5854d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x20, 8) | inferred |
| 28 | 0x5854e8 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x10000044, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0xfffe, 2), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x10000044, 8), (register, 0x4008, 8),... | inferred |
| 29 | 0x5854e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 30 | 0x5854e8 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 31 | 0x5854ec | if ((unique, 0x10000042, 1)) goto (ram, 0x5854fc, 1) |  | (ram, 0x5854fc, 1), (unique, 0x10000042, 1) | inferred |
| 32 | 0x5854ec | (unique, 0x10000042, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000042, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x5854f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5854f0 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5854f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5854f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5854f4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5854f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5854f8 | (ram, 0x325530, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x5854f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 41 | 0x5854fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5854fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x5854fc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5854fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 45 | 0x585500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x585500 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x585500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x30, 8) | inferred |
| 48 | 0x585508 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 49 | 0x585508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x58550c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x58550c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 52 | 0x585510 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 53 | 0x585514 | if ((register, 0x108, 1)) goto (ram, 0x58552c, 1) |  | (ram, 0x58552c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x585518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 55 | 0x585518 | (unique, 0x100000f4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x585518 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0xc, 8) | inferred |
| 57 | 0x585518 | (unique, 0x10000198, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x58551c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x585528 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1007, 4), (register, 0x4010, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regi... | inferred |
| 60 | 0x585528 | (register, 0x4010, 4) = int_zext((register, 0x108, 1)) | (register, 0x4010, 4) | (register, 0x108, 1) | inferred |
| 61 | 0x585528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 62 | 0x58552c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x58552c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x58552c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x58552c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 66 | 0x585530 | (ram, 0x3315d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3315d0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x585530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 68 | 0x585530 | (unique, 0x10000194, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000194, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x585540 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x585540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 71 | 0x585540 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x585540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8), (const, 0x35, 8) | inferred |
| 73 | 0x585544 | *((unique, 0xc000, 8)) = (unique, 0x10000194, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000194, 4) | exact |
| 74 | 0x585544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 75 | 0x585544 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 76 | 0x585548 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 77 | 0x585554 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x585554 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x585494\n0x5854ac"]
    BB1["Block 1\n0x5854b0\n0x5854b4"]
    BB2["Block 2\n0x5854b8\n0x5854bc"]
    BB3["Block 3\n0x5854c0\n0x5854c4"]
    BB4["Block 4\n0x5854c8\n0x5854ec"]
    BB5["Block 5\n0x5854f0\n0x5854f8"]
    BB6["Block 6\n0x5854fc\n0x585514"]
    BB7["Block 7\n0x585518\n0x585528"]
    BB8["Block 8\n0x58552c\n0x585544"]
    BB9["Block 9\n0x585548\n0x585554"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585494 | 0x5854ac | 0 | 2 |
| 1 | 0x5854b0 | 0x5854b4 | 1 | 2 |
| 2 | 0x5854b8 | 0x5854bc | 1 | 2 |
| 3 | 0x5854c0 | 0x5854c4 | 1 | 2 |
| 4 | 0x5854c8 | 0x5854ec | 1 | 2 |
| 5 | 0x5854f0 | 0x5854f8 | 1 | 1 |
| 6 | 0x5854fc | 0x585514 | 3 | 2 |
| 7 | 0x585518 | 0x585528 | 1 | 1 |
| 8 | 0x58552c | 0x585544 | 2 | 1 |
| 9 | 0x585548 | 0x585554 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x585494\n0x5854af"]
    BB1["Block 1\n0x5854b0\n0x5854b7"]
    BB2["Block 2\n0x5854b8\n0x5854bf"]
    BB3["Block 3\n0x5854c0\n0x5854c7"]
    BB4["Block 4\n0x5854c8\n0x5854ef"]
    BB5["Block 5\n0x5854f0\n0x5854fb"]
    BB6["Block 6\n0x5854fc\n0x585517"]
    BB7["Block 7\n0x585518\n0x58552b"]
    BB8["Block 8\n0x58552c\n0x585547"]
    BB9["Block 9\n0x585548\n0x585557"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585494 | 0x5854af | 7 |
| 1 | 0x5854b0 | 0x5854b7 | 2 |
| 2 | 0x5854b8 | 0x5854bf | 2 |
| 3 | 0x5854c0 | 0x5854c7 | 2 |
| 4 | 0x5854c8 | 0x5854ef | 10 |
| 5 | 0x5854f0 | 0x5854fb | 3 |
| 6 | 0x5854fc | 0x585517 | 7 |
| 7 | 0x585518 | 0x58552b | 5 |
| 8 | 0x58552c | 0x585547 | 7 |
| 9 | 0x585548 | 0x585557 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| call_arg | callee: (ram, 0x3315d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SynchPlayback["SynchPlayback"]
    SetVolume_callee["SetVolume"]
    SynchPlayback -->|"call"| SetVolume_callee
    RequestFade_callee["RequestFade"]
    SynchPlayback -->|"call"| RequestFade_callee
    SetVolume_callee["SetVolume"]
    SynchPlayback -->|"call"| SetVolume_callee
    ObtainSource_callee["ObtainSource"]
    SynchPlayback -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    SynchPlayback -->|"call"| alSourcei_callee
    Play_callee["Play"]
    SynchPlayback -->|"call"| Play_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVolume` | `OALSource` | `0x325530` | `0x5854cc` | No | Yes | SetVolume |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x5854e8` | No | Yes | RequestFade |
| `SetVolume` | `OALSource` | `0x325530` | `0x5854f8` | No | Yes | SetVolume |
| `ObtainSource` | `OALSource` | `0x322920` | `0x585508` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x585528` | No | Yes | alSourcei |
| `Play` | `OALSource` | `0x3315d0` | `0x585530` | No | Yes | Play |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e18` | — | — | INDIRECTION | No | Yes |
| `0x8c94f0` | — | — | DATA | No | Yes |
| `0x92f758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStaticChannel::SynchPlayback | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
