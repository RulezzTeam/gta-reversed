# Function: `ProcessMissionAudioEvent`

> **Qualified Name:** `CAEScriptAudioEntity::ProcessMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5816f0` |
| **Signature** | `void ProcessMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5816f0` .. `0x58284b` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:498
DWARF DIE: 8ecc90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5816f0
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void ProcessMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x10000042, 8) | (global)
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:498
   DWARF DIE: 8ecc90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMissionAudioEvent(CAEScriptAudioEntity * this, UInt16
   Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float
   fFrequencyScaling) */

void __thiscall
CAEScriptAudioEntity::ProcessMissionAudioEvent
          (CAEScriptAudioEntity *this,UInt16 Event,CVector *vPosition,CPhysical *pPhysical,
          float fVolumeOffsetdB,float fFrequencyScaling)

{
                    /* Unresolved local var: CVector vSoundPosition@[???] */
  if (Event - 0x68 < 0x43f) {
                    /* WARNING: Could not recover jumptable at 0x00581740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0084b3b4 + *(int *)(&DAT_0084b3b4 + (ulong)(Event - 0x68) * 4)))();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581710` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x68, 4)` | Integer subtraction |
| 1 | `0x581710` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x581710` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x58172c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x43f, 4)` | Unsigned integer less-than (<) |
| 4 | `0x58172c` | **CBRANCH** | `` | `(ram, 0x582834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x581738` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 6 | `0x581738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x581738` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 8 | `0x581738` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x581738` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x84b3b4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x581738` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x58173c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x58173c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x84b3b4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x581740` | **CALLIND** | `` | `(unique, 0x10000042, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x581740` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x581740` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 16 | `0x582848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (register, 0x4010, 8) | ? | — | — | — | — |
| Event | (register, 0x4008, 2) | ? | — | 140 | 140 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | — | — | — |
| pPhysical | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | CVector * | 1 |
| Event | typedef UInt16 word | 1 |
| fVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |
| this | CAEScriptAudioEntity * | 1 |
| fFrequencyScaling | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 1

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5816f0 | — |
| block_1 | BlockNode | B1 | 0x582834 | — |
| block_2 | BlockNode | B2 | 0x581730 | — |
| stmt_0 | StmtNode | assignment | 0x581710 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x68, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x581710 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x581710 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x58172c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x43f, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x58172c | 4 |
| expr_9 | ExprNode | None (ram, 0x582834, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x581738 | 5 |
| expr_11 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x581738 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_14 | StmtNode | load | 0x581738 | 7 |
| expr_15 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x581738 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x581738 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x84b3b4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x581738 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58173c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x58173c | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x84b3b4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x581740 | 13 |
| expr_27 | ExprNode | None (unique, 0x10000042, 8) | — | — |
| stmt_28 | StmtNode | return | 0x581740 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x581740 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | return | 0x582848 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x581710 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x68, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x68, 4) | exact |
| 1 | 0x581710 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 2 | 0x581710 | (register, 0x4040, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4040, 4) | (register, 0x4008, 2) | inferred |
| 3 | 0x58172c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x43f, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x43f, 4) | inferred |
| 4 | 0x58172c | if ((unique, 0x1d00, 1)) goto (ram, 0x582834, 1) |  | (ram, 0x582834, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x581738 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x581738 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 7 | 0x581738 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 8 | 0x581738 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 9 | 0x581738 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x84b3b4, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x84b3b4, 8) | inferred |
| 10 | 0x581738 | (unique, 0x1000003a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000003a, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x58173c | (unique, 0x24100, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x58173c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x84b3b4, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x84b3b4, 8) | inferred |
| 13 | 0x581740 | (unique, 0x10000042, 8)() |  | (unique, 0x10000042, 8) | inferred |
| 14 | 0x581740 | return  |  | (const, 0x1, 4) | inferred |
| 15 | 0x581740 | (unique, 0x10000042, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000042, 8) | (unique, 0x24100, 8) | inferred |
| 16 | 0x582848 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5816f0\n0x58172c"]
    BB1["Block 1\n0x582834\n0x582848"]
    BB2["Block 2\n0x581730\n0x581740"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5816f0 | 0x58172c | 0 | 2 |
| 1 | 0x582834 | 0x582848 | 1 | 0 |
| 2 | 0x581730 | 0x581740 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5816f0\n0x58172f"]
    BB1["Block 1\n0x581730\n0x581743"]
    BB2["Block 2\n0x582834\n0x58284b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5816f0 | 0x58172f | 16 |
| 1 | 0x581730 | 0x581743 | 5 |
| 2 | 0x582834 | 0x58284b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | CVector * |
| parameter | Event | typedef UInt16 word |
| parameter | fVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |
| parameter | this | CAEScriptAudioEntity * |
| parameter | fFrequencyScaling | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000042, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMissionAudioEvent["ProcessMissionAudioEvent"]
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ProcessMissionAudioEvent
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ProcessMissionAudioEvent
    None_callee[""]
    ProcessMissionAudioEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x582c38` |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x5816e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000042, 8)` | `—` | `(unique, 0x10000042, 8)` | `0x581740` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876bf8` | — | — | INDIRECTION | No | Yes |
| `0x8c8c88` | — | — | DATA | No | Yes |
| `0x582c64` | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5816ec` | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
