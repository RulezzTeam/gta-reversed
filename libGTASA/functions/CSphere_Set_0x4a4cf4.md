# Function: `Set`

> **Qualified Name:** `CSphere::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4cf4` |
| **Signature** | `void Set(CSphere * this, float fRadius, CVector * vecCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CSphere` |
| **Class** | `CSphere` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4a4cf4` .. `0x4a4d0b` |

## Function Metadata

**Comment:**

ColSphere.cpp:8
DWARF DIE: 4b4178
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CSphere * this, float fRadius, CVector * vecCentre)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4cf4
 * Qualified namespace: CSphere
 * Class / struct (namespace): CSphere
 * Signature: void Set(CSphere * this, float fRadius, CVector * vecCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSphere * | CSphere
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* ColSphere.cpp:8
   DWARF DIE: 4b4178
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CSphere * this, float fRadius, CVector * vecCentre) */

void __thiscall CSphere::Set(CSphere *this,float fRadius,CVector *vecCentre)

{
  RwReal RVar1;
  
  this->m_fRadius = fRadius;
  (this->m_vecCentre).super_RwV3d.z = (vecCentre->super_RwV3d).z;
  RVar1 = (vecCentre->super_RwV3d).y;
  (this->m_vecCentre).super_RwV3d.x = (vecCentre->super_RwV3d).x;
  (this->m_vecCentre).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x4a4cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a4cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4a4cf8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a4cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x4a4cfc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4cfc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a4cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4d00` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4d00` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a4d00` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a4d00` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4d00` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 14 | `0x4a4d00` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 15 | `0x4a4d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000080, 4)` | Store value to memory address |
| 16 | `0x4a4d04` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a4d04` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4d04` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a4d04` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a4d04` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a4d04` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a4d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000084, 4)` | Store value to memory address |
| 23 | `0x4a4d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 36 | 21 |
| RVar1 | (unique, 0x10000084, 4) | ? | — | 32 | 39 | 7 |
| vecCentre | (register, 0x4008, 8) | ? | — | 16 | 29 | 13 |
| fRadius | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSphere * | 1 |
| vecCentre | CVector * | 1 |
| fRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4cf4 | — |
| stmt_0 | StmtNode | store | 0x4a4cf4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a4cf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a4cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4cf8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4cf8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4a4cfc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4cfc | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4cfc | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4cfc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4d00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a4d00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4d00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4d00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a4d00 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4a4d00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000084, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4a4d04 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4d04 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4d04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a4d04 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4d04 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a4d04 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4d04 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4a4d04 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000084, 4) | — | — |
| stmt_46 | StmtNode | return | 0x4a4d08 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4cf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x4a4cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x4a4cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4a4cf8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a4cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4a4cfc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x4a4cfc | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a4cfc | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a4cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a4d00 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4d00 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a4d00 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a4d00 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4a4d00 | (unique, 0x10000080, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000080, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 14 | 0x4a4d00 | (unique, 0x10000084, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000084, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 15 | 0x4a4d04 | *((unique, 0x10000098, 8)) = (unique, 0x10000080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x10000080, 4) | exact |
| 16 | 0x4a4d04 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a4d04 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a4d04 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a4d04 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a4d04 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a4d04 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4a4d04 | *((unique, 0x100000b0, 8)) = (unique, 0x10000084, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x10000084, 4) | exact |
| 23 | 0x4a4d08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4cf4\n0x4a4d08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4cf4 | 0x4a4d08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4cf4\n0x4a4d0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4cf4 | 0x4a4d0b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSphere * |
| parameter | vecCentre | CVector * |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `CSphere` | `0x319ee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e020` | — | — | DATA | No | Yes |
| `0x319eec` | CSphere::Set | CSphere | COMPUTED_CALL | Yes | Yes |
| `0x871038` | — | — | INDIRECTION | No | Yes |
| `0x8b19a8` | — | — | DATA | No | Yes |

## Class Context: `CSphere`

```mermaid
classDiagram
    class CSphere {
        CVector m_vecCentre
        float m_fRadius
        Set()
        Set()
    }
    note "No inheritance relations found"
```

