# Function: `IsMissionAudioSampleFinished`

> **Qualified Name:** `CAEScriptAudioEntity::IsMissionAudioSampleFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5812c4` |
| **Signature** | `Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5812c4` .. `0x581323` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:406
DWARF DIE: 8ec8b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5812c4
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:406
   DWARF DIE: 8ec8b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8
   Slot) */

Bool8 __thiscall
CAEScriptAudioEntity::IsMissionAudioSampleFinished(CAEScriptAudioEntity *this,UInt8 Slot)

{
  Int16 IVar1;
  
  if (3 < Slot) {
    return '\x01';
  }
  if (1 < Slot) {
    IVar1 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,Slot + 0x1a);
    return IVar1 == 0;
  }
  return this->m_MissionSlotSettings[Slot].pSound == (CAESound *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5812cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 1 | `0x5812cc` | **CBRANCH** | `` | `(ram, 0x5812d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5812d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x5812d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x5812d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 5 | `0x5812dc` | **CBRANCH** | `` | `(ram, 0x581308, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5812f0` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x10000015, 2), (const, 0x1a, 2)` | Integer addition |
| 7 | `0x5812f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x1000001b, 8), (register, 0x4008, 2)` | Direct function call |
| 8 | `0x5812f4` | **INT_ZEXT** | `(unique, 0x10000015, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5812f4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5812f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x581304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x581304` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 13 | `0x581310` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x581314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x581314` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x581314` | **PTRADD** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (unique, 0x83300, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x581314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x581318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x581320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x581320` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 13 | 136 | 123 |
| this | (register, 0x4000, 8) | ? | — | 145 | 145 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 48 | 51 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5812c4 | — |
| block_1 | BlockNode | B1 | 0x5812d8 | — |
| block_2 | BlockNode | B2 | 0x581308 | — |
| block_3 | BlockNode | B3 | 0x5812e0 | — |
| block_4 | BlockNode | B4 | 0x5812d0 | — |
| stmt_0 | StmtNode | assignment | 0x5812cc | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5812cc | 1 |
| expr_3 | ExprNode | None (ram, 0x5812d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x5812d4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5812d4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5812d8 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5812dc | 5 |
| expr_11 | ExprNode | None (ram, 0x581308, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5812f0 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (unique, 0x10000015, 2), (const, 0x1a, 2) | — | — |
| stmt_14 | StmtNode | call | 0x5812f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (ram, 0x323e40, 8), (unique, 0x1000001b, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x5812f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 2) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5812f4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5812f8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | return | 0x581304 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x581304 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x581310 | 13 |
| expr_27 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | load | 0x581314 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x581314 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x581314 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x581314 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x581318 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x581320 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x581320 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5812cc | (unique, 0x2000, 1) = int_less((const, 0x3, 1), (register, 0x4008, 1)) | (unique, 0x2000, 1) | (const, 0x3, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x5812cc | if ((unique, 0x2000, 1)) goto (ram, 0x5812d8, 1) |  | (ram, 0x5812d8, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x5812d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x5812d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x5812d8 | (register, 0x105, 1) = int_less((const, 0x1, 1), (register, 0x4008, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (register, 0x4008, 1) | inferred |
| 5 | 0x5812dc | if ((register, 0x105, 1)) goto (ram, 0x581308, 1) |  | (ram, 0x581308, 1), (register, 0x105, 1) | inferred |
| 6 | 0x5812f0 | (register, 0x4008, 2) = (unique, 0x10000015, 2) + (const, 0x1a, 2) | (register, 0x4008, 2) | (unique, 0x10000015, 2), (const, 0x1a, 2) | exact |
| 7 | 0x5812f4 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x1000001b, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x1000001b, 8), (register, 0x4008, 2) | inferred |
| 8 | 0x5812f4 | (unique, 0x10000015, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x10000015, 2) | (register, 0x4008, 1) | inferred |
| 9 | 0x5812f4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 10 | 0x5812f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 11 | 0x581304 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x581304 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 13 | 0x581310 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x83300, 8) | (register, 0x4008, 1) | inferred |
| 14 | 0x581314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x581314 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x581314 | (unique, 0x10000043, 8) = ptradd((unique, 0x10000033, 8), (unique, 0x83300, 8), (const, 0x30, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (unique, 0x83300, 8), (const, 0x30, 8) | inferred |
| 17 | 0x581314 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 18 | 0x581318 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x581320 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x581320 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5812c4\n0x5812cc"]
    BB1["Block 1\n0x5812d8\n0x5812dc"]
    BB2["Block 2\n0x581308\n0x581320"]
    BB3["Block 3\n0x5812e0\n0x581304"]
    BB4["Block 4\n0x5812d0\n0x5812d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5812c4 | 0x5812cc | 0 | 2 |
| 1 | 0x5812d8 | 0x5812dc | 1 | 2 |
| 2 | 0x581308 | 0x581320 | 1 | 0 |
| 3 | 0x5812e0 | 0x581304 | 1 | 0 |
| 4 | 0x5812d0 | 0x5812d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5812c4\n0x5812cf"]
    BB1["Block 1\n0x5812d0\n0x5812d7"]
    BB2["Block 2\n0x5812d8\n0x5812df"]
    BB3["Block 3\n0x5812e0\n0x581307"]
    BB4["Block 4\n0x581308\n0x581323"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5812c4 | 0x5812cf | 3 |
| 1 | 0x5812d0 | 0x5812d7 | 2 |
| 2 | 0x5812d8 | 0x5812df | 2 |
| 3 | 0x5812e0 | 0x581307 | 10 |
| 4 | 0x581308 | 0x581323 | 7 |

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
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMissionAudioSampleFinished["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished_caller["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished_caller --> IsMissionAudioSampleFinished
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    IsMissionAudioSampleFinished -->|"call"| AreSoundsPlayingInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsMissionAudioSampleFinished` | `CAEScriptAudioEntity` | `0x320200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x5812f4` | No | Yes | AreSoundsPlayingInBankSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411b0` | — | — | DATA | No | Yes |
| `0x32020c` | CAEScriptAudioEntity::IsMissionAudioSampleFinished | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bb8` | — | — | INDIRECTION | No | Yes |
| `0x8c8bb0` | — | — | DATA | No | Yes |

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
