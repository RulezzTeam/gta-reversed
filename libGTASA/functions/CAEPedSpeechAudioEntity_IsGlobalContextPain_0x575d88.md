# Function: `IsGlobalContextPain`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsGlobalContextPain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575d88` |
| **Signature** | `Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x575d88` .. `0x575d9b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2292
DWARF DIE: 8bf630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575d88
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:2292
   DWARF DIE: 8bf630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::IsGlobalContextPain
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  return (ushort)(GlobalSpeechContext - 0x154U) < 0x13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575d8c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 1 | `0x575d90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000004, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 2 | `0x575d90` | **CAST** | `(unique, 0x10000004, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 3 | `0x575d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x575d98` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x105, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575d88 | — |
| stmt_0 | StmtNode | assignment | 0x575d8c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x575d90 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x10000004, 2), (const, 0x13, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x575d90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 2) (unique, 0x24300, 2) | — | — |
| stmt_6 | StmtNode | return | 0x575d98 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x575d98 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575d8c | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 1 | 0x575d90 | (register, 0x105, 1) = int_less((unique, 0x10000004, 2), (const, 0x13, 2)) | (register, 0x105, 1) | (unique, 0x10000004, 2), (const, 0x13, 2) | inferred |
| 2 | 0x575d90 | (unique, 0x10000004, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000004, 2) | (unique, 0x24300, 2) | inferred |
| 3 | 0x575d98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x575d98 | (register, 0x4000, 1) = copy((register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x105, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x575d88\n0x575d98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575d88 | 0x575d98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x575d88\n0x575d9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575d88 | 0x575d9b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876780` | — | — | INDIRECTION | No | Yes |
| `0x8c7b20` | — | — | DATA | No | Yes |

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
