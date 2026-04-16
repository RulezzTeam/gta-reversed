# Function: `CanPedHoldConversation`

> **Qualified Name:** `CPed::CanPedHoldConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5790` |
| **Signature** | `Bool8 CanPedHoldConversation(CPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5790` .. `0x6a5797` |

## Function Metadata

**Comment:**

PedComments.cpp:223
DWARF DIE: d76db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanPedHoldConversation(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5790
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Bool8 CanPedHoldConversation(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedHoldConversation @ 0x328350 | CAEPedSpeechAudioEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedComments.cpp:223
   DWARF DIE: d76db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanPedHoldConversation(CPed * this) */

Bool8 __thiscall CPed::CanPedHoldConversation(CPed *this)

{
  Bool8 BVar1;
  
  BVar1 = CAEPedSpeechAudioEntity::CanPedHoldConversation(&this->m_PedSpeechAudioEntity);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5794` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328350, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6a5794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x6a5794` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 7 | 16 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5790 | — |
| stmt_0 | StmtNode | assignment | 0x6a5790 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a5794 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x328350, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6a5794 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5794 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5790 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 1 | 0x6a5794 | (register, 0x4000, 1) = (ram, 0x328350, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x328350, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6a5794 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x6a5794 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5790\n0x6a5794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5790 | 0x6a5794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5790\n0x6a5797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5790 | 0x6a5797 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedHoldConversation["CanPedHoldConversation"]
    CanPedHoldConversation_caller["CanPedHoldConversation"]
    CanPedHoldConversation_caller --> CanPedHoldConversation
    CanPedHoldConversation_callee["CanPedHoldConversation"]
    CanPedHoldConversation -->|"call"| CanPedHoldConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedHoldConversation` | `CPed` | `0x329e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedHoldConversation` | `CAEPedSpeechAudioEntity` | `0x328350` | `0x6a5794` | No | Yes | CanPedHoldConversation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ff8` | — | — | DATA | No | Yes |
| `0x329e9c` | CPed::CanPedHoldConversation | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d1a0` | — | — | INDIRECTION | No | Yes |
| `0x8e3ba0` | — | — | DATA | No | Yes |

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
