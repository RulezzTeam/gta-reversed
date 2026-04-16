# Function: `Init`

> **Qualified Name:** `FxEmitter_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538d34` |
| **Signature** | `bool8 Init(FxEmitter_c * this, FxPrimBP_c * fxPrimBPPtr, FxSystem_c * fxSysPtr)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x538d34` .. `0x538d47` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1912
DWARF DIE: 770361
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 Init(FxEmitter_c * this, FxPrimBP_c * fxPrimBPPtr, FxSystem_c * fxSysPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x538d34
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: bool8 Init(FxEmitter_c * this, FxPrimBP_c * fxPrimBPPtr, FxSystem_c * fxSysPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxEmitter_c * | FxEmitter_c
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:1912
   DWARF DIE: 770361
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 Init(FxEmitter_c * this, FxPrimBP_c * fxPrimBPPtr, FxSystem_c *
   fxSysPtr) */

bool8 __thiscall FxEmitter_c::Init(FxEmitter_c *this,FxPrimBP_c *fxPrimBPPtr,FxSystem_c *fxSysPtr)

{
  (this->super_FxPrim_c).m_bpPtr = fxPrimBPPtr;
  (this->super_FxPrim_c).m_fxSysPtr = fxSysPtr;
  *(undefined4 *)&(this->super_FxPrim_c).field_0x1c = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x538d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 2 | `0x538d3c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x538d3c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x538d3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x538d3c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x538d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x538d40` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x538d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x538d40` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x538d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x538d44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 18 | 4 |
| fxPrimBPPtr | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| fxSysPtr | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |
| fxPrimBPPtr | FxPrimBP_c * | 1 |
| fxSysPtr | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x538d34 | — |
| stmt_0 | StmtNode | store | 0x538d3c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | store | 0x538d3c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x538d3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x538d3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x538d3c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x538d3c | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x538d40 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x538d40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x538d40 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x538d40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x538d44 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x538d44 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x538d3c | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 1 | 0x538d3c | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 2 | 0x538d3c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x538d3c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x538d3c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x538d3c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 6 | 0x538d40 | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 7 | 0x538d40 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x538d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x538d40 | (unique, 0x10000048, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000048, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x538d44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x538d44 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x538d34\n0x538d44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538d34 | 0x538d44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x538d34\n0x538d47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x538d34 | 0x538d47 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |
| parameter | fxPrimBPPtr | FxPrimBP_c * |
| parameter | fxSysPtr | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735d8` | — | — | INDIRECTION | No | Yes |
| `0x8bc028` | — | — | DATA | No | Yes |
| `0x92c3d0` | — | — | DATA | No | Yes |

## Class Context: `FxEmitter_c`

```mermaid
classDiagram
    class FxEmitter_c {
        FxPrim_c super_FxPrim_c
        float m_particleCount
        virtual Init()
        virtual Update()
        CreateParticles()
        virtual Reset()
        virtual AddParticle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c3b0`
