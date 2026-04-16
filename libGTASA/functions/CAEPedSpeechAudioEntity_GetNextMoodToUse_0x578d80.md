# Function: `GetNextMoodToUse`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetNextMoodToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578d80` |
| **Signature** | `Int16 GetNextMoodToUse(CAEPedSpeechAudioEntity * this, Int16 LastMood)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x578d80` .. `0x578dbb` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2404
DWARF DIE: 8c5b42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetNextMoodToUse(CAEPedSpeechAudioEntity * this, Int16 LastMood)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578d80
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetNextMoodToUse(CAEPedSpeechAudioEntity * this, Int16 LastMood)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:2404
   DWARF DIE: 8c5b42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetNextMoodToUse(CAEPedSpeechAudioEntity * this, Int16 LastMood)
    */

Int16 __thiscall
CAEPedSpeechAudioEntity::GetNextMoodToUse(CAEPedSpeechAudioEntity *this,Int16 LastMood)

{
  Int16 IVar1;
  
  IVar1 = 1;
  switch(LastMood) {
  case 0:
  case 7:
    goto switchD_00578da0_caseD_0;
  default:
    IVar1 = 5;
switchD_00578da0_caseD_0:
    return IVar1;
  case 6:
    return 0;
  case 8:
    return 4;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578d98` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1 | `0x578da0` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x578da4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 3 | `0x578da8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x578da8` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 5 | `0x578da8` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x578db0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x578db0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 8 | `0x578db8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 9 | `0x578db8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| LastMood | (register, 0x4008, 2) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| IVar1 | (register, 0x4000, 2) | ? | — | 78 | 98 | 20 |
| IVar1 | (register, 0x4000, 2) | ? | — | 96 | 98 | 2 |
| IVar1 | (register, 0x4000, 2) | ? | — | 97 | 98 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| LastMood | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | 0x578da8 | COPY@0x578da8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578d80 | — |
| block_1 | BlockNode | B1 | 0x578dac | — |
| block_2 | BlockNode | B2 | 0x578db4 | — |
| block_3 | BlockNode | B3 | 0x578da4 | — |
| block_4 | BlockNode | B4 | 0x578da8 | — |
| stmt_0 | StmtNode | assignment | 0x578d98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x578da0 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x578da4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (const, 0x5, 2) | — | — |
| stmt_6 | StmtNode | return | 0x578da8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x578da8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x578da8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | return | 0x578db0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x578db0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | return | 0x578db8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x578db8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578d98 | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 1 | 0x578da0 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 2 | 0x578da4 | (register, 0x4000, 2) = copy((const, 0x5, 2)) | (register, 0x4000, 2) | (const, 0x5, 2) | inferred |
| 3 | 0x578da8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x578da8 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 5 | 0x578da8 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 6 | 0x578db0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x578db0 | (register, 0x4000, 2) = copy((const, 0x4, 2)) | (register, 0x4000, 2) | (const, 0x4, 2) | inferred |
| 8 | 0x578db8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 9 | 0x578db8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x578d80\n0x578da0"]
    BB1["Block 1\n0x578dac\n0x578db0"]
    BB2["Block 2\n0x578db4\n0x578db8"]
    BB3["Block 3\n0x578da4\n0x578da4"]
    BB4["Block 4\n0x578da8\n0x578da8"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578d80 | 0x578da0 | 0 | 4 |
| 1 | 0x578dac | 0x578db0 | 1 | 0 |
| 2 | 0x578db4 | 0x578db8 | 1 | 0 |
| 3 | 0x578da4 | 0x578da4 | 1 | 1 |
| 4 | 0x578da8 | 0x578da8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x578d80\n0x578d8b"]
    BB1["Block 1\n0x578d8c\n0x578d9f"]
    BB2["Block 2\n0x578da0\n0x578da3"]
    BB3["Block 3\n0x578da4\n0x578da7"]
    BB4["Block 4\n0x578da8\n0x578dab"]
    BB5["Block 5\n0x578dac\n0x578db3"]
    BB6["Block 6\n0x578db4\n0x578dbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578d80 | 0x578d8b | 3 |
| 1 | 0x578d8c | 0x578d9f | 5 |
| 2 | 0x578da0 | 0x578da3 | 1 |
| 3 | 0x578da4 | 0x578da7 | 1 |
| 4 | 0x578da8 | 0x578dab | 1 |
| 5 | 0x578dac | 0x578db3 | 2 |
| 6 | 0x578db4 | 0x578dbb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 4, 3, 2, 1 | out_edges=4 |
| indirect_branch | 0 | 0x578da0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | LastMood | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876908` | — | — | INDIRECTION | No | Yes |
| `0x8c80d8` | — | — | DATA | No | Yes |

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
