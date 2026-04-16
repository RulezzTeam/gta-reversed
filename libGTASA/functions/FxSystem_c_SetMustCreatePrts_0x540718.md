# Function: `SetMustCreatePrts`

> **Qualified Name:** `FxSystem_c::SetMustCreatePrts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540718` |
| **Signature** | `void SetMustCreatePrts(FxSystem_c * this, bool8 on)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x540718` .. `0x540727` |

## Function Metadata

**Comment:**

fxSystem.cpp:1271
DWARF DIE: 78df97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMustCreatePrts(FxSystem_c * this, bool8 on)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540718
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetMustCreatePrts(FxSystem_c * this, bool8 on)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxSystem.cpp:1271
   DWARF DIE: 78df97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMustCreatePrts(FxSystem_c * this, bool8 on) */

void __thiscall FxSystem_c::SetMustCreatePrts(FxSystem_c *this,bool8 on)

{
  this->field_0x7a = this->field_0x7a & 0xc0 | this->field_0x7a & 0x1f | (on & 1) << 5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x540718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54071c` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 3 | `0x54071c` | **INT_OR** | `(unique, 0x10000015, 1)` | `(unique, 0x10000018, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 4 | `0x54071c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000015, 1)` | Bitwise OR |
| 5 | `0x54071c` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0x1f, 1)` | Bitwise AND |
| 6 | `0x54071c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000010, 1), (const, 0x5, 1)` | Left bit shift |
| 7 | `0x54071c` | **INT_AND** | `(unique, 0x10000010, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x540720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x540720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x540724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |
| on | (register, 0x4008, 1) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| on | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540718 | — |
| stmt_0 | StmtNode | load | 0x540718 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540718 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54071c | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x54071c | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000018, 1), (unique, 0x28200, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54071c | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000014, 1), (unique, 0x10000015, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x54071c | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0x1f, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x54071c | 6 |
| expr_13 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000010, 1), (const, 0x5, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x54071c | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | store | 0x540720 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x540720 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x540724 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x540718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 2 | 0x54071c | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 3 | 0x54071c | (unique, 0x10000015, 1) = int_or((unique, 0x10000018, 1), (unique, 0x28200, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000018, 1), (unique, 0x28200, 1) | inferred |
| 4 | 0x54071c | (unique, 0x74700, 1) = int_or((unique, 0x10000014, 1), (unique, 0x10000015, 1)) | (unique, 0x74700, 1) | (unique, 0x10000014, 1), (unique, 0x10000015, 1) | inferred |
| 5 | 0x54071c | (unique, 0x10000018, 1) = int_and((unique, 0x4a100, 1), (const, 0x1f, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0x1f, 1) | inferred |
| 6 | 0x54071c | (unique, 0x28200, 1) = int_left((unique, 0x10000010, 1), (const, 0x5, 1)) | (unique, 0x28200, 1) | (unique, 0x10000010, 1), (const, 0x5, 1) | inferred |
| 7 | 0x54071c | (unique, 0x10000010, 1) = int_and((register, 0x4008, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 8 | 0x540720 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x540720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 10 | 0x540724 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540718\n0x540724"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540718 | 0x540724 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540718\n0x540727"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540718 | 0x540727 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | on | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMustCreatePrts["SetMustCreatePrts"]
    SetMustCreatePrts_caller["SetMustCreatePrts"]
    SetMustCreatePrts_caller --> SetMustCreatePrts
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMustCreatePrts` | `FxSystem_c` | `0x31a020` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0c0` | — | — | DATA | No | Yes |
| `0x31a02c` | FxSystem_c::SetMustCreatePrts | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873f28` | — | — | INDIRECTION | No | Yes |
| `0x8be2c8` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

