# Function: `GetAdhesiveLimit`

> **Qualified Name:** `SurfaceInfos_c::GetAdhesiveLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601e34` |
| **Signature** | `float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint)` |
| **Return Type** | `float` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x601e34` .. `0x601e6b` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:977
DWARF DIE: aa29be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x601e34
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColPoint * | CColPoint
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:977
   DWARF DIE: aa29be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetAdhesiveLimit(SurfaceInfos_c * this, CColPoint * colPoint) */

float __thiscall SurfaceInfos_c::GetAdhesiveLimit(SurfaceInfos_c *this,CColPoint *colPoint)

{
                    /* Unresolved local var: int32 groupTypeA@[???]
                       Unresolved local var: int32 groupTypeB@[???]
                       Begin: inline int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)
                        */
                    /* Begin: inline int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)
                        */
  return this->m_adhesiveLimitTable
         [(*(ulong *)&this->m_surfaceInfos[(colPoint->m_dataA).m_nSurfaceType].field_0x2 & 7) +
          (*(ulong *)&this->m_surfaceInfos[(colPoint->m_dataB).m_nSurfaceType].field_0x2 & 7) * 6];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 1 | `0x601e34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x601e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x601e34` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x601e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x601e38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x601e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x601e38` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x601e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 9 | `0x601e4c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x601e4c` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x601e4c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x601e4c` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x601e50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 14 | `0x601e50` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x601e50` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x601e50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000090, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x601e50` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 18 | `0x601e58` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 19 | `0x601e5c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Bitwise AND |
| 20 | `0x601e60` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 21 | `0x601e60` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x601e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 23 | `0x601e64` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x601e64` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x601e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colPoint | (register, 0x4008, 8) | ? | — | 40 | 42 | 2 |
| this | (register, 0x4000, 8) | ? | — | 49 | 54 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colPoint | CColPoint * | 1 |
| this | SurfaceInfos_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x601e34 | — |
| stmt_0 | StmtNode | load | 0x601e34 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x601e34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x601e34 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x601e34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x601e38 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x601e38 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x601e38 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x601e38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x601e4c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x601e4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x601e4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x601e4c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000080, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x601e4c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x601e50 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x601e50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x601e50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x601e50 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000090, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x601e50 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x601e58 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x601e5c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x601e60 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x601e60 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x601e64 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x601e64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x601e64 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000070, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_50 | StmtNode | return | 0x601e68 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x601e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 1 | 0x601e34 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x601e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 3 | 0x601e34 | (unique, 0x10000008, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x601e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x601e38 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x601e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 7 | 0x601e38 | (unique, 0x10000018, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x601e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 9 | 0x601e4c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 10 | 0x601e4c | (unique, 0x10000080, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 11 | 0x601e4c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000080, 8), (const, 0x2, 8) | inferred |
| 12 | 0x601e4c | (unique, 0x100000a8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a8, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x601e50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 14 | 0x601e50 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 15 | 0x601e50 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 16 | 0x601e50 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000090, 8), (const, 0x2, 8) | inferred |
| 17 | 0x601e50 | (unique, 0x100000b0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b0, 8) | (unique, 0xcb00, 8) | inferred |
| 18 | 0x601e58 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 19 | 0x601e5c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x7, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 20 | 0x601e60 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 21 | 0x601e60 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x601e64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 23 | 0x601e64 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x601e64 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000070, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x601e68 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601e34\n0x601e68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601e34 | 0x601e68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x601e34\n0x601e6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x601e34 | 0x601e6b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colPoint | CColPoint * |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAdhesiveLimit["GetAdhesiveLimit"]
    GetAdhesiveLimit_caller["GetAdhesiveLimit"]
    GetAdhesiveLimit_caller --> GetAdhesiveLimit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc70` | — | — | DATA | No | Yes |
| `0x31d78c` | SurfaceInfos_c::GetAdhesiveLimit | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x879900` | — | — | INDIRECTION | No | Yes |
| `0x8d4550` | — | — | DATA | No | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

