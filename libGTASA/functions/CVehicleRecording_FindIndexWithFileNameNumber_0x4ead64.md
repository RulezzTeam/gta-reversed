# Function: `FindIndexWithFileNameNumber`

> **Qualified Name:** `CVehicleRecording::FindIndexWithFileNameNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ead64` |
| **Signature** | `Int32 FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4ead64` .. `0x4eadab` |

## Function Metadata

**Comment:**

record.cpp:1240
DWARF DIE: 5c9a05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ead64
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: Int32 FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicleRecordingStreaming * | CVehicleRecordingStreaming
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* record.cpp:1240
   DWARF DIE: 5c9a05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CVehicleRecording::FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)

{
  long lVar1;
  CVehicleRecordingStreaming *pCVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (0 < NumPlayBackFiles) {
    pCVar2 = StreamingArray;
    lVar1 = 0;
    do {
      if (pCVar2->FileNameNumber == ArgFileNameNumber) goto LAB_004eada8;
      lVar1 = lVar1 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar1 < NumPlayBackFiles);
  }
  lVar1 = 0;
LAB_004eada8:
  return (Int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ead6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa9a3f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ead78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa9a3f8, 4)` | Signed integer less-than (<) |
| 2 | `0x4ead78` | **CBRANCH** | `` | `(ram, 0x4eada4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4ead80` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ead84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4ead88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 6 | `0x4ead88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4ead88` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4ead88` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ead8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x4ead90` | **CBRANCH** | `` | `(ram, 0x4eada8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ead94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x4ead9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4eada0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x4eada0` | **CBRANCH** | `` | `(ram, 0x4ead88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4eada4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4eada8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x4eada8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x4eada8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4eada8` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 127 | 144 | 17 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 127 | 144 | 17 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 21 | 127 | 106 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 118 | 79 |
| lVar1 | (register, 0x4000, 8) | ? | — | 116 | 119 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 39 | 119 | 80 |
| lVar1 | (register, 0x4000, 8) | ? | — | 22 | 118 | 96 |
| lVar1 | (register, 0x4000, 8) | ? | — | 62 | 119 | 57 |
| ArgFileNameNumber | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgFileNameNumber | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArgFileNameNumber | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4050, 8) | 0x4ead88 | PTRSUB@0x4ead88, PTRADD@0x4ead9c |
| lVar1 | (register, 0x4000, 8) | 0x4eada8 | SUBPIECE@0x4eada8 |
| lVar1 | (register, 0x4000, 8) | 0x4ead88 | INT_ADD@0x4ead94, MULTIEQUAL@0x4eada8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ead64 | — |
| block_1 | BlockNode | B1 | 0x4ead7c | — |
| block_2 | BlockNode | B2 | 0x4ead88 | — |
| block_3 | BlockNode | B3 | 0x4ead94 | — |
| block_4 | BlockNode | B4 | 0x4eada4 | — |
| block_5 | BlockNode | B5 | 0x4eada8 | — |
| stmt_0 | StmtNode | assignment | 0x4ead6c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a3f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ead78 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4ead78 | 2 |
| expr_5 | ExprNode | None (ram, 0x4eada4, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ead80 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ead84 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ead88 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ead88 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ead88 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ead88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ead8c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4ead90 | 10 |
| expr_21 | ExprNode | None (ram, 0x4eada8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ead94 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ead9c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eada0 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4eada0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4ead88, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eada4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4eada8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eada8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eada8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4eada8 | 19 |
| expr_39 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ead6c | (register, 0x4048, 8) = int_sext((ram, 0xa9a3f8, 4)) | (register, 0x4048, 8) | (ram, 0xa9a3f8, 4) | inferred |
| 1 | 0x4ead78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa9a3f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa9a3f8, 4) | inferred |
| 2 | 0x4ead78 | if ((unique, 0x2400, 1)) goto (ram, 0x4eada4, 1) |  | (ram, 0x4eada4, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4ead80 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 4 | 0x4ead84 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4ead88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 6 | 0x4ead88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4ead88 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4ead88 | (unique, 0x10000019, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ead8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x4ead90 | if ((register, 0x108, 1)) goto (ram, 0x4eada8, 1) |  | (ram, 0x4eada8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4ead94 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 12 | 0x4ead9c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4eada0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x4eada0 | if ((unique, 0x2400, 1)) goto (ram, 0x4ead88, 1) |  | (ram, 0x4ead88, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4eada4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4eada8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x4eada8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4eada8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4eada8 | (ram, 0xa9a3f8, 4) = copy((ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ead64\n0x4ead78"]
    BB1["Block 1\n0x4ead7c\n0x4ead84"]
    BB2["Block 2\n0x4ead88\n0x4ead90"]
    BB3["Block 3\n0x4ead94\n0x4eada0"]
    BB4["Block 4\n0x4eada4\n0x4eada4"]
    BB5["Block 5\n0x4eada8\n0x4eada8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ead64 | 0x4ead78 | 0 | 2 |
| 1 | 0x4ead7c | 0x4ead84 | 1 | 1 |
| 2 | 0x4ead88 | 0x4ead90 | 2 | 2 |
| 3 | 0x4ead94 | 0x4eada0 | 1 | 2 |
| 4 | 0x4eada4 | 0x4eada4 | 2 | 1 |
| 5 | 0x4eada8 | 0x4eada8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ead64\n0x4ead7b"]
    BB1["Block 1\n0x4ead7c\n0x4ead87"]
    BB2["Block 2\n0x4ead88\n0x4ead93"]
    BB3["Block 3\n0x4ead94\n0x4eada3"]
    BB4["Block 4\n0x4eada4\n0x4eada7"]
    BB5["Block 5\n0x4eada8\n0x4eadab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ead64 | 0x4ead7b | 6 |
| 1 | 0x4ead7c | 0x4ead87 | 3 |
| 2 | 0x4ead88 | 0x4ead93 | 3 |
| 3 | 0x4ead94 | 0x4eada3 | 4 |
| 4 | 0x4eada4 | 0x4eada7 | 1 |
| 5 | 0x4eada8 | 0x4eadab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgFileNameNumber | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8726d0` | — | — | INDIRECTION | No | Yes |
| `0x8b7d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVehicleRecording::FindIndexWithFileNameNumber | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

