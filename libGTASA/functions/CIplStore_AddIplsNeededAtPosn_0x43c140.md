# Function: `AddIplsNeededAtPosn`

> **Qualified Name:** `CIplStore::AddIplsNeededAtPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c140` |
| **Signature** | `void AddIplsNeededAtPosn(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x43c140` .. `0x43c167` |

## Function Metadata

**Comment:**

IplStore.cpp:677
DWARF DIE: 273e4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c140
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void AddIplsNeededAtPosn(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 */

/* IplStore.cpp:677
   DWARF DIE: 273e4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::AddIplsNeededAtPosn(CVector *posn)

{
  gCheckIplPosn = 1;
  gIplPosn.super_RwV3d.z = (posn->super_RwV3d).z;
  gIplPosn.super_RwV3d.x = (posn->super_RwV3d).x;
  gIplPosn.super_RwV3d.y = (posn->super_RwV3d).y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c148` | **COPY** | `(ram, 0x9be3cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x43c14c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x43c14c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43c14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43c158` | **COPY** | `(ram, 0x9be3c8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5 | `0x43c15c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43c15c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43c15c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43c15c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43c160` | **PIECE** | `(ram, 0x9be3c0, 8)` | `(ram, 0x9be3c4, 4), (ram, 0x9be3c0, 4)` | Concatenate two values into a larger one |
| 10 | `0x43c160` | **LOAD** | `(ram, 0x9be3c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 11 | `0x43c160` | **LOAD** | `(ram, 0x9be3c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 12 | `0x43c164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x43c164` | **COPY** | `(ram, 0x9be3c0, 8)` | `(ram, 0x9be3c0, 8)` | Direct copy/assignment of a value |
| 14 | `0x43c164` | **COPY** | `(ram, 0x9be3c8, 4)` | `(ram, 0x9be3c8, 4)` | Direct copy/assignment of a value |
| 15 | `0x43c164` | **COPY** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c140 | — |
| stmt_0 | StmtNode | assignment | 0x43c148 | 0 |
| expr_1 | ExprNode | (ram, 0x9be3cc, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x43c14c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c14c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c14c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c158 | 4 |
| expr_9 | ExprNode | (ram, 0x9be3c8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43c15c | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c15c | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c15c | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43c15c | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c160 | 9 |
| expr_19 | ExprNode | (ram, 0x9be3c0, 8) (ram, 0x9be3c4, 4), (ram, 0x9be3c0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x43c160 | 10 |
| expr_21 | ExprNode | (ram, 0x9be3c0, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43c160 | 11 |
| expr_23 | ExprNode | (ram, 0x9be3c4, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | return | 0x43c164 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c164 | 13 |
| expr_27 | ExprNode | (ram, 0x9be3c0, 8) (ram, 0x9be3c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43c164 | 14 |
| expr_29 | ExprNode | (ram, 0x9be3c8, 4) (ram, 0x9be3c8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c164 | 15 |
| expr_31 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c148 | (ram, 0x9be3cc, 1) = copy((const, 0x1, 1)) | (ram, 0x9be3cc, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x43c14c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x43c14c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43c14c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43c158 | (ram, 0x9be3c8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x9be3c8, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x43c15c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43c15c | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43c15c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43c15c | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 9 | 0x43c160 | (ram, 0x9be3c0, 8) = piece((ram, 0x9be3c4, 4), (ram, 0x9be3c0, 4)) | (ram, 0x9be3c0, 8) | (ram, 0x9be3c4, 4), (ram, 0x9be3c0, 4) | inferred |
| 10 | 0x43c160 | (ram, 0x9be3c0, 4) = *((const, 0x1b1, 4)) | (ram, 0x9be3c0, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 11 | 0x43c160 | (ram, 0x9be3c4, 4) = *((const, 0x1b1, 4)) | (ram, 0x9be3c4, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 12 | 0x43c164 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x43c164 | (ram, 0x9be3c0, 8) = copy((ram, 0x9be3c0, 8)) | (ram, 0x9be3c0, 8) | (ram, 0x9be3c0, 8) | inferred |
| 14 | 0x43c164 | (ram, 0x9be3c8, 4) = copy((ram, 0x9be3c8, 4)) | (ram, 0x9be3c8, 4) | (ram, 0x9be3c8, 4) | inferred |
| 15 | 0x43c164 | (ram, 0x9be3cc, 1) = copy((ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c140\n0x43c164"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c140 | 0x43c164 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c140\n0x43c167"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c140 | 0x43c167 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddIplsNeededAtPosn["AddIplsNeededAtPosn"]
    AddIplsNeededAtPosn_caller["AddIplsNeededAtPosn"]
    AddIplsNeededAtPosn_caller --> AddIplsNeededAtPosn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddIplsNeededAtPosn` | `CIplStore` | `0x320530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941348` | — | — | DATA | No | Yes |
| `0x32053c` | CIplStore::AddIplsNeededAtPosn | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e188` | — | — | INDIRECTION | No | Yes |
| `0x8a57e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9be000` | — | CIplStore::AddIplsNeededAtPosn | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

