# Function: `OverrideNextRestart`

> **Qualified Name:** `CRestart::OverrideNextRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed2d8` |
| **Signature** | `void OverrideNextRestart(CVector * OverridePoint, float OverrideHdng)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4ed2d8` .. `0x4ed30f` |

## Function Metadata

**Comment:**

restart.cpp:292
DWARF DIE: 5d71ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed2d8
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void OverrideNextRestart(CVector * OverridePoint, float OverrideHdng)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* restart.cpp:292
   DWARF DIE: 5d71ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::OverrideNextRestart(CVector *OverridePoint,float OverrideHdng)

{
  OverridePosition.super_RwV3d.z = (OverridePoint->super_RwV3d).z;
  OverrideHeading = OverrideHdng;
  OverridePosition.super_RwV3d.x = (OverridePoint->super_RwV3d).x;
  OverridePosition.super_RwV3d.y = (OverridePoint->super_RwV3d).y;
  bOverrideRestart = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4ed2dc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ed2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ed2f0` | **COPY** | `(ram, 0xa9a59c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ed2f4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ed2f4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ed2f4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ed2f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ed300` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x4ed304` | **PIECE** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a598, 4), (ram, 0xa9a594, 4)` | Concatenate two values into a larger one |
| 10 | `0x4ed304` | **LOAD** | `(ram, 0xa9a594, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 11 | `0x4ed304` | **LOAD** | `(ram, 0xa9a598, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 12 | `0x4ed308` | **COPY** | `(ram, 0xa9a590, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x4ed30c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4ed30c` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 15 | `0x4ed30c` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 16 | `0x4ed30c` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 17 | `0x4ed30c` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OverridePoint | (register, 0x4000, 8) | ? | — | 37 | 43 | 6 |
| OverrideHdng | (register, 0x5000, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OverridePoint | CVector * | 1 |
| OverrideHdng | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed2d8 | — |
| stmt_0 | StmtNode | load | 0x4ed2dc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ed2dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed2dc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ed2f0 | 3 |
| expr_7 | ExprNode | (ram, 0xa9a59c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ed2f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ed2f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ed2f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ed2f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ed300 | 8 |
| expr_17 | ExprNode | (ram, 0xa9a5a0, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ed304 | 9 |
| expr_19 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a598, 4), (ram, 0xa9a594, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4ed304 | 10 |
| expr_21 | ExprNode | (ram, 0xa9a594, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4ed304 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a598, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ed308 | 12 |
| expr_25 | ExprNode | (ram, 0xa9a590, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4ed30c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ed30c | 14 |
| expr_29 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ed30c | 15 |
| expr_31 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ed30c | 16 |
| expr_33 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ed30c | 17 |
| expr_35 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4ed2dc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ed2dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ed2f0 | (ram, 0xa9a59c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa9a59c, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x4ed2f4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ed2f4 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ed2f4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ed2f4 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4ed300 | (ram, 0xa9a5a0, 4) = copy((register, 0x5000, 4)) | (ram, 0xa9a5a0, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x4ed304 | (ram, 0xa9a594, 8) = piece((ram, 0xa9a598, 4), (ram, 0xa9a594, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a598, 4), (ram, 0xa9a594, 4) | inferred |
| 10 | 0x4ed304 | (ram, 0xa9a594, 4) = *((const, 0x1b1, 4)) | (ram, 0xa9a594, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 11 | 0x4ed304 | (ram, 0xa9a598, 4) = *((const, 0x1b1, 4)) | (ram, 0xa9a598, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 12 | 0x4ed308 | (ram, 0xa9a590, 1) = copy((const, 0x1, 1)) | (ram, 0xa9a590, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x4ed30c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4ed30c | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 15 | 0x4ed30c | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 16 | 0x4ed30c | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 17 | 0x4ed30c | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed2d8\n0x4ed30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed2d8 | 0x4ed30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed2d8\n0x4ed30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed2d8 | 0x4ed30f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OverridePoint | CVector * |
| parameter | OverrideHdng | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OverrideNextRestart["OverrideNextRestart"]
    OverrideNextRestart_caller["OverrideNextRestart"]
    OverrideNextRestart_caller --> OverrideNextRestart
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OverrideNextRestart` | `CRestart` | `0x32e300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948230` | — | — | DATA | No | Yes |
| `0x32e30c` | CRestart::OverrideNextRestart | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727d8` | — | — | INDIRECTION | No | Yes |
| `0x8b8140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CRestart::OverrideNextRestart | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

