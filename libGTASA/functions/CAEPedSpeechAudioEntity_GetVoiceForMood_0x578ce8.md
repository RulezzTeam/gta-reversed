# Function: `GetVoiceForMood`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetVoiceForMood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578ce8` |
| **Signature** | `Int16 GetVoiceForMood(CAEPedSpeechAudioEntity * this, Int16 Mood)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x578ce8` .. `0x578d7f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2435
DWARF DIE: 8c5b13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 GetVoiceForMood(CAEPedSpeechAudioEntity * this, Int16 Mood)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578ce8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetVoiceForMood(CAEPedSpeechAudioEntity * this, Int16 Mood)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: short | short
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:2435
   DWARF DIE: 8c5b13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 GetVoiceForMood(CAEPedSpeechAudioEntity * this, Int16 Mood) */

Int16 __thiscall CAEPedSpeechAudioEntity::GetVoiceForMood(CAEPedSpeechAudioEntity *this,Int16 Mood)

{
  short sVar1;
  Int32 IVar2;
  
                    /* Unresolved local var: Int16 nOffset@[???] */
  IVar2 = CAEAudioUtility::GetRandomNumberInRange(0,1);
  sVar1 = (short)IVar2;
  switch(Mood) {
  case 0:
    break;
  case 1:
    sVar1 = sVar1 + 2;
    break;
  case 2:
    sVar1 = sVar1 + 4;
    break;
  case 3:
    sVar1 = sVar1 + 6;
    break;
  case 4:
    sVar1 = sVar1 + 8;
    break;
  case 5:
    sVar1 = sVar1 + 10;
    break;
  case 6:
    sVar1 = sVar1 + 0xc;
    break;
  case 7:
    sVar1 = sVar1 + 0xe;
    break;
  case 8:
    sVar1 = sVar1 + 0x10;
    break;
  case 9:
    sVar1 = sVar1 + 0x12;
    break;
  default:
    sVar1 = sVar1 + 10;
  }
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x578d00` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x578d20` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x578d24` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x2, 2)` | Integer addition |
| 4 | `0x578d28` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 5 | `0x578d30` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0xa, 2)` | Integer addition |
| 6 | `0x578d34` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 7 | `0x578d38` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x4, 2)` | Integer addition |
| 8 | `0x578d3c` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 9 | `0x578d40` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x6, 2)` | Integer addition |
| 10 | `0x578d44` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 11 | `0x578d48` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x8, 2)` | Integer addition |
| 12 | `0x578d4c` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 13 | `0x578d50` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0xa, 2)` | Integer addition |
| 14 | `0x578d54` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 15 | `0x578d58` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0xc, 2)` | Integer addition |
| 16 | `0x578d5c` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 17 | `0x578d60` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0xe, 2)` | Integer addition |
| 18 | `0x578d64` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 19 | `0x578d68` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x12, 2)` | Integer addition |
| 20 | `0x578d6c` | **BRANCH** | `` | `(ram, 0x578d74, 1)` | Unconditional jump to target address |
| 21 | `0x578d70` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x10, 2)` | Integer addition |
| 22 | `0x578d74` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x578d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x578d7c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (register, 0x4000, 4) | ? | — | 21 | 254 | 233 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 66 | 265 | 199 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 85 | 265 | 180 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 93 | 265 | 172 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 100 | 265 | 165 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 108 | 265 | 157 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 116 | 265 | 149 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 124 | 265 | 141 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 132 | 265 | 133 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 140 | 265 | 125 |
| sVar1 | (unique, 0x22f00, 2) | ? | — | 148 | 265 | 117 |
| sVar1 | (register, 0x4000, 2) | ? | — | 183 | 265 | 82 |
| sVar1 | (register, 0x4000, 2) | ? | — | 66 | 265 | 199 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Mood | (register, 0x4008, 2) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| Mood | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | short | (register, 0x4000, 2) |
| sVar1 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 2) | 0x578d74 | COPY@0x578d7c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578ce8 | — |
| block_1 | BlockNode | B1 | 0x578d2c | — |
| block_2 | BlockNode | B2 | 0x578d68 | — |
| block_3 | BlockNode | B3 | 0x578d70 | — |
| block_4 | BlockNode | B4 | 0x578d60 | — |
| block_5 | BlockNode | B5 | 0x578d58 | — |
| block_6 | BlockNode | B6 | 0x578d50 | — |
| block_7 | BlockNode | B7 | 0x578d48 | — |
| block_8 | BlockNode | B8 | 0x578d40 | — |
| block_9 | BlockNode | B9 | 0x578d38 | — |
| block_10 | BlockNode | B10 | 0x578d24 | — |
| block_11 | BlockNode | B11 | 0x578d74 | — |
| stmt_0 | StmtNode | call | 0x578d00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x578d00 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x578d20 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x578d24 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x2, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x578d28 | 4 |
| expr_9 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x578d30 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0xa, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x578d34 | 6 |
| expr_13 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x578d38 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x578d3c | 8 |
| expr_17 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x578d40 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x6, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x578d44 | 10 |
| expr_21 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x578d48 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x8, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x578d4c | 12 |
| expr_25 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x578d50 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0xa, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x578d54 | 14 |
| expr_29 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x578d58 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0xc, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x578d5c | 16 |
| expr_33 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x578d60 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0xe, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x578d64 | 18 |
| expr_37 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x578d68 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x12, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x578d6c | 20 |
| expr_41 | ExprNode | None (ram, 0x578d74, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x578d70 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x10, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x578d74 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (unique, 0x22f00, 2), (unique, 0... | — | — |
| stmt_46 | StmtNode | return | 0x578d7c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x578d7c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578d00 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 1 | 0x578d00 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x578d20 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 3 | 0x578d24 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x2, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x2, 2) | exact |
| 4 | 0x578d28 | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 5 | 0x578d30 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0xa, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0xa, 2) | exact |
| 6 | 0x578d34 | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 7 | 0x578d38 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x4, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x4, 2) | exact |
| 8 | 0x578d3c | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 9 | 0x578d40 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x6, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x6, 2) | exact |
| 10 | 0x578d44 | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 11 | 0x578d48 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x8, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x8, 2) | exact |
| 12 | 0x578d4c | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 13 | 0x578d50 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0xa, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0xa, 2) | exact |
| 14 | 0x578d54 | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 15 | 0x578d58 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0xc, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0xc, 2) | exact |
| 16 | 0x578d5c | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 17 | 0x578d60 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0xe, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0xe, 2) | exact |
| 18 | 0x578d64 | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 19 | 0x578d68 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x12, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x12, 2) | exact |
| 20 | 0x578d6c | branch((ram, 0x578d74, 1)) |  | (ram, 0x578d74, 1) | inferred |
| 21 | 0x578d70 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x10, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x10, 2) | exact |
| 22 | 0x578d74 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), ... | inferred |
| 23 | 0x578d7c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x578d7c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x578ce8\n0x578d20"]
    BB1["Block 1\n0x578d2c\n0x578d34"]
    BB2["Block 2\n0x578d68\n0x578d6c"]
    BB3["Block 3\n0x578d70\n0x578d70"]
    BB4["Block 4\n0x578d60\n0x578d64"]
    BB5["Block 5\n0x578d58\n0x578d5c"]
    BB6["Block 6\n0x578d50\n0x578d54"]
    BB7["Block 7\n0x578d48\n0x578d4c"]
    BB8["Block 8\n0x578d40\n0x578d44"]
    BB9["Block 9\n0x578d38\n0x578d3c"]
    BB10["Block 10\n0x578d24\n0x578d28"]
    BB11["Block 11\n0x578d74\n0x578d7c"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578ce8 | 0x578d20 | 0 | 11 |
| 1 | 0x578d2c | 0x578d34 | 1 | 1 |
| 2 | 0x578d68 | 0x578d6c | 1 | 1 |
| 3 | 0x578d70 | 0x578d70 | 1 | 1 |
| 4 | 0x578d60 | 0x578d64 | 1 | 1 |
| 5 | 0x578d58 | 0x578d5c | 1 | 1 |
| 6 | 0x578d50 | 0x578d54 | 1 | 1 |
| 7 | 0x578d48 | 0x578d4c | 1 | 1 |
| 8 | 0x578d40 | 0x578d44 | 1 | 1 |
| 9 | 0x578d38 | 0x578d3c | 1 | 1 |
| 10 | 0x578d24 | 0x578d28 | 1 | 1 |
| 11 | 0x578d74 | 0x578d7c | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x578ce8\n0x578d0f"]
    BB1["Block 1\n0x578d10\n0x578d1f"]
    BB2["Block 2\n0x578d20\n0x578d23"]
    BB3["Block 3\n0x578d24\n0x578d2b"]
    BB4["Block 4\n0x578d2c\n0x578d37"]
    BB5["Block 5\n0x578d38\n0x578d3f"]
    BB6["Block 6\n0x578d40\n0x578d47"]
    BB7["Block 7\n0x578d48\n0x578d4f"]
    BB8["Block 8\n0x578d50\n0x578d57"]
    BB9["Block 9\n0x578d58\n0x578d5f"]
    BB10["Block 10\n0x578d60\n0x578d67"]
    BB11["Block 11\n0x578d68\n0x578d6f"]
    BB12["Block 12\n0x578d70\n0x578d73"]
    BB13["Block 13\n0x578d74\n0x578d7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578ce8 | 0x578d0f | 10 |
| 1 | 0x578d10 | 0x578d1f | 4 |
| 2 | 0x578d20 | 0x578d23 | 1 |
| 3 | 0x578d24 | 0x578d2b | 2 |
| 4 | 0x578d2c | 0x578d37 | 3 |
| 5 | 0x578d38 | 0x578d3f | 2 |
| 6 | 0x578d40 | 0x578d47 | 2 |
| 7 | 0x578d48 | 0x578d4f | 2 |
| 8 | 0x578d50 | 0x578d57 | 2 |
| 9 | 0x578d58 | 0x578d5f | 2 |
| 10 | 0x578d60 | 0x578d67 | 2 |
| 11 | 0x578d68 | 0x578d6f | 2 |
| 12 | 0x578d70 | 0x578d73 | 1 |
| 13 | 0x578d74 | 0x578d7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 11 | 0..10 | 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=11 |
| indirect_branch | 0 | 0x578d20 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | Mood | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVoiceForMood["GetVoiceForMood"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetVoiceForMood -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x578d00` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876900` | — | — | INDIRECTION | No | Yes |
| `0x8c80b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedSpeechAudioEntity::GetVoiceForMood | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
