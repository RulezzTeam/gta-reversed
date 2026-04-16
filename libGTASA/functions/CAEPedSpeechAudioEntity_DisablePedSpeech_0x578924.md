# Function: `DisablePedSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::DisablePedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578924` |
| **Signature** | `void DisablePedSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x578924` .. `0x578943` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1548
DWARF DIE: 8c5883
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisablePedSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578924
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void DisablePedSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCurrentSpeech @ 0x575dc8 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1548
   DWARF DIE: 8c5883
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisablePedSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail) */

void __thiscall
CAEPedSpeechAudioEntity::DisablePedSpeech(CAEPedSpeechAudioEntity *this,Int16 Curtail)

{
  if ((this->b_Initialised != '\0') && (this->m_bSpeechDisabled = '\x01', Curtail != 0)) {
    StopCurrentSpeech(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x578924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x578928` | **CBRANCH** | `` | `(ram, 0x578940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x578934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x578934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x578938` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x578938` | **CBRANCH** | `` | `(ram, 0x578940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57893c` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x57893c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x578940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Curtail | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 13 | 43 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Curtail | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578924 | — |
| block_1 | BlockNode | B1 | 0x57892c | — |
| block_2 | BlockNode | B2 | 0x578940 | — |
| block_3 | BlockNode | B3 | 0x57893c | — |
| stmt_0 | StmtNode | load | 0x578924 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578924 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578928 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x578928 | 3 |
| expr_7 | ExprNode | None (ram, 0x578940, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x578934 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x578934 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578938 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x578938 | 7 |
| expr_15 | ExprNode | None (ram, 0x578940, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x57893c | 8 |
| expr_17 | ExprNode | None (ram, 0x575dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x57893c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x578940 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x578924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x578928 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x578928 | if ((unique, 0x31500, 1)) goto (ram, 0x578940, 1) |  | (ram, 0x578940, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x578934 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x578934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 6 | 0x578938 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 7 | 0x578938 | if ((unique, 0x31500, 1)) goto (ram, 0x578940, 1) |  | (ram, 0x578940, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x57893c | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x57893c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x578940 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x578924\n0x578928"]
    BB1["Block 1\n0x57892c\n0x578938"]
    BB2["Block 2\n0x578940\n0x578940"]
    BB3["Block 3\n0x57893c\n0x57893c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578924 | 0x578928 | 0 | 2 |
| 1 | 0x57892c | 0x578938 | 1 | 2 |
| 2 | 0x578940 | 0x578940 | 2 | 0 |
| 3 | 0x57893c | 0x57893c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x578924\n0x57892b"]
    BB1["Block 1\n0x57892c\n0x57893b"]
    BB2["Block 2\n0x57893c\n0x57893f"]
    BB3["Block 3\n0x578940\n0x578943"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578924 | 0x57892b | 2 |
| 1 | 0x57892c | 0x57893b | 4 |
| 2 | 0x57893c | 0x57893f | 1 |
| 3 | 0x578940 | 0x578943 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Curtail | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x575dc8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisablePedSpeech["DisablePedSpeech"]
    DisablePedSpeech_caller["DisablePedSpeech"]
    DisablePedSpeech_caller --> DisablePedSpeech
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    DisablePedSpeech -->|"call"| StopCurrentSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisablePedSpeech` | `CAEPedSpeechAudioEntity` | `0x31ffc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x57893c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941090` | — | — | DATA | No | Yes |
| `0x31ffcc` | CAEPedSpeechAudioEntity::DisablePedSpeech | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8768a0` | — | — | INDIRECTION | No | Yes |
| `0x8c7f88` | — | — | DATA | No | Yes |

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
