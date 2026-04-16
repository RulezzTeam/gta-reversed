# Function: `ShutDown`

> **Qualified Name:** `CVehicleRecording::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea984` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4ea984` .. `0x4ea9df` |

## Function Metadata

**Comment:**

record.cpp:178
DWARF DIE: 5c92a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ea984
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: long | long
 * TYPE: UInt8 * * | UInt8
 */

/* record.cpp:178
   DWARF DIE: 5c92a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::ShutDown(void)

{
  long lVar1;
  UInt8 **ppUVar2;
  
  lVar1 = 0;
  ppUVar2 = &StreamingArray[0].pRecordingData;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if (*ppUVar2 != (UInt8 *)0x0) {
      CMemoryMgr::Free(*ppUVar2);
      *ppUVar2 = (UInt8 *)0x0;
      CStreaming::RemoveModel((int)lVar1 + 0x649b);
    }
    lVar1 = lVar1 + 1;
    ppUVar2 = ppUVar2 + 3;
  } while (lVar1 != 0x1db);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea99c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ea9a4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ea9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ea9a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4 | `0x4ea9a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4ea9a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4ea9ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4ea9ac` | **CBRANCH** | `` | `(ram, 0x4ea9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ea9b0` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4ea9b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x649b, 4)` | Integer addition |
| 10 | `0x4ea9b4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4ea9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x4ea9bc` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 13 | `0x4ea9c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x4ea9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1db, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4ea9c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ea9cc` | **CBRANCH** | `` | `(ram, 0x4ea9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4ea9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 55 | 161 | 106 |
| lVar1 | (register, 0x4098, 8) | ? | — | 55 | 161 | 106 |
| lVar1 | (register, 0x4098, 8) | ? | — | 25 | 161 | 136 |
| ppUVar2 | (unique, 0x23700, 8) | ? | — | 162 | 190 | 28 |
| ppUVar2 | (unique, 0x23700, 8) | ? | — | 162 | 191 | 29 |
| ppUVar2 | (register, 0x40a0, 8) | ? | — | 35 | 191 | 156 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x4ea9a8 | SUBPIECE@0x4ea9b4, INT_ADD@0x4ea9c0 |
| ppUVar2 | (register, 0x40a0, 8) | 0x4ea9a8 | LOAD@0x4ea9a8, STORE@0x4ea9b8, PTRADD@0x4ea9c8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ea984 | — |
| block_1 | BlockNode | B1 | 0x4ea9a8 | — |
| block_2 | BlockNode | B2 | 0x4ea9b0 | — |
| block_3 | BlockNode | B3 | 0x4ea9c0 | — |
| block_4 | BlockNode | B4 | 0x4ea9d0 | — |
| stmt_0 | StmtNode | assignment | 0x4ea99c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ea9a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ea9a4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4ea9a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ea9a8 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ea9a8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ea9ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4ea9ac | 7 |
| expr_15 | ExprNode | None (ram, 0x4ea9c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4ea9b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ea9b4 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x649b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ea9b4 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4ea9b8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4ea9bc | 12 |
| expr_25 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ea9c0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ea9c4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1db, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ea9c8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4ea9cc | 16 |
| expr_33 | ExprNode | None (ram, 0x4ea9a8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4ea9dc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ea99c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ea9a4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 2 | 0x4ea9a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ea9a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 4 | 0x4ea9a8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4ea9a8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4ea9ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ea9ac | if ((unique, 0x31600, 1)) goto (ram, 0x4ea9c0, 1) |  | (ram, 0x4ea9c0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4ea9b0 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4ea9b4 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x649b, 4) | exact |
| 10 | 0x4ea9b4 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4ea9b8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 12 | 0x4ea9bc | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 13 | 0x4ea9c0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 14 | 0x4ea9c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1db, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1db, 8) | inferred |
| 15 | 0x4ea9c8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4ea9cc | if ((register, 0x108, 1)) goto (ram, 0x4ea9a8, 1) |  | (ram, 0x4ea9a8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4ea9dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea984\n0x4ea9a4"]
    BB1["Block 1\n0x4ea9a8\n0x4ea9ac"]
    BB2["Block 2\n0x4ea9b0\n0x4ea9bc"]
    BB3["Block 3\n0x4ea9c0\n0x4ea9cc"]
    BB4["Block 4\n0x4ea9d0\n0x4ea9dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea984 | 0x4ea9a4 | 0 | 1 |
| 1 | 0x4ea9a8 | 0x4ea9ac | 2 | 2 |
| 2 | 0x4ea9b0 | 0x4ea9bc | 1 | 1 |
| 3 | 0x4ea9c0 | 0x4ea9cc | 2 | 2 |
| 4 | 0x4ea9d0 | 0x4ea9dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea984\n0x4ea9a7"]
    BB1["Block 1\n0x4ea9a8\n0x4ea9af"]
    BB2["Block 2\n0x4ea9b0\n0x4ea9bf"]
    BB3["Block 3\n0x4ea9c0\n0x4ea9cf"]
    BB4["Block 4\n0x4ea9d0\n0x4ea9df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ea984 | 0x4ea9a7 | 9 |
| 1 | 0x4ea9a8 | 0x4ea9af | 2 |
| 2 | 0x4ea9b0 | 0x4ea9bf | 4 |
| 3 | 0x4ea9c0 | 0x4ea9cf | 4 |
| 4 | 0x4ea9d0 | 0x4ea9df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> ShutDown
    Free_callee["Free"]
    ShutDown -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    ShutDown -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDown` | `CVehicleRecording` | `0x319c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4ea9b0` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4ea9bc` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93deb8` | — | — | DATA | No | Yes |
| `0x319c1c` | CVehicleRecording::ShutDown | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726c0` | — | — | INDIRECTION | No | Yes |
| `0x8b7cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleRecording::ShutDown | CVehicleRecording | WRITE | Yes | Yes |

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

