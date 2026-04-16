# Function: `IsGlobalContextImportantForInterupting`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsGlobalContextImportantForInterupting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575d9c` |
| **Signature** | `Bool8 IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x575d9c` .. `0x575dc7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2356
DWARF DIE: 8bf658
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575d9c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AEPedSpeechAudioEntity.cpp:2356
   DWARF DIE: 8bf658
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity *
   this, Int16 GlobalContext) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::IsGlobalContextImportantForInterupting
          (CAEPedSpeechAudioEntity *this,Int16 GlobalContext)

{
  int iVar1;
  Bool8 BVar2;
  
  iVar1 = (int)GlobalContext;
  BVar2 = '\x01';
  if (((2 < iVar1 - 0x7dU) && (iVar1 != 0xd)) && (iVar1 != 0xf)) {
    BVar2 = '\0';
  }
  return BVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575d9c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x575da0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x7d, 4)` | Integer subtraction |
| 2 | `0x575da4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x575da8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x575dac` | **CBRANCH** | `` | `(ram, 0x575dc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x575db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 6 | `0x575db4` | **CBRANCH** | `` | `(ram, 0x575dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x575db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 8 | `0x575dbc` | **CBRANCH** | `` | `(ram, 0x575dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x575dc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x575dc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x575dc4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 12 | `0x575dc4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalContext | (register, 0x4008, 2) | ? | — | 1 | 1 | 0 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 1 | 34 | 33 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| BVar2 | (register, 0x4000, 1) | ? | — | 57 | 87 | 30 |
| BVar2 | (register, 0x4000, 1) | ? | — | 85 | 87 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 86 | 87 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | 0x575dc4 | COPY@0x575dc4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575d9c | — |
| block_1 | BlockNode | B1 | 0x575db0 | — |
| block_2 | BlockNode | B2 | 0x575db8 | — |
| block_3 | BlockNode | B3 | 0x575dc0 | — |
| block_4 | BlockNode | B4 | 0x575dc4 | — |
| stmt_0 | StmtNode | assignment | 0x575d9c | 0 |
| expr_1 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x575da0 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x7d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x575da4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x575da8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x575dac | 4 |
| expr_9 | ExprNode | None (ram, 0x575dc4, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x575db0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x575db4 | 6 |
| expr_13 | ExprNode | None (ram, 0x575dc4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x575db8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x575dbc | 8 |
| expr_17 | ExprNode | None (ram, 0x575dc4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x575dc0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x575dc4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x575dc4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x575dc4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575d9c | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 1 | 0x575da0 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x7d, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x7d, 4) | exact |
| 2 | 0x575da4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 3 | 0x575da8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x575dac | if ((register, 0x105, 1)) goto (ram, 0x575dc4, 1) |  | (ram, 0x575dc4, 1), (register, 0x105, 1) | inferred |
| 5 | 0x575db0 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xd, 4) | inferred |
| 6 | 0x575db4 | if ((register, 0x108, 1)) goto (ram, 0x575dc4, 1) |  | (ram, 0x575dc4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x575db8 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 8 | 0x575dbc | if ((register, 0x108, 1)) goto (ram, 0x575dc4, 1) |  | (ram, 0x575dc4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x575dc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x575dc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x575dc4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x575dc4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x575d9c\n0x575dac"]
    BB1["Block 1\n0x575db0\n0x575db4"]
    BB2["Block 2\n0x575db8\n0x575dbc"]
    BB3["Block 3\n0x575dc0\n0x575dc0"]
    BB4["Block 4\n0x575dc4\n0x575dc4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575d9c | 0x575dac | 0 | 2 |
| 1 | 0x575db0 | 0x575db4 | 1 | 2 |
| 2 | 0x575db8 | 0x575dbc | 1 | 2 |
| 3 | 0x575dc0 | 0x575dc0 | 1 | 1 |
| 4 | 0x575dc4 | 0x575dc4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x575d9c\n0x575daf"]
    BB1["Block 1\n0x575db0\n0x575db7"]
    BB2["Block 2\n0x575db8\n0x575dbf"]
    BB3["Block 3\n0x575dc0\n0x575dc3"]
    BB4["Block 4\n0x575dc4\n0x575dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575d9c | 0x575daf | 5 |
| 1 | 0x575db0 | 0x575db7 | 2 |
| 2 | 0x575db8 | 0x575dbf | 2 |
| 3 | 0x575dc0 | 0x575dc3 | 1 |
| 4 | 0x575dc4 | 0x575dc7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalContext | typedef Int16 sword |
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
| `0x876788` | — | — | INDIRECTION | No | Yes |
| `0x8c7b38` | — | — | DATA | No | Yes |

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
