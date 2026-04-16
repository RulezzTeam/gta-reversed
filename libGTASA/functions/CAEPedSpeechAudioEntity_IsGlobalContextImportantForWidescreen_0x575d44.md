# Function: `IsGlobalContextImportantForWidescreen`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsGlobalContextImportantForWidescreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575d44` |
| **Signature** | `Bool8 IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x575d44` .. `0x575d87` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2375
DWARF DIE: 8bf606
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575d44
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AEPedSpeechAudioEntity.cpp:2375
   DWARF DIE: 8bf606
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity *
   this, Int16 GlobalContext) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::IsGlobalContextImportantForWidescreen
          (CAEPedSpeechAudioEntity *this,Int16 GlobalContext)

{
  Bool8 BVar1;
  
  BVar1 = '\x01';
  if ((((this->m_PedType != 2) && (this->m_PedType != 4)) && (BVar1 = '\x01', GlobalContext != 0xd))
     && ((GlobalContext != 0xf && (GlobalContext != 0x74)))) {
    BVar1 = '\0';
  }
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575d44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x575d44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x575d48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x575d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 4 | `0x575d50` | **CBRANCH** | `` | `(ram, 0x575d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x575d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 6 | `0x575d58` | **CBRANCH** | `` | `(ram, 0x575d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x575d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0xd, 2)` | Integer inequality comparison (!=) |
| 8 | `0x575d64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x575d68` | **CBRANCH** | `` | `(ram, 0x575d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x575d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0xf, 2)` | Integer inequality comparison (!=) |
| 11 | `0x575d74` | **CBRANCH** | `` | `(ram, 0x575d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x575d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x74, 2)` | Integer inequality comparison (!=) |
| 13 | `0x575d7c` | **CBRANCH** | `` | `(ram, 0x575d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x575d80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x575d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x575d84` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 17 | `0x575d84` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalContext | (register, 0x4008, 2) | ? | — | 33 | 59 | 26 |
| this | (register, 0x4000, 8) | ? | — | 132 | 132 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 85 | 131 | 46 |
| BVar1 | (register, 0x4000, 1) | ? | — | 128 | 131 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 129 | 131 | 2 |
| BVar1 | (register, 0x4000, 1) | ? | — | 130 | 131 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x575d84 | COPY@0x575d84 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575d44 | — |
| block_1 | BlockNode | B1 | 0x575d54 | — |
| block_2 | BlockNode | B2 | 0x575d5c | — |
| block_3 | BlockNode | B3 | 0x575d6c | — |
| block_4 | BlockNode | B4 | 0x575d78 | — |
| block_5 | BlockNode | B5 | 0x575d80 | — |
| block_6 | BlockNode | B6 | 0x575d84 | — |
| stmt_0 | StmtNode | load | 0x575d44 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x575d44 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x575d48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x575d4c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x575d50 | 4 |
| expr_9 | ExprNode | None (ram, 0x575d84, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x575d54 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x575d58 | 6 |
| expr_13 | ExprNode | None (ram, 0x575d84, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x575d60 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0xd, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x575d64 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x575d68 | 9 |
| expr_19 | ExprNode | None (ram, 0x575d84, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x575d70 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0xf, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x575d74 | 11 |
| expr_23 | ExprNode | None (ram, 0x575d84, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x575d78 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x74, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x575d7c | 13 |
| expr_27 | ExprNode | None (ram, 0x575d84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x575d80 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x575d84 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x575d84 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x575d84 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575d44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x575d44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 2 | 0x575d48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x575d4c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 4 | 0x575d50 | if ((register, 0x108, 1)) goto (ram, 0x575d84, 1) |  | (ram, 0x575d84, 1), (register, 0x108, 1) | inferred |
| 5 | 0x575d54 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 6 | 0x575d58 | if ((register, 0x108, 1)) goto (ram, 0x575d84, 1) |  | (ram, 0x575d84, 1), (register, 0x108, 1) | inferred |
| 7 | 0x575d60 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0xd, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0xd, 2) | inferred |
| 8 | 0x575d64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x575d68 | if ((register, 0x108, 1)) goto (ram, 0x575d84, 1) |  | (ram, 0x575d84, 1), (register, 0x108, 1) | inferred |
| 10 | 0x575d70 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0xf, 2) | inferred |
| 11 | 0x575d74 | if ((register, 0x108, 1)) goto (ram, 0x575d84, 1) |  | (ram, 0x575d84, 1), (register, 0x108, 1) | inferred |
| 12 | 0x575d78 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x74, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x74, 2) | inferred |
| 13 | 0x575d7c | if ((register, 0x108, 1)) goto (ram, 0x575d84, 1) |  | (ram, 0x575d84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x575d80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x575d84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x575d84 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x575d84 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x575d44\n0x575d50"]
    BB1["Block 1\n0x575d54\n0x575d58"]
    BB2["Block 2\n0x575d5c\n0x575d68"]
    BB3["Block 3\n0x575d6c\n0x575d74"]
    BB4["Block 4\n0x575d78\n0x575d7c"]
    BB5["Block 5\n0x575d80\n0x575d80"]
    BB6["Block 6\n0x575d84\n0x575d84"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575d44 | 0x575d50 | 0 | 2 |
| 1 | 0x575d54 | 0x575d58 | 1 | 2 |
| 2 | 0x575d5c | 0x575d68 | 1 | 2 |
| 3 | 0x575d6c | 0x575d74 | 1 | 2 |
| 4 | 0x575d78 | 0x575d7c | 1 | 2 |
| 5 | 0x575d80 | 0x575d80 | 1 | 1 |
| 6 | 0x575d84 | 0x575d84 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x575d44\n0x575d53"]
    BB1["Block 1\n0x575d54\n0x575d5b"]
    BB2["Block 2\n0x575d5c\n0x575d6b"]
    BB3["Block 3\n0x575d6c\n0x575d77"]
    BB4["Block 4\n0x575d78\n0x575d7f"]
    BB5["Block 5\n0x575d80\n0x575d83"]
    BB6["Block 6\n0x575d84\n0x575d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575d44 | 0x575d53 | 4 |
| 1 | 0x575d54 | 0x575d5b | 2 |
| 2 | 0x575d5c | 0x575d6b | 4 |
| 3 | 0x575d6c | 0x575d77 | 3 |
| 4 | 0x575d78 | 0x575d7f | 2 |
| 5 | 0x575d80 | 0x575d83 | 1 |
| 6 | 0x575d84 | 0x575d87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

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
| `0x876778` | — | — | INDIRECTION | No | Yes |
| `0x8c7b08` | — | — | DATA | No | Yes |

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
