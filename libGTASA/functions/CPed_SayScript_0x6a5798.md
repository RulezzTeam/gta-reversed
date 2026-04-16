# Function: `SayScript`

> **Qualified Name:** `CPed::SayScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5798` |
| **Signature** | `void SayScript(CPed * this, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6a5798` .. `0x6a57c3` |

## Function Metadata

**Comment:**

PedComments.cpp:228
DWARF DIE: d76de8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SayScript(CPed * this, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5798
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SayScript(CPed * this, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddScriptSayEvent @ 0x3234f0 | CAEPedSpeechAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:228
   DWARF DIE: d76de8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SayScript(CPed * this, tAudioEvent ScriptID, Bool8 OverideSilence,
   Bool8 bForceAudible, Bool8 bFrontEnd) */

void __thiscall
CPed::SayScript(CPed *this,tAudioEvent ScriptID,Bool8 OverideSilence,Bool8 bForceAudible,
               Bool8 bFrontEnd)

{
  CAEPedSpeechAudioEntity::AddScriptSayEvent
            (&this->m_PedSpeechAudioEntity,0x35,ScriptID,OverideSilence,bForceAudible,bFrontEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a57a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a57c0` | **CALL** | `` | `(ram, 0x3234f0, 8), (unique, 0x23700, 8), (const, 0x35, 4), (register...` | Direct function call |
| 2 | `0x6a57c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptID | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |
| this | (register, 0x4000, 8) | ? | — | 71 | 71 | 0 |
| bForceAudible | (register, 0x4018, 1) | ? | — | 16 | 16 | 0 |
| OverideSilence | (register, 0x4010, 1) | ? | — | 16 | 16 | 0 |
| bFrontEnd | (register, 0x4020, 1) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptID | typedef tAudioEvent int | 1 |
| this | CPed * | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5798 | — |
| stmt_0 | StmtNode | assignment | 0x6a57a8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a57c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3234f0, 8), (unique, 0x23700, 8), (const, 0x35, 4), (register, 0... | — | — |
| stmt_4 | StmtNode | return | 0x6a57c0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a57a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 1 | 0x6a57c0 | (ram, 0x3234f0, 8)((unique, 0x23700, 8), (const, 0x35, 4), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x3234f0, 8), (unique, 0x23700, 8), (const, 0x35, 4), (regist... | inferred |
| 2 | 0x6a57c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5798\n0x6a57c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5798 | 0x6a57c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5798\n0x6a57c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5798 | 0x6a57c3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptID | typedef tAudioEvent int |
| parameter | this | CPed * |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | bFrontEnd | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3234f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SayScript["SayScript"]
    SayScript_caller["SayScript"]
    SayScript_caller --> SayScript
    AddScriptSayEvent_callee["AddScriptSayEvent"]
    SayScript -->|"call"| AddScriptSayEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SayScript` | `CPed` | `0x326ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x3234f0` | `0x6a57c0` | No | Yes | AddScriptSayEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944608` | — | — | DATA | No | Yes |
| `0x326abc` | CPed::SayScript | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d1a8` | — | — | INDIRECTION | No | Yes |
| `0x8e3bb8` | — | — | DATA | No | Yes |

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
