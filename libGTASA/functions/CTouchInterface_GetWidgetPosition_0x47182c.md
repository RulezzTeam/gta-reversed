# Function: `GetWidgetPosition`

> **Qualified Name:** `CTouchInterface::GetWidgetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47182c` |
| **Signature** | `void GetWidgetPosition(WidgetPositionIDs WidgetPositionID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x47182c` .. `0x47185b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2005
DWARF DIE: 3008a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47182c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void GetWidgetPosition(WidgetPositionIDs WidgetPositionID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 */

/* TouchInterface.cpp:2005
   DWARF DIE: 3008a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::GetWidgetPosition
               (WidgetPositionIDs WidgetPositionID,float *fOriginX,float *fOriginY,float *fScaleX,
               float *fScaleY)

{
  *fOriginX = m_WidgetPosition[WidgetPositionID].m_fOriginX;
  *fOriginY = m_WidgetPosition[WidgetPositionID].m_fOriginY;
  *fScaleX = m_WidgetPosition[WidgetPositionID].m_fScaleX;
  *fScaleY = m_WidgetPosition[WidgetPositionID].m_fScaleY;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471834` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x471834` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000000, 8), (unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x471834` | **INT_ZEXT** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x471834` | **INT_ZEXT** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x471834` | **INT_ZEXT** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x471834` | **INT_ZEXT** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x471838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 7 | `0x471838` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47183c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x471840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x471840` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x471840` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x471840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x471848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x471848` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x471848` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000018, 8), (unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x471848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47184c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x471850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x471850` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x9d2600, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x471850` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000028, 8), (unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x471850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x471854` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x471858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fOriginY | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| fOriginX | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |
| fScaleY | (register, 0x4020, 8) | ? | — | 32 | 32 | 0 |
| fScaleX | (register, 0x4018, 8) | ? | — | 27 | 27 | 0 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 65 | 68 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOriginY | float * | 1 |
| fOriginX | float * | 1 |
| fScaleY | float * | 1 |
| fScaleX | float * | 1 |
| WidgetPositionID | WidgetPositionIDs | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47182c | — |
| stmt_0 | StmtNode | assignment | 0x471834 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471834 | 1 |
| expr_3 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000000, 8), (unique, 0x10000090, 8), (const... | — | — |
| stmt_4 | StmtNode | assignment | 0x471834 | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x471834 | 3 |
| expr_7 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x471834 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x471834 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x471838 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x471838 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x47183c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x471840 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471840 | 10 |
| expr_21 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471840 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000008, 8), (unique, 0x10000098, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x471840 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x471844 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x471848 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471848 | 15 |
| expr_31 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471848 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000018, 8), (unique, 0x100000a0, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x471848 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x47184c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x471850 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x471850 | 20 |
| expr_41 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x9d2600, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471850 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000028, 8), (unique, 0x100000a8, 8), (co... | — | — |
| stmt_44 | StmtNode | assignment | 0x471850 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x471854 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | return | 0x471858 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471834 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 1 | 0x471834 | (unique, 0x22800, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000000, 8), (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 2 | 0x471834 | (unique, 0x10000090, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000090, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x471834 | (unique, 0x10000098, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000098, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x471834 | (unique, 0x100000a0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000a0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x471834 | (unique, 0x100000a8, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000a8, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x471838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 7 | 0x471838 | (unique, 0x10000088, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47183c | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x471840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x471840 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 11 | 0x471840 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000008, 8), (unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000008, 8), (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 12 | 0x471840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 13 | 0x471844 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x471848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x471848 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 16 | 0x471848 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000018, 8), (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 17 | 0x471848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 18 | 0x47184c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x471850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x471850 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2600, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x9d2600, 8) | inferred |
| 21 | 0x471850 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000028, 8), (unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000028, 8), (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 22 | 0x471850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0xc, 8) | inferred |
| 23 | 0x471854 | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x471858 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47182c\n0x471858"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47182c | 0x471858 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47182c\n0x47185b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47182c | 0x47185b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOriginY | float * |
| parameter | fOriginX | float * |
| parameter | fScaleY | float * |
| parameter | fScaleX | float * |
| parameter | WidgetPositionID | WidgetPositionIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetPosition["GetWidgetPosition"]
    GetWidgetPosition_caller["GetWidgetPosition"]
    GetWidgetPosition_caller --> GetWidgetPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1d8` | — | — | DATA | No | Yes |
| `0x31a25c` | CTouchInterface::GetWidgetPosition | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2b8` | — | — | INDIRECTION | No | Yes |
| `0x8aa068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

