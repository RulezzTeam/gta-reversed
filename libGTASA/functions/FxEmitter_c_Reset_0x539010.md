# Function: `Reset`

> **Qualified Name:** `FxEmitter_c::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539010` |
| **Signature** | `void Reset(FxEmitter_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x539010` .. `0x539017` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1945
DWARF DIE: 770759
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reset(FxEmitter_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539010
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void Reset(FxEmitter_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxEmitter_c * | FxEmitter_c
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:1945
   DWARF DIE: 770759
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reset(FxEmitter_c * this) */

void __thiscall FxEmitter_c::Reset(FxEmitter_c *this)

{
  *(undefined4 *)&(this->super_FxPrim_c).field_0x1c = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x539010` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x539010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x539010` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4 | `0x539014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539010 | — |
| stmt_0 | StmtNode | store | 0x539010 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x539010 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x539010 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x539010 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x539014 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539010 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 1 | 0x539010 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x539010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x539010 | (unique, 0x10000018, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000018, 8) | (unique, 0xc000, 8) | inferred |
| 4 | 0x539014 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539010\n0x539014"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539010 | 0x539014 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539010\n0x539017"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539010 | 0x539017 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735f0` | — | — | INDIRECTION | No | Yes |
| `0x8bc088` | — | — | DATA | No | Yes |
| `0x92c3e0` | — | — | DATA | No | Yes |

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
