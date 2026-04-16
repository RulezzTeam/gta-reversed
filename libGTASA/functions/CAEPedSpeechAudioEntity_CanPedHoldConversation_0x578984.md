# Function: `CanPedHoldConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::CanPedHoldConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578984` |
| **Signature** | `Bool8 CanPedHoldConversation(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x578984` .. `0x57898b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1676
DWARF DIE: 8c593f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanPedHoldConversation(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578984
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 CanPedHoldConversation(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedSayGlobalContext @ 0x57898c | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AEPedSpeechAudioEntity.cpp:1676
   DWARF DIE: 8c593f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanPedHoldConversation(CAEPedSpeechAudioEntity * this) */

Bool8 __thiscall CAEPedSpeechAudioEntity::CanPedHoldConversation(CAEPedSpeechAudioEntity *this)

{
  Bool8 BVar1;
  
                    /* Unresolved local var: Int16 SampleConversationGlobalContext@[???] */
  BVar1 = CanPedSayGlobalContext(this,0xa9);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578988` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0xa9, 2)` | Direct function call |
| 1 | `0x578988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x578988` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1 | 6 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578984 | — |
| stmt_0 | StmtNode | call | 0x578988 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0xa9... | — | — |
| stmt_2 | StmtNode | return | 0x578988 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x578988 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578988 | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0xa9, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0xa9, 2) | inferred |
| 1 | 0x578988 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x578988 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x578984\n0x578988"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578984 | 0x578988 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x578984\n0x57898b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578984 | 0x57898b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedHoldConversation["CanPedHoldConversation"]
    CanPedHoldConversation_caller["CanPedHoldConversation"]
    CanPedHoldConversation_caller --> CanPedHoldConversation
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    CanPedHoldConversation -->|"call"| CanPedSayGlobalContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedHoldConversation` | `CAEPedSpeechAudioEntity` | `0x328350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578988` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945258` | — | — | DATA | No | Yes |
| `0x32835c` | CAEPedSpeechAudioEntity::CanPedHoldConversation | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8768c0` | — | — | INDIRECTION | No | Yes |
| `0x8c7fe8` | — | — | DATA | No | Yes |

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
