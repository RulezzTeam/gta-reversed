# Function: `DisablePedSpeech`

> **Qualified Name:** `CPed::DisablePedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5770` |
| **Signature** | `void DisablePedSpeech(CPed * this, Int16 Curtail)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5770` .. `0x6a5777` |

## Function Metadata

**Comment:**

PedComments.cpp:203
DWARF DIE: d76d00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisablePedSpeech(CPed * this, Int16 Curtail)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5770
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DisablePedSpeech(CPed * this, Int16 Curtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisablePedSpeech @ 0x31ffc0 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:203
   DWARF DIE: d76d00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisablePedSpeech(CPed * this, Int16 Curtail) */

void __thiscall CPed::DisablePedSpeech(CPed *this,Int16 Curtail)

{
  CAEPedSpeechAudioEntity::DisablePedSpeech(&this->m_PedSpeechAudioEntity,Curtail);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5774` | **CALL** | `` | `(ram, 0x31ffc0, 8), (unique, 0x23700, 8), (register, 0x4008, 2)` | Direct function call |
| 2 | `0x6a5774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x6a5770 | — |
| stmt_0 | StmtNode | assignment | 0x6a5770 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a5774 | 1 |
| expr_3 | ExprNode | None (ram, 0x31ffc0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | return | 0x6a5774 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5770 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 1 | 0x6a5774 | (ram, 0x31ffc0, 8)((unique, 0x23700, 8), (register, 0x4008, 2)) |  | (ram, 0x31ffc0, 8), (unique, 0x23700, 8), (register, 0x4008, 2) | inferred |
| 2 | 0x6a5774 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5770\n0x6a5774"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5770 | 0x6a5774 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5770\n0x6a5777"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5770 | 0x6a5777 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Curtail | typedef Int16 sword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ffc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisablePedSpeech["DisablePedSpeech"]
    DisablePedSpeech_caller["DisablePedSpeech"]
    DisablePedSpeech_caller --> DisablePedSpeech
    DisablePedSpeech_callee["DisablePedSpeech"]
    DisablePedSpeech -->|"call"| DisablePedSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisablePedSpeech` | `CPed` | `0x327e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisablePedSpeech` | `CAEPedSpeechAudioEntity` | `0x31ffc0` | `0x6a5774` | No | Yes | DisablePedSpeech |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fd0` | — | — | DATA | No | Yes |
| `0x327e4c` | CPed::DisablePedSpeech | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d180` | — | — | INDIRECTION | No | Yes |
| `0x8e3b40` | — | — | DATA | No | Yes |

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
