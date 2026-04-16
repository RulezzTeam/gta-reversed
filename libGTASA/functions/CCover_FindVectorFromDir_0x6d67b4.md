# Function: `FindVectorFromDir`

> **Qualified Name:** `CCover::FindVectorFromDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d67b4` |
| **Signature** | `CVector FindVectorFromDir(UInt8 Dir)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d67b4` .. `0x6d67ff` |

## Function Metadata

**Comment:**

cover.cpp:1040
DWARF DIE: e70354
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d67b4
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: CVector FindVectorFromDir(UInt8 Dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* cover.cpp:1040
   DWARF DIE: e70354
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVector CCover::FindVectorFromDir(UInt8 Dir)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  
                    /* Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector Result@[???] */
                    /* Begin: inline float Sin(float f) */
  fVar1 = sinf((float)Dir * 0.024543693);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf((float)Dir * 0.024543693);
  CVar3.super_RwV3d.y = fVar2;
  CVar3.super_RwV3d.x = -fVar1;
  CVar3.super_RwV3d.z = 0.0;
  return (CVector)CVar3.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d67cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000022, 4)` | P-code operation |
| 1 | `0x6d67cc` | **INT_ZEXT** | `(unique, 0x10000022, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6d67d0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 3 | `0x6d67d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x6d67dc` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 5 | `0x6d67e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 6 | `0x6d67fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000026, 12)` | Return from current function |
| 7 | `0x6d67fc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 8 | `0x6d67fc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 9 | `0x6d67fc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x6d67fc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x6d67fc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d67fc` | **CAST** | `(unique, 0x10000026, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 51 | 213 | 162 |
| fVar1 | (register, 0x5000, 4) | ? | — | 41 | 42 | 1 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 88 | 215 | 127 |
| Dir | (register, 0x4000, 1) | ? | — | 203 | 203 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Dir | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d67b4 | — |
| stmt_0 | StmtNode | assignment | 0x6d67cc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (unique, 0x10000022, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d67cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 4) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d67d0 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6d67d8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d67dc | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6d67e4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_12 | StmtNode | return | 0x6d67fc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (unique, 0x10000026, 12) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d67fc | 7 |
| expr_15 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d67fc | 8 |
| expr_17 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d67fc | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d67fc | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d67fc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d67fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d67cc | (register, 0x5020, 4) = int2float((unique, 0x10000022, 4)) | (register, 0x5020, 4) | (unique, 0x10000022, 4) | inferred |
| 1 | 0x6d67cc | (unique, 0x10000022, 4) = int_zext((register, 0x4000, 1)) | (unique, 0x10000022, 4) | (register, 0x4000, 1) | inferred |
| 2 | 0x6d67d0 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3cc90fdb, 4) | inferred |
| 3 | 0x6d67d8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x6d67dc | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x6d67e4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 6 | 0x6d67fc | return (unique, 0x10000026, 12) |  | (const, 0x0, 8), (unique, 0x10000026, 12) | inferred |
| 7 | 0x6d67fc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 8 | 0x6d67fc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6d67fc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x6d67fc | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x6d67fc | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 12 | 0x6d67fc | (unique, 0x10000026, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000026, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d67b4\n0x6d67fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d67b4 | 0x6d67fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d67b4\n0x6d67ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d67b4 | 0x6d67ff | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Dir | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000026 |

## Call Graph

```mermaid
flowchart LR
    FindVectorFromDir["FindVectorFromDir"]
    sinf_callee["sinf"]
    FindVectorFromDir -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FindVectorFromDir -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d67d8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d67e4` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e9a0` | — | — | INDIRECTION | No | Yes |
| `0x8e9f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCover::FindVectorFromDir | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

