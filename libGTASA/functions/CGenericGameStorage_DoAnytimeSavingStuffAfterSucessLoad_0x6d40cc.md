# Function: `DoAnytimeSavingStuffAfterSucessLoad`

> **Qualified Name:** `CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d40cc` |
| **Signature** | `void DoAnytimeSavingStuffAfterSucessLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6d40cc` .. `0x6d4123` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:296
DWARF DIE: e5e37b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d40cc
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void DoAnytimeSavingStuffAfterSucessLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadMissionText @ 0x32a6a0 | CText
 * CALLEE: ReloadPreviousBriefArray @ 0x329a00 | CMessages
 */

/* GenericGameStorage.cpp:296
   DWARF DIE: e5e37b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad(void)

{
  if (anytimeMissionScript[0] != '\0') {
    SkipBriefsClear = true;
    CText::LoadMissionText(&TheText,anytimeMissionScript);
    SkipBriefsClear = false;
  }
  CMessages::ReloadPreviousBriefArray();
  anytimeMissionScript[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d40e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b30e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x6d40e4` | **CBRANCH** | `` | `(ram, 0x6d4110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d40fc` | **COPY** | `(ram, 0xd9b316, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x6d4108` | **CALL** | `` | `(ram, 0x32a6a0, 8), (unique, 0x1000001b, 8), (unique, 0x10000013, 8)` | Direct function call |
| 4 | `0x6d4108` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d4108` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4108` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd9b30e, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d4108` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d410c` | **COPY** | `(ram, 0xd9b316, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x6d4110` | **CALL** | `` | `(ram, 0x329a00, 8)` | Direct function call |
| 10 | `0x6d4110` | **INDIRECT** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d4110` | **MULTIEQUAL** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d4110` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d4110` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d4118` | **COPY** | `(ram, 0xd9b30e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x6d4120` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6d4120` | **COPY** | `(ram, 0xd9b30e, 1)` | `(ram, 0xd9b30e, 1)` | Direct copy/assignment of a value |
| 17 | `0x6d4120` | **COPY** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d40cc | — |
| block_1 | BlockNode | B1 | 0x6d40e8 | — |
| block_2 | BlockNode | B2 | 0x6d4110 | — |
| stmt_0 | StmtNode | assignment | 0x6d40e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b30e, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6d40e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d4110, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d40fc | 2 |
| expr_5 | ExprNode | (ram, 0xd9b316, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6d4108 | 3 |
| expr_7 | ExprNode | None (ram, 0x32a6a0, 8), (unique, 0x1000001b, 8), (unique, 0x10000013, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4108 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4108 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4108 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd9b30e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4108 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d410c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b316, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6d4110 | 9 |
| expr_19 | ExprNode | None (ram, 0x329a00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4110 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4110 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4110 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4110 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4118 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b30e, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x6d4120 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4120 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b30e, 1) (ram, 0xd9b30e, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4120 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d40e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b30e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd9b30e, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6d40e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4110, 1) |  | (ram, 0x6d4110, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6d40fc | (ram, 0xd9b316, 1) = copy((const, 0x1, 1)) | (ram, 0xd9b316, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x6d4108 | (ram, 0x32a6a0, 8)((unique, 0x1000001b, 8), (unique, 0x10000013, 8)) |  | (ram, 0x32a6a0, 8), (unique, 0x1000001b, 8), (unique, 0x10000013, 8) | inferred |
| 4 | 0x6d4108 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x29, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x29, 4) | inferred |
| 5 | 0x6d4108 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x29, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x29, 4) | inferred |
| 6 | 0x6d4108 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b30e, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd9b30e, 8) | inferred |
| 7 | 0x6d4108 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 8 | 0x6d410c | (ram, 0xd9b316, 1) = copy((const, 0x0, 1)) | (ram, 0xd9b316, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x6d4110 | (ram, 0x329a00, 8)() |  | (ram, 0x329a00, 8) | inferred |
| 10 | 0x6d4110 | (ram, 0xd9b30e, 1) = indirect((ram, 0xd9b30e, 1), (const, 0x2f, 4)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (const, 0x2f, 4) | inferred |
| 11 | 0x6d4110 | (ram, 0xd9b30e, 1) = phi((ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1), (ram, 0xd9b30e, 1) | inferred |
| 12 | 0x6d4110 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x2f, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x2f, 4) | inferred |
| 13 | 0x6d4110 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 14 | 0x6d4118 | (ram, 0xd9b30e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9b30e, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x6d4120 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6d4120 | (ram, 0xd9b30e, 1) = copy((ram, 0xd9b30e, 1)) | (ram, 0xd9b30e, 1) | (ram, 0xd9b30e, 1) | inferred |
| 17 | 0x6d4120 | (ram, 0xd9b316, 1) = copy((ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d40cc\n0x6d40e4"]
    BB1["Block 1\n0x6d40e8\n0x6d410c"]
    BB2["Block 2\n0x6d4110\n0x6d4120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d40cc | 0x6d40e4 | 0 | 2 |
| 1 | 0x6d40e8 | 0x6d410c | 1 | 1 |
| 2 | 0x6d4110 | 0x6d4120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d40cc\n0x6d40e7"]
    BB1["Block 1\n0x6d40e8\n0x6d410f"]
    BB2["Block 2\n0x6d4110\n0x6d4123"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d40cc | 0x6d40e7 | 7 |
| 1 | 0x6d40e8 | 0x6d410f | 10 |
| 2 | 0x6d4110 | 0x6d4123 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a6a0, 8) |
| call_arg | callee: (ram, 0x329a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoAnytimeSavingStuffAfterSucessLoad["DoAnytimeSavingStuffAfterSucessLoad"]
    DoAnytimeSavingStuffAfterSucessLoad_caller["DoAnytimeSavingStuffAfterSucessLoad"]
    DoAnytimeSavingStuffAfterSucessLoad_caller --> DoAnytimeSavingStuffAfterSucessLoad
    LoadMissionText_callee["LoadMissionText"]
    DoAnytimeSavingStuffAfterSucessLoad -->|"call"| LoadMissionText_callee
    ReloadPreviousBriefArray_callee["ReloadPreviousBriefArray"]
    DoAnytimeSavingStuffAfterSucessLoad -->|"call"| ReloadPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoAnytimeSavingStuffAfterSucessLoad` | `CGenericGameStorage` | `0x3231a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadMissionText` | `CText` | `0x32a6a0` | `0x6d4108` | No | Yes | LoadMissionText |
| `ReloadPreviousBriefArray` | `CMessages` | `0x329a00` | `0x6d4110` | No | Yes | ReloadPreviousBriefArray |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942980` | — | — | DATA | No | Yes |
| `0x3231ac` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87e7d0` | — | — | INDIRECTION | No | Yes |
| `0x8e97e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

