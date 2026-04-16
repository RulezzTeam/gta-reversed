# Function: `FxInfoTrail_c`

> **Qualified Name:** `FxInfoTrail_c::FxInfoTrail_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53beb0` |
| **Signature** | `void FxInfoTrail_c(FxInfoTrail_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoTrail_c` |
| **Class** | `FxInfoTrail_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x53beb0` .. `0x53bf0f` |

## Function Metadata

**Comment:**

fxInfo.cpp:1906
DWARF DIE: 777658
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoTrail_c(FxInfoTrail_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53beb0
 * Qualified namespace: FxInfoTrail_c
 * Class / struct (namespace): FxInfoTrail_c
 * Signature: void FxInfoTrail_c(FxInfoTrail_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: uint16 * * | uint16
 * TYPE: FxInfoTrail_c * | FxInfoTrail_c
 */

/* fxInfo.cpp:1906
   DWARF DIE: 777658
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoTrail_c(FxInfoTrail_c * this) */

void __thiscall FxInfoTrail_c::FxInfoTrail_c(FxInfoTrail_c *this)

{
  uint16 **ppuVar1;
  
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoTrail_c_0092c888;
  FxInterpInfoU255_c::FxInterpInfoU255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x4010;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\x02';
  ppuVar1 = (uint16 **)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x10,4);
  (this->m_interpInfo).m_keys = ppuVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 2 | `0x53bed0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c888, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bed0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bed0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53bed0` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53bed4` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53bee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4010, 2)` | Store value to memory address |
| 8 | `0x53bee0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53bee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53bee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 11 | `0x53bee4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53bee4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53bee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53befc` | **CALL** | `(unique, 0x100000aa, 8)` | `(ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x10, 4), (const...` | Direct function call |
| 15 | `0x53befc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53befc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53befc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 18 | `0x53bf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x53bf00` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53bf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53bf0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoTrail_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53beb0 | — |
| stmt_0 | StmtNode | assignment | 0x53bec8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53bed0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bed0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c888, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bed0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bed0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bed0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53bed4 | 6 |
| expr_13 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53bee0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4010, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bee0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bee0 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53bee4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53bee4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53bee4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bee4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53befc | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x53befc | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53befc | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53befc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53bf00 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53bf00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53bf00 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | return | 0x53bf0c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53bed0 | *((unique, 0x10000072, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | exact |
| 2 | 0x53bed0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c888, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c888, 8) | inferred |
| 3 | 0x53bed0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53bed0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53bed0 | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53bed4 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53bee0 | *((unique, 0xbe00, 8)) = (const, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4010, 2) | exact |
| 8 | 0x53bee0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53bee0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53bee4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 11 | 0x53bee4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53bee4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53bee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53befc | (unique, 0x100000aa, 8) = (ram, 0x319440, 8)((unique, 0x10000022, 8), (const, 0x10, 4), (const, 0x4, 4)) | (unique, 0x100000aa, 8) | (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x10, 4), (con... | inferred |
| 15 | 0x53befc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x53befc | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x100, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x100, 8) | inferred |
| 17 | 0x53befc | (register, 0x4000, 8) = cast((unique, 0x100000aa, 8)) | (register, 0x4000, 8) | (unique, 0x100000aa, 8) | inferred |
| 18 | 0x53bf00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x53bf00 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x53bf00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 21 | 0x53bf0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53beb0\n0x53bf0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53beb0 | 0x53bf0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53beb0\n0x53bf0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53beb0 | 0x53bf0f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoTrail_c * |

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
    FxInfoTrail_c["FxInfoTrail_c"]
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInfoTrail_c -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    FxInfoTrail_c -->|"call"| GetMem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53bed4` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53befc` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873898` | — | — | INDIRECTION | No | Yes |
| `0x8bcb00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoTrail_c::FxInfoTrail_c | FxInfoTrail_c | WRITE | Yes | Yes |

## Class Context: `FxInfoTrail_c`

```mermaid
classDiagram
    class FxInfoTrail_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoTrail_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoTrail_c()
        virtual ~FxInfoTrail_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c878`
