# Function: `FxInfoSmoke_c`

> **Qualified Name:** `FxInfoSmoke_c::FxInfoSmoke_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c460` |
| **Signature** | `void FxInfoSmoke_c(FxInfoSmoke_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSmoke_c` |
| **Class** | `FxInfoSmoke_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x53c460` .. `0x53c4bf` |

## Function Metadata

**Comment:**

fxInfo.cpp:2307
DWARF DIE: 777d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoSmoke_c(FxInfoSmoke_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c460
 * Qualified namespace: FxInfoSmoke_c
 * Class / struct (namespace): FxInfoSmoke_c
 * Signature: void FxInfoSmoke_c(FxInfoSmoke_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: uint16 * * | uint16
 * TYPE: FxInfoSmoke_c * | FxInfoSmoke_c
 */

/* fxInfo.cpp:2307
   DWARF DIE: 777d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoSmoke_c(FxInfoSmoke_c * this) */

void __thiscall FxInfoSmoke_c::FxInfoSmoke_c(FxInfoSmoke_c *this)

{
  uint16 **ppuVar1;
  
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSmoke_c_0092c9d8;
  FxInterpInfoU255_c::FxInterpInfoU255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x8001;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\b';
  ppuVar1 = (uint16 **)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x40,4);
  (this->m_interpInfo).m_keys = ppuVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 2 | `0x53c480` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c9d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c480` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c480` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53c480` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53c484` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53c490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2)` | Store value to memory address |
| 8 | `0x53c490` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53c490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53c494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 11 | `0x53c494` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53c494` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53c494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53c4ac` | **CALL** | `(unique, 0x100000aa, 8)` | `(ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x40, 4), (const...` | Direct function call |
| 15 | `0x53c4ac` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53c4ac` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53c4ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 18 | `0x53c4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x53c4b0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53c4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53c4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppuVar1 | (register, 0x4000, 8) | ? | — | 61 | 133 | 72 |
| this | (register, 0x4000, 8) | ? | — | 117 | 124 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoSmoke_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c460 | — |
| stmt_0 | StmtNode | assignment | 0x53c478 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53c480 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c480 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c9d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c480 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c480 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c480 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53c484 | 6 |
| expr_13 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53c490 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c490 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c490 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53c494 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53c494 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53c494 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c494 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53c4ac | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x53c4ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c4ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c4ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53c4b0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c4b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c4b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | return | 0x53c4bc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c478 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53c480 | *((unique, 0x10000072, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | exact |
| 2 | 0x53c480 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c9d8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c9d8, 8) | inferred |
| 3 | 0x53c480 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53c480 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53c480 | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53c484 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53c490 | *((unique, 0xbe00, 8)) = (const, 0x8001, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2) | exact |
| 8 | 0x53c490 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53c490 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53c494 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 11 | 0x53c494 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53c494 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53c494 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53c4ac | (unique, 0x100000aa, 8) = (ram, 0x319440, 8)((unique, 0x10000022, 8), (const, 0x40, 4), (const, 0x4, 4)) | (unique, 0x100000aa, 8) | (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x40, 4), (con... | inferred |
| 15 | 0x53c4ac | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x53c4ac | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x100, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x100, 8) | inferred |
| 17 | 0x53c4ac | (register, 0x4000, 8) = cast((unique, 0x100000aa, 8)) | (register, 0x4000, 8) | (unique, 0x100000aa, 8) | inferred |
| 18 | 0x53c4b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x53c4b0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x53c4b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 21 | 0x53c4bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c460\n0x53c4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c460 | 0x53c4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c460\n0x53c4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c460 | 0x53c4bf | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoSmoke_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x327b40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInfoSmoke_c["FxInfoSmoke_c"]
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInfoSmoke_c -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    FxInfoSmoke_c -->|"call"| GetMem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53c484` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53c4ac` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873940` | — | — | INDIRECTION | No | Yes |
| `0x8bcd60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoSmoke_c::FxInfoSmoke_c | FxInfoSmoke_c | WRITE | Yes | Yes |

## Class Context: `FxInfoSmoke_c`

```mermaid
classDiagram
    class FxInfoSmoke_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoSmoke_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSmoke_c()
        virtual ~FxInfoSmoke_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9c8`
