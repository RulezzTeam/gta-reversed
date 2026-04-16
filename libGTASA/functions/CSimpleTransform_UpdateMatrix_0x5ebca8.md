# Function: `UpdateMatrix`

> **Qualified Name:** `CSimpleTransform::UpdateMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebca8` |
| **Signature** | `void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleTransform` |
| **Class** | `CSimpleTransform` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5ebca8` .. `0x5ebcdf` |

## Function Metadata

**Comment:**

Placeable.cpp:362
DWARF DIE: a36746
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebca8
 * Qualified namespace: CSimpleTransform
 * Class / struct (namespace): CSimpleTransform
 * Signature: void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* Placeable.cpp:362
   DWARF DIE: a36746
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateMatrix(CSimpleTransform * this, CMatrix * pMatrix) */

void __thiscall CSimpleTransform::UpdateMatrix(CSimpleTransform *this,CMatrix *pMatrix)

{
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
  CMatrix::SetTranslate
            (pMatrix,(this->m_translate).super_RwV3d.x,(this->m_translate).super_RwV3d.y,
             (this->m_translate).super_RwV3d.z);
  CMatrix::SetRotateZOnly(pMatrix,this->m_heading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebcb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 1 | `0x5ebcb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebcb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebcbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5ebcbc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ebcbc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ebcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ebcc8` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 13 | `0x5ebccc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5ebccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ebcdc` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4008, 8), (register, 0x5000, 4)` | Direct function call |
| 16 | `0x5ebcdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4008, 8) | ? | — | 41 | 62 | 21 |
| this | (register, 0x4000, 8) | ? | — | 118 | 123 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | CMatrix * | 1 |
| this | CSimpleTransform * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebca8 | — |
| stmt_0 | StmtNode | load | 0x5ebcb8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5ebcb8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebcb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ebcb8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebcb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ebcb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebcb8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebcb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5ebcbc | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebcbc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebcbc | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebcbc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5ebcc8 | 12 |
| expr_25 | ExprNode | None (ram, 0x31e220, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_26 | StmtNode | load | 0x5ebccc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebccc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5ebcdc | 15 |
| expr_31 | ExprNode | None (ram, 0x328890, 8), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5ebcdc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebcb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 1 | 0x5ebcb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5ebcb8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ebcb8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ebcb8 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5ebcb8 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ebcb8 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ebcb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5ebcbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5ebcbc | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ebcbc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ebcbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5ebcc8 | (ram, 0x31e220, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 13 | 0x5ebccc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5ebccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 15 | 0x5ebcdc | (ram, 0x328890, 8)((register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4008, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x5ebcdc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebca8\n0x5ebcdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebca8 | 0x5ebcdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebca8\n0x5ebcdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebca8 | 0x5ebcdf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | CMatrix * |
| parameter | this | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMatrix["UpdateMatrix"]
    UpdateMatrix_caller["UpdateMatrix"]
    UpdateMatrix_caller --> UpdateMatrix
    SetTranslate_callee["SetTranslate"]
    UpdateMatrix -->|"call"| SetTranslate_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    UpdateMatrix -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x5ebcc8` | No | Yes | SetTranslate |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5ebcdc` | No | Yes | SetRotateZOnly |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e478` | — | — | DATA | No | Yes |
| `0x31a79c` | CSimpleTransform::UpdateMatrix | CSimpleTransform | COMPUTED_CALL | Yes | Yes |
| `0x878fe8` | — | — | INDIRECTION | No | Yes |
| `0x8d2288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSimpleTransform::UpdateMatrix | CSimpleTransform | WRITE | Yes | Yes |

## Class Context: `CSimpleTransform`

```mermaid
classDiagram
    class CSimpleTransform {
        CVector m_translate
        float m_heading
        UpdateMatrix()
        Invert()
        UpdateRwMatrix()
        UpdateRwMatrix()
        UpdateMatrix()
    }
    note "No inheritance relations found"
```

