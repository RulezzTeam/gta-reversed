# Function: `SetZoneName`

> **Qualified Name:** `CHud::SetZoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c3a4` |
| **Signature** | `void SetZoneName(GxtChar * pZoneName, bool8 forced)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x61c3a4` .. `0x61c3df` |

## Function Metadata

**Comment:**

hud.cpp:468
DWARF DIE: b017ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c3a4
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetZoneName(GxtChar * pZoneName, bool8 forced)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: GxtChar * | GxtChar
 */

/* hud.cpp:468
   DWARF DIE: b017ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::SetZoneName(GxtChar *pZoneName,bool8 forced)

{
  if ((forced == '\0') && (m_ZoneState != 0 || CGame::currArea != AREA_MAIN_MAP)) {
    return;
  }
  m_pZoneName = pZoneName;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c3a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x61c3a8` | **CBRANCH** | `` | `(ram, 0x61c3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61c3c8` | **CBRANCH** | `` | `(ram, 0x61c3d0, 1), (unique, 0x10000003, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61c3c8` | **INT_NOTEQUAL** | `(unique, 0x10000000, 1)` | `(ram, 0xd20d88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x61c3c8` | **INT_NOTEQUAL** | `(unique, 0x10000001, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x61c3c8` | **BOOL_OR** | `(unique, 0x10000003, 1)` | `(unique, 0x10000000, 1), (unique, 0x10000001, 1)` | Boolean OR |
| 6 | `0x61c3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x61c3cc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 8 | `0x61c3cc` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 9 | `0x61c3cc` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 10 | `0x61c3d8` | **COPY** | `(ram, 0xd1fa48, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x61c3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x61c3dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 13 | `0x61c3dc` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 14 | `0x61c3dc` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forced | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| pZoneName | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forced | typedef bool8 uchar | 1 |
| pZoneName | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c3a4 | — |
| block_1 | BlockNode | B1 | 0x61c3ac | — |
| block_2 | BlockNode | B2 | 0x61c3d0 | — |
| block_3 | BlockNode | B3 | 0x61c3cc | — |
| stmt_0 | StmtNode | assignment | 0x61c3a8 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x61c3a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x61c3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x61c3c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x61c3d0, 1), (unique, 0x10000003, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c3c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 1) (ram, 0xd20d88, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61c3c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000001, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c3c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000003, 1) (unique, 0x10000000, 1), (unique, 0x10000001, 1) | — | — |
| stmt_12 | StmtNode | return | 0x61c3cc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c3cc | 7 |
| expr_15 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c3cc | 8 |
| expr_17 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c3cc | 9 |
| expr_19 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61c3d8 | 10 |
| expr_21 | ExprNode | (ram, 0xd1fa48, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x61c3dc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c3dc | 12 |
| expr_25 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c3dc | 13 |
| expr_27 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61c3dc | 14 |
| expr_29 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c3a8 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x61c3a8 | if ((unique, 0x31300, 1)) goto (ram, 0x61c3d0, 1) |  | (ram, 0x61c3d0, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x61c3c8 | if ((unique, 0x10000003, 1)) goto (ram, 0x61c3d0, 1) |  | (ram, 0x61c3d0, 1), (unique, 0x10000003, 1) | inferred |
| 3 | 0x61c3c8 | (unique, 0x10000000, 1) = int_notequal((ram, 0xd20d88, 4), (const, 0x0, 4)) | (unique, 0x10000000, 1) | (ram, 0xd20d88, 4), (const, 0x0, 4) | inferred |
| 4 | 0x61c3c8 | (unique, 0x10000001, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x10000001, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 5 | 0x61c3c8 | (unique, 0x10000003, 1) = bool_or((unique, 0x10000000, 1), (unique, 0x10000001, 1)) | (unique, 0x10000003, 1) | (unique, 0x10000000, 1), (unique, 0x10000001, 1) | inferred |
| 6 | 0x61c3cc | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x61c3cc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 8 | 0x61c3cc | (ram, 0xd1fa48, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8) | inferred |
| 9 | 0x61c3cc | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 10 | 0x61c3d8 | (ram, 0xd1fa48, 8) = copy((register, 0x4000, 8)) | (ram, 0xd1fa48, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x61c3dc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x61c3dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 13 | 0x61c3dc | (ram, 0xd1fa48, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8) | inferred |
| 14 | 0x61c3dc | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61c3a4\n0x61c3a8"]
    BB1["Block 1\n0x61c3ac\n0x61c3c8"]
    BB2["Block 2\n0x61c3d0\n0x61c3dc"]
    BB3["Block 3\n0x61c3cc\n0x61c3cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c3a4 | 0x61c3a8 | 0 | 2 |
| 1 | 0x61c3ac | 0x61c3c8 | 1 | 2 |
| 2 | 0x61c3d0 | 0x61c3dc | 2 | 0 |
| 3 | 0x61c3cc | 0x61c3cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61c3a4\n0x61c3ab"]
    BB1["Block 1\n0x61c3ac\n0x61c3cb"]
    BB2["Block 2\n0x61c3cc\n0x61c3cf"]
    BB3["Block 3\n0x61c3d0\n0x61c3df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c3a4 | 0x61c3ab | 2 |
| 1 | 0x61c3ac | 0x61c3cb | 8 |
| 2 | 0x61c3cc | 0x61c3cf | 1 |
| 3 | 0x61c3d0 | 0x61c3df | 4 |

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
| parameter | forced | typedef bool8 uchar |
| parameter | pZoneName | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetZoneName["SetZoneName"]
    SetZoneName_caller["SetZoneName"]
    SetZoneName_caller --> SetZoneName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetZoneName` | `CHud` | `0x319ac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de10` | — | — | DATA | No | Yes |
| `0x319acc` | CHud::SetZoneName | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a108` | — | — | INDIRECTION | No | Yes |
| `0x8d6a80` | — | — | DATA | No | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

