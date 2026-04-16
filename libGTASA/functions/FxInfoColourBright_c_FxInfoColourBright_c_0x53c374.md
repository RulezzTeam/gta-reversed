# Function: `FxInfoColourBright_c`

> **Qualified Name:** `FxInfoColourBright_c::FxInfoColourBright_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c374` |
| **Signature** | `void FxInfoColourBright_c(FxInfoColourBright_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoColourBright_c` |
| **Class** | `FxInfoColourBright_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x53c374` .. `0x53c3d3` |

## Function Metadata

**Comment:**

fxInfo.cpp:2245
DWARF DIE: 777c75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxInfoColourBright_c(FxInfoColourBright_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c374
 * Qualified namespace: FxInfoColourBright_c
 * Class / struct (namespace): FxInfoColourBright_c
 * Signature: void FxInfoColourBright_c(FxInfoColourBright_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: uint16 * * | uint16
 * TYPE: FxInfoColourBright_c * | FxInfoColourBright_c
 */

/* fxInfo.cpp:2245
   DWARF DIE: 777c75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxInfoColourBright_c(FxInfoColourBright_c * this) */

void __thiscall FxInfoColourBright_c::FxInfoColourBright_c(FxInfoColourBright_c *this)

{
  uint16 **ppuVar1;
  
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoColourBright_c_0092c9a8;
  FxInterpInfoU255_c::FxInterpInfoU255_c(&this->m_interpInfo);
  (this->super_FxInfo_c).m_type = 0x4400;
  (this->m_interpInfo).super_FxInterpInfo_c.m_numAttribs = '\x05';
  ppuVar1 = (uint16 **)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x28,4);
  (this->m_interpInfo).m_keys = ppuVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 2 | `0x53c394` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c9a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c394` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c394` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53c394` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53c398` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x53c3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4400, 2)` | Store value to memory address |
| 8 | `0x53c3a4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53c3a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53c3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 11 | `0x53c3a8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53c3a8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53c3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53c3c0` | **CALL** | `(unique, 0x100000aa, 8)` | `(ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x28, 4), (const...` | Direct function call |
| 15 | `0x53c3c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53c3c0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53c3c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 18 | `0x53c3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x53c3c4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53c3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53c3d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoColourBright_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c374 | — |
| stmt_0 | StmtNode | assignment | 0x53c38c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53c394 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c394 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c9a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c394 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c394 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c394 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53c398 | 6 |
| expr_13 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53c3a4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4400, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c3a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c3a4 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53c3a8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53c3a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53c3a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c3a8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0xa, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53c3c0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x53c3c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c3c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c3c0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53c3c4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53c3c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c3c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | return | 0x53c3d0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c38c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53c394 | *((unique, 0x10000072, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000a2, 8) | exact |
| 2 | 0x53c394 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c9a8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c9a8, 8) | inferred |
| 3 | 0x53c394 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53c394 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53c394 | (unique, 0x100000a2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53c398 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53c3a4 | *((unique, 0xbe00, 8)) = (const, 0x4400, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4400, 2) | exact |
| 8 | 0x53c3a4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53c3a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53c3a8 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 11 | 0x53c3a8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53c3a8 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53c3a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0xa, 8) | inferred |
| 14 | 0x53c3c0 | (unique, 0x100000aa, 8) = (ram, 0x319440, 8)((unique, 0x10000022, 8), (const, 0x28, 4), (const, 0x4, 4)) | (unique, 0x100000aa, 8) | (ram, 0x319440, 8), (unique, 0x10000022, 8), (const, 0x28, 4), (con... | inferred |
| 15 | 0x53c3c0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x53c3c0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x100, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x100, 8) | inferred |
| 17 | 0x53c3c0 | (register, 0x4000, 8) = cast((unique, 0x100000aa, 8)) | (register, 0x4000, 8) | (unique, 0x100000aa, 8) | inferred |
| 18 | 0x53c3c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x53c3c4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x53c3c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 21 | 0x53c3d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c374\n0x53c3d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c374 | 0x53c3d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c374\n0x53c3d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c374 | 0x53c3d3 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoColourBright_c * |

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
    FxInfoColourBright_c["FxInfoColourBright_c"]
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    FxInfoColourBright_c -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    FxInfoColourBright_c -->|"call"| GetMem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53c398` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53c3c0` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873928` | — | — | INDIRECTION | No | Yes |
| `0x8bcd08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoColourBright_c::FxInfoColourBright_c | FxInfoColourBright_c | WRITE | Yes | Yes |

## Class Context: `FxInfoColourBright_c`

```mermaid
classDiagram
    class FxInfoColourBright_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoColourBright_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoColourBright_c()
        virtual ~FxInfoColourBright_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c998`
