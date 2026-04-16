# Function: `DisablePedSpeechForScriptSpeech`

> **Qualified Name:** `CPed::DisablePedSpeechForScriptSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5780` |
| **Signature** | `void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5780` .. `0x6a5787` |

## Function Metadata

**Comment:**

PedComments.cpp:213
DWARF DIE: d76d5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5780
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisablePedSpeechForScriptSpeech @ 0x3294b0 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:213
   DWARF DIE: d76d5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisablePedSpeechForScriptSpeech(CPed * this, Int16 Curtail) */

void __thiscall CPed::DisablePedSpeechForScriptSpeech(CPed *this,Int16 Curtail)

{
  CAEPedSpeechAudioEntity::DisablePedSpeechForScriptSpeech(&this->m_PedSpeechAudioEntity,Curtail);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5784` | **CALL** | `` | `(ram, 0x3294b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2)` | Direct function call |
| 2 | `0x6a5784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Curtail | (register, 0x4008, 2) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Curtail | typedef Int16 sword | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5780 | — |
| stmt_0 | StmtNode | assignment | 0x6a5780 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a5784 | 1 |
| expr_3 | ExprNode | None (ram, 0x3294b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | return | 0x6a5784 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5780 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 1 | 0x6a5784 | (ram, 0x3294b0, 8)((unique, 0x23700, 8), (register, 0x4008, 2)) |  | (ram, 0x3294b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | inferred |
| 2 | 0x6a5784 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5780\n0x6a5784"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5780 | 0x6a5784 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5780\n0x6a5787"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5780 | 0x6a5787 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Curtail | typedef Int16 sword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3294b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisablePedSpeechForScriptSpeech["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech_caller["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech_caller --> DisablePedSpeechForScriptSpeech
    DisablePedSpeechForScriptSpeech_callee["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech -->|"call"| DisablePedSpeechForScriptSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisablePedSpeechForScriptSpeech` | `CPed` | `0x319910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisablePedSpeechForScriptSpeech` | `CAEPedSpeechAudioEntity` | `0x3294b0` | `0x6a5784` | No | Yes | DisablePedSpeechForScriptSpeech |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd38` | — | — | DATA | No | Yes |
| `0x31991c` | CPed::DisablePedSpeechForScriptSpeech | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d190` | — | — | INDIRECTION | No | Yes |
| `0x8e3b70` | — | — | DATA | No | Yes |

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
