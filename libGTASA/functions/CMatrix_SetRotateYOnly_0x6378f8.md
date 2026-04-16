# Function: `SetRotateYOnly`

> **Qualified Name:** `CMatrix::SetRotateYOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6378f8` |
| **Signature** | `void SetRotateYOnly(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6378f8` .. `0x637957` |

## Function Metadata

**Comment:**

Matrix.cpp:268
DWARF DIE: b766d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRotateYOnly(CMatrix * this, float a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6378f8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateYOnly(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:268
   DWARF DIE: b766d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRotateYOnly(CMatrix * this, float a) */

void __thiscall CMatrix::SetRotateYOnly(CMatrix *this,float a)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(a);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(a);
  this->xx = fVar1;
  this->yx = 0.0;
  this->zy = 0.0;
  this->xz = fVar2;
  this->yz = 0.0;
  this->zx = -fVar2;
  this->xy = 0.0;
  this->yy = 1.0;
  this->zz = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637910` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x63791c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x637920` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3 | `0x637928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x637928` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63792c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x63792c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x637930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x637930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x637934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x637938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x637938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63793c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x63793c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x637940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x637940` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637940` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 19 | `0x637944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x637944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 49 | 17 |
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 58 | 34 |
| this | (register, 0x4000, 8) | ? | — | 158 | 167 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6378f8 | — |
| stmt_0 | StmtNode | call | 0x637910 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x63791c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x637920 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x637928 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x637928 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x63792c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63792c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x637930 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x637930 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x637934 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x637934 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | store | 0x637938 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x637938 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x63793c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63793c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x637940 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637940 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637940 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | store | 0x637940 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x637944 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637944 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | return | 0x637954 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637910 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x63791c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x637920 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x637928 | *((unique, 0x10000012, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | exact |
| 4 | 0x637928 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63792c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x63792c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x637930 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x637930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x637934 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x637934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x637938 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x637938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x63793c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 14 | 0x63793c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x637940 | *((unique, 0x10000052, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | exact |
| 16 | 0x637940 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x637940 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x637940 | *((unique, 0x1000005a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x3f800000, 4) | exact |
| 19 | 0x637944 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x637944 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x637954 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6378f8\n0x637954"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6378f8 | 0x637954 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6378f8\n0x637957"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6378f8 | 0x637957 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateYOnly["SetRotateYOnly"]
    cosf_callee["cosf"]
    SetRotateYOnly -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetRotateYOnly -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637910` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63791c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aa20` | — | — | INDIRECTION | No | Yes |
| `0x8d9280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrix::SetRotateYOnly | CMatrix | WRITE | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

