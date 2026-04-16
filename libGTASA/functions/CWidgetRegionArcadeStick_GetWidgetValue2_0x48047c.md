# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidgetRegionArcadeStick::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48047c` |
| **Signature** | `void GetWidgetValue2(CWidgetRegionArcadeStick * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48047c` .. `0x480497` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.cpp:72
DWARF DIE: 3bc3b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetWidgetValue2(CWidgetRegionArcadeStick * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48047c
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: void GetWidgetValue2(CWidgetRegionArcadeStick * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 */

/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.cpp:72
   DWARF DIE: 3bc3b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetWidgetValue2(CWidgetRegionArcadeStick * this, float * pfValue0,
   float * pfValue1) */

void __thiscall
CWidgetRegionArcadeStick::GetWidgetValue2
          (CWidgetRegionArcadeStick *this,float *pfValue0,float *pfValue1)

{
  *pfValue0 = (float)*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
  *pfValue1 = (float)this->m_nCellY;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48047c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x48047c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48047c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48047c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48047c` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x480480` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x480484` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x480488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x480488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48048c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x480490` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x480494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfValue0 | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | 28 | 30 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pfValue0 | float * | 1 |
| pfValue1 | float * | 1 |
| this | CWidgetRegionArcadeStick * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48047c | — |
| stmt_0 | StmtNode | load | 0x48047c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48047c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48047c | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48047c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48047c | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480480 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x480484 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x480488 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x480488 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48048c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x480490 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x480494 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48047c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x48047c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48047c | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48047c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x48047c | (unique, 0x10000030, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000030, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x480480 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x480484 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 7 | 0x480488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x480488 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x48048c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x480490 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 11 | 0x480494 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48047c\n0x480494"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48047c | 0x480494 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48047c\n0x480497"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48047c | 0x480497 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pfValue0 | float * |
| parameter | pfValue1 | float * |
| parameter | this | CWidgetRegionArcadeStick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fca0` | — | — | INDIRECTION | No | Yes |
| `0x8ac958` | — | — | DATA | No | Yes |
| `0x929998` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
