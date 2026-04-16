# Function: `EnablePedSpeech`

> **Qualified Name:** `CPed::EnablePedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5778` |
| **Signature** | `void EnablePedSpeech(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5778` .. `0x6a577f` |

## Function Metadata

**Comment:**

PedComments.cpp:208
DWARF DIE: d76d34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EnablePedSpeech(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5778
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void EnablePedSpeech(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnablePedSpeech @ 0x3245f0 | CAEPedSpeechAudioEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:208
   DWARF DIE: d76d34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EnablePedSpeech(CPed * this) */

void __thiscall CPed::EnablePedSpeech(CPed *this)

{
  CAEPedSpeechAudioEntity::EnablePedSpeech(&this->m_PedSpeechAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a577c` | **CALL** | `` | `(ram, 0x3245f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6a577c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5778 | — |
| stmt_0 | StmtNode | assignment | 0x6a5778 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a577c | 1 |
| expr_3 | ExprNode | None (ram, 0x3245f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6a577c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5778 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 1 | 0x6a577c | (ram, 0x3245f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3245f0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6a577c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5778\n0x6a577c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5778 | 0x6a577c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5778\n0x6a577f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5778 | 0x6a577f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3245f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePedSpeech["EnablePedSpeech"]
    EnablePedSpeech_caller["EnablePedSpeech"]
    EnablePedSpeech_caller --> EnablePedSpeech
    EnablePedSpeech_callee["EnablePedSpeech"]
    EnablePedSpeech -->|"call"| EnablePedSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnablePedSpeech` | `CPed` | `0x31cd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnablePedSpeech` | `CAEPedSpeechAudioEntity` | `0x3245f0` | `0x6a577c` | No | Yes | EnablePedSpeech |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f770` | — | — | DATA | No | Yes |
| `0x31cd8c` | CPed::EnablePedSpeech | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d188` | — | — | INDIRECTION | No | Yes |
| `0x8e3b58` | — | — | DATA | No | Yes |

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
