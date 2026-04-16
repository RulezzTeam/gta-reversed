# Function: `SetConstTime`

> **Qualified Name:** `FxSystem_c::SetConstTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f6d8` |
| **Signature** | `void SetConstTime(FxSystem_c * this, bool8 on, float time)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x53f6d8` .. `0x53f6e7` |

## Function Metadata

**Comment:**

fxSystem.cpp:696
DWARF DIE: 78d585
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetConstTime(FxSystem_c * this, bool8 on, float time)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f6d8
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void SetConstTime(FxSystem_c * this, bool8 on, float time)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

/* fxSystem.cpp:696
   DWARF DIE: 78d585
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetConstTime(FxSystem_c * this, bool8 on, float time) */

void __thiscall FxSystem_c::SetConstTime(FxSystem_c *this,bool8 on,float time)

{
  this->m_useConstTime = on;
  this->m_constTime_ui16 = (uint16)(int)(time * 256.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f6d8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 1 | `0x53f6d8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2 | `0x53f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x53f6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53f6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x53f6e0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x53f6e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 21 | 1 |
| on | (register, 0x4008, 1) | ? | — | 6 | 6 | 0 |
| time | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| on | typedef bool8 uchar | 1 |
| time | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f6d8 | — |
| stmt_0 | StmtNode | assignment | 0x53f6d8 | 0 |
| expr_1 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x43800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f6d8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_4 | StmtNode | store | 0x53f6dc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x53f6dc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x53f6e0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f6e0 | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f6e0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_14 | StmtNode | return | 0x53f6e4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f6d8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x43800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x43800000, 4) | inferred |
| 1 | 0x53f6d8 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 2 | 0x53f6dc | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x53f6dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 4 | 0x53f6e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x53f6e0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 6 | 0x53f6e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 7 | 0x53f6e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f6d8\n0x53f6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f6d8 | 0x53f6e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f6d8\n0x53f6e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f6d8 | 0x53f6e7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | on | typedef bool8 uchar |
| parameter | time | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetConstTime["SetConstTime"]
    SetConstTime_caller["SetConstTime"]
    SetConstTime_caller --> SetConstTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetConstTime` | `FxSystem_c` | `0x32b990` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d78` | — | — | DATA | No | Yes |
| `0x32b99c` | FxSystem_c::SetConstTime | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e80` | — | — | INDIRECTION | No | Yes |
| `0x8be030` | — | — | DATA | No | Yes |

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

