# Function: `FxPrimBP_c`

> **Qualified Name:** `FxPrimBP_c::FxPrimBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e9c8` |
| **Signature** | `void FxPrimBP_c(FxPrimBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrimBP_c` |
| **Class** | `FxPrimBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x53e9c8` .. `0x53ea07` |

## Function Metadata

**Comment:**

fxPrim.cpp:64
DWARF DIE: 78833d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxPrimBP_c(FxPrimBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e9c8
 * Qualified namespace: FxPrimBP_c
 * Class / struct (namespace): FxPrimBP_c
 * Signature: void FxPrimBP_c(FxPrimBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 */

/* fxPrim.cpp:64
   DWARF DIE: 78833d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxPrimBP_c(FxPrimBP_c * this) */

void __thiscall FxPrimBP_c::FxPrimBP_c(FxPrimBP_c *this)

{
  this->_vptr_FxPrimBP_c = (_func_int **)&PTR___cxa_pure_virtual_0092cad0;
  List_c::List_c(&this->m_particleList);
  this->m_texturePtr4 = (RwTexture *)0x0;
  this->m_texturePtr3 = (RwTexture *)0x0;
  this->m_texturePtr2 = (RwTexture *)0x0;
  this->m_texturePtr = (RwTexture *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53e9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000051, 8)` | Store value to memory address |
| 2 | `0x53e9e8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x92cad0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e9e8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53e9e8` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 5 | `0x53e9ec` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x53e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x53e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x53e9f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53e9f4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53e9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x53e9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x53e9f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53e9f8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53ea04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 81 | 86 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxPrimBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e9c8 | — |
| stmt_0 | StmtNode | assignment | 0x53e9e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53e9e8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000051, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e9e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x92cad0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e9e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e9e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53e9ec | 5 |
| expr_11 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53e9f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x53e9f4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e9f4 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e9f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53e9f8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53e9f8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e9f8 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e9f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | return | 0x53ea04 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e9e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 1 | 0x53e9e8 | *((unique, 0x10000029, 8)) = (unique, 0x10000051, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000051, 8) | exact |
| 2 | 0x53e9e8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x92cad0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x92cad0, 8) | inferred |
| 3 | 0x53e9e8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53e9e8 | (unique, 0x10000051, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000019, 8) | inferred |
| 5 | 0x53e9ec | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x53e9f4 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 7 | 0x53e9f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 8 | 0x53e9f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x53e9f4 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x53e9f8 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 11 | 0x53e9f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 12 | 0x53e9f8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x53e9f8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x53ea04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e9c8\n0x53ea04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e9c8 | 0x53ea04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e9c8\n0x53ea07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e9c8 | 0x53ea07 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrimBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrimBP_c["FxPrimBP_c"]
    FxPrimBP_c_caller["FxPrimBP_c"]
    FxPrimBP_c_caller --> FxPrimBP_c
    List_c_callee["List_c"]
    FxPrimBP_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxPrimBP_c` | `FxPrimBP_c` | `0x324c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x53e9ec` | No | Yes | List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436b8` | — | — | DATA | No | Yes |
| `0x324c1c` | FxPrimBP_c::FxPrimBP_c | FxPrimBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873d58` | — | — | INDIRECTION | No | Yes |
| `0x8bdbe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxPrimBP_c::FxPrimBP_c | FxPrimBP_c | WRITE | Yes | Yes |

## Class Context: `FxPrimBP_c`

```mermaid
classDiagram
    class FxPrimBP_c {
        _func_int * * _vptr$FxPrimBP_c
        int8 m_type
        int8 m_srcBlendId
        int8 m_dstBlendId
        bool8 m_alphaOn
        GetRWMatrix()
        FxPrimBP_c()
        ~FxPrimBP_c()
        FxPrimBP_c()
        ~FxPrimBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cac0`
