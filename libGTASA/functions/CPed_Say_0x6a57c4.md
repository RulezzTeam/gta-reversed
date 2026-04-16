# Function: `Say`

> **Qualified Name:** `CPed::Say`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a57c4` |
| **Signature** | `Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6a57c4` .. `0x6a5807` |

## Function Metadata

**Comment:**

PedComments.cpp:245
DWARF DIE: d76e61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a57c4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSayEvent @ 0x327260 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:245
   DWARF DIE: d76e61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 Say(CPed * this, UInt16 Phrase, UInt32 StartTimeDelay, float
   Probability, Bool8 bOverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

Int16 __thiscall
CPed::Say(CPed *this,UInt16 Phrase,UInt32 StartTimeDelay,float Probability,Bool8 bOverideSilence,
         Bool8 bForceAudible,Bool8 bFrontEnd)

{
  Int16 IVar1;
  
  if (Phrase != 0) {
    IVar1 = CAEPedSpeechAudioEntity::AddSayEvent
                      (&this->m_PedSpeechAudioEntity,0x34,Phrase,StartTimeDelay,Probability,
                       bOverideSilence,bForceAudible,bFrontEnd);
    return IVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a57dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x6a57dc` | **CBRANCH** | `` | `(ram, 0x6a5800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a57e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a57fc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327260, 8), (unique, 0x23700, 8), (const, 0x34, 4), (register...` | Direct function call |
| 4 | `0x6a57fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x6a57fc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 6 | `0x6a5804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x6a5804` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 22 | 42 | 20 |
| bForceAudible | (register, 0x4020, 1) | ? | — | 22 | 22 | 0 |
| bOverideSilence | (register, 0x4018, 1) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |
| bFrontEnd | (register, 0x4028, 1) | ? | — | 22 | 22 | 0 |
| Phrase | (register, 0x4008, 2) | ? | — | 7 | 22 | 15 |
| Probability | (register, 0x5000, 4) | ? | — | 22 | 22 | 0 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceAudible | typedef Bool8 uchar | 1 |
| bOverideSilence | typedef Bool8 uchar | 1 |
| this | CPed * | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| Phrase | typedef UInt16 word | 1 |
| Probability | float | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 10

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a57c4 | — |
| block_1 | BlockNode | B1 | 0x6a5800 | — |
| block_2 | BlockNode | B2 | 0x6a57e0 | — |
| stmt_0 | StmtNode | assignment | 0x6a57dc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x6a57dc | 1 |
| expr_3 | ExprNode | None (ram, 0x6a5800, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a57e0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a57fc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (ram, 0x327260, 8), (unique, 0x23700, 8), (const, 0x34,... | — | — |
| stmt_8 | StmtNode | return | 0x6a57fc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a57fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | return | 0x6a5804 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5804 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a57dc | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 1 | 0x6a57dc | if ((unique, 0x31500, 1)) goto (ram, 0x6a5800, 1) |  | (ram, 0x6a5800, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6a57e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 3 | 0x6a57fc | (register, 0x4000, 2) = (ram, 0x327260, 8)((unique, 0x23700, 8), (const, 0x34, 4), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) | (register, 0x4000, 2) | (ram, 0x327260, 8), (unique, 0x23700, 8), (const, 0x34, 4), (regist... | inferred |
| 4 | 0x6a57fc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x6a57fc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 6 | 0x6a5804 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x6a5804 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a57c4\n0x6a57dc"]
    BB1["Block 1\n0x6a5800\n0x6a5804"]
    BB2["Block 2\n0x6a57e0\n0x6a57fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a57c4 | 0x6a57dc | 0 | 2 |
| 1 | 0x6a5800 | 0x6a5804 | 1 | 0 |
| 2 | 0x6a57e0 | 0x6a57fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6a57c4\n0x6a57df"]
    BB1["Block 1\n0x6a57e0\n0x6a57ff"]
    BB2["Block 2\n0x6a5800\n0x6a5807"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a57c4 | 0x6a57df | 7 |
| 1 | 0x6a57e0 | 0x6a57ff | 8 |
| 2 | 0x6a5800 | 0x6a5807 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | bOverideSilence | typedef Bool8 uchar |
| parameter | this | CPed * |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | Phrase | typedef UInt16 word |
| parameter | Probability | float |
| parameter | StartTimeDelay | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Say["Say"]
    Say_caller["Say"]
    Say_caller --> Say
    AddSayEvent_callee["AddSayEvent"]
    Say -->|"call"| AddSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Say` | `CPed` | `0x325d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x327260` | `0x6a57fc` | No | Yes | AddSayEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f38` | — | — | DATA | No | Yes |
| `0x325d1c` | CPed::Say | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d1b0` | — | — | INDIRECTION | No | Yes |
| `0x8e3bd0` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
