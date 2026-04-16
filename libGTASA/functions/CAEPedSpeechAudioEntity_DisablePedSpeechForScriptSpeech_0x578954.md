# Function: `DisablePedSpeechForScriptSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::DisablePedSpeechForScriptSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578954` |
| **Signature** | `void DisablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x578954` .. `0x578973` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1574
DWARF DIE: 8c58e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578954
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void DisablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this, Int16 Curtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCurrentSpeech @ 0x575dc8 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1574
   DWARF DIE: 8c58e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisablePedSpeechForScriptSpeech(CAEPedSpeechAudioEntity * this,
   Int16 Curtail) */

void __thiscall
CAEPedSpeechAudioEntity::DisablePedSpeechForScriptSpeech
          (CAEPedSpeechAudioEntity *this,Int16 Curtail)

{
  if ((this->b_Initialised != '\0') &&
     (this->m_bSpeechDisabledForScriptSpeech = '\x01', Curtail != 0)) {
    StopCurrentSpeech(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x578954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x578958` | **CBRANCH** | `` | `(ram, 0x578970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x578964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x578964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x578968` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x578968` | **CBRANCH** | `` | `(ram, 0x578970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57896c` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x57896c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x578970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x578954 | — |
| block_1 | BlockNode | B1 | 0x57895c | — |
| block_2 | BlockNode | B2 | 0x578970 | — |
| block_3 | BlockNode | B3 | 0x57896c | — |
| stmt_0 | StmtNode | load | 0x578954 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578954 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578958 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x578958 | 3 |
| expr_7 | ExprNode | None (ram, 0x578970, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x578964 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x578964 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578968 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x578968 | 7 |
| expr_15 | ExprNode | None (ram, 0x578970, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x57896c | 8 |
| expr_17 | ExprNode | None (ram, 0x575dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x57896c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x578970 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x578954 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x578958 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x578958 | if ((unique, 0x31500, 1)) goto (ram, 0x578970, 1) |  | (ram, 0x578970, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x578964 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x578964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc2, 8) | inferred |
| 6 | 0x578968 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 7 | 0x578968 | if ((unique, 0x31500, 1)) goto (ram, 0x578970, 1) |  | (ram, 0x578970, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x57896c | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x57896c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x578970 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x578954\n0x578958"]
    BB1["Block 1\n0x57895c\n0x578968"]
    BB2["Block 2\n0x578970\n0x578970"]
    BB3["Block 3\n0x57896c\n0x57896c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578954 | 0x578958 | 0 | 2 |
| 1 | 0x57895c | 0x578968 | 1 | 2 |
| 2 | 0x578970 | 0x578970 | 2 | 0 |
| 3 | 0x57896c | 0x57896c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x578954\n0x57895b"]
    BB1["Block 1\n0x57895c\n0x57896b"]
    BB2["Block 2\n0x57896c\n0x57896f"]
    BB3["Block 3\n0x578970\n0x578973"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578954 | 0x57895b | 2 |
| 1 | 0x57895c | 0x57896b | 4 |
| 2 | 0x57896c | 0x57896f | 1 |
| 3 | 0x578970 | 0x578973 | 1 |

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
    DisablePedSpeechForScriptSpeech["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech_caller["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech_caller --> DisablePedSpeechForScriptSpeech
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    DisablePedSpeechForScriptSpeech -->|"call"| StopCurrentSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisablePedSpeechForScriptSpeech` | `CAEPedSpeechAudioEntity` | `0x3294b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x57896c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b08` | — | — | DATA | No | Yes |
| `0x3294bc` | CAEPedSpeechAudioEntity::DisablePedSpeechForScriptSpeech | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8768b0` | — | — | INDIRECTION | No | Yes |
| `0x8c7fb8` | — | — | DATA | No | Yes |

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
