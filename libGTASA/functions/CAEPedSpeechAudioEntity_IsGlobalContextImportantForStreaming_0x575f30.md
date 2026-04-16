# Function: `IsGlobalContextImportantForStreaming`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsGlobalContextImportantForStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575f30` |
| **Signature** | `Bool8 IsGlobalContextImportantForStreaming(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x575f30` .. `0x575f7b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2300
DWARF DIE: 8c2a6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsGlobalContextImportantForStreaming(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575f30
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsGlobalContextImportantForStreaming(CAEPedSpeechAudioEntity * this, Int16 GlobalContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:2300
   DWARF DIE: 8c2a6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsGlobalContextImportantForStreaming(CAEPedSpeechAudioEntity *
   this, Int16 GlobalContext) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::IsGlobalContextImportantForStreaming
          (CAEPedSpeechAudioEntity *this,Int16 GlobalContext)

{
  if ((this->m_PedType != 2) && (this->m_PedType != 4)) {
    switch(GlobalContext) {
    case 0xd:
    case 0xf:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
      break;
    default:
      return '\0';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575f30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x575f30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x575f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 3 | `0x575f3c` | **CBRANCH** | `` | `(ram, 0x575f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x575f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 5 | `0x575f44` | **CBRANCH** | `` | `(ram, 0x575f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x575f6c` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x575f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x575f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x575f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x575f78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 150 | 150 | 0 |
| GlobalContext | (register, 0x4008, 2) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| GlobalContext | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575f30 | — |
| block_1 | BlockNode | B1 | 0x575f40 | — |
| block_2 | BlockNode | B2 | 0x575f48 | — |
| block_3 | BlockNode | B3 | 0x575f74 | — |
| block_4 | BlockNode | B4 | 0x575f70 | — |
| stmt_0 | StmtNode | load | 0x575f30 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x575f30 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x575f38 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x575f3c | 3 |
| expr_7 | ExprNode | None (ram, 0x575f70, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x575f40 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x575f44 | 5 |
| expr_11 | ExprNode | None (ram, 0x575f70, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x575f6c | 6 |
| expr_13 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | return | 0x575f70 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x575f70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | return | 0x575f78 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x575f78 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575f30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x575f30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 2 | 0x575f38 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 3 | 0x575f3c | if ((register, 0x108, 1)) goto (ram, 0x575f70, 1) |  | (ram, 0x575f70, 1), (register, 0x108, 1) | inferred |
| 4 | 0x575f40 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 5 | 0x575f44 | if ((register, 0x108, 1)) goto (ram, 0x575f70, 1) |  | (ram, 0x575f70, 1), (register, 0x108, 1) | inferred |
| 6 | 0x575f6c | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 7 | 0x575f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x575f70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x575f78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x575f78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x575f30\n0x575f3c"]
    BB1["Block 1\n0x575f40\n0x575f44"]
    BB2["Block 2\n0x575f48\n0x575f6c"]
    BB3["Block 3\n0x575f74\n0x575f78"]
    BB4["Block 4\n0x575f70\n0x575f70"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch"| BB4
    BB2 -->|"branch"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575f30 | 0x575f3c | 0 | 2 |
| 1 | 0x575f40 | 0x575f44 | 1 | 2 |
| 2 | 0x575f48 | 0x575f6c | 1 | 2 |
| 3 | 0x575f74 | 0x575f78 | 1 | 0 |
| 4 | 0x575f70 | 0x575f70 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x575f30\n0x575f3f"]
    BB1["Block 1\n0x575f40\n0x575f47"]
    BB2["Block 2\n0x575f48\n0x575f57"]
    BB3["Block 3\n0x575f58\n0x575f6b"]
    BB4["Block 4\n0x575f6c\n0x575f6f"]
    BB5["Block 5\n0x575f70\n0x575f73"]
    BB6["Block 6\n0x575f74\n0x575f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575f30 | 0x575f3f | 4 |
| 1 | 0x575f40 | 0x575f47 | 2 |
| 2 | 0x575f48 | 0x575f57 | 4 |
| 3 | 0x575f58 | 0x575f6b | 5 |
| 4 | 0x575f6c | 0x575f6f | 1 |
| 5 | 0x575f70 | 0x575f73 | 1 |
| 6 | 0x575f74 | 0x575f7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 2 | 0x575f6c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | GlobalContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876798` | — | — | INDIRECTION | No | Yes |
| `0x8c7b70` | — | — | DATA | No | Yes |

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
