# Function: `~FxInfoEmWeather_c`

> **Qualified Name:** `FxInfoEmWeather_c::~FxInfoEmWeather_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c72c` |
| **Signature** | `void ~FxInfoEmWeather_c(FxInfoEmWeather_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmWeather_c` |
| **Class** | `FxInfoEmWeather_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x53c72c` .. `0x53c73f` |

## Function Metadata

**Comment:**

fxInfo.h:319
DWARF DIE: 778237
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInfoEmWeather_c(FxInfoEmWeather_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c72c
 * Qualified namespace: FxInfoEmWeather_c
 * Class / struct (namespace): FxInfoEmWeather_c
 * Signature: void ~FxInfoEmWeather_c(FxInfoEmWeather_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x31bed0 | FxInterpInfo_c
 * TYPE: FxInfoEmWeather_c * | FxInfoEmWeather_c
 */

/* fxInfo.h:319
   DWARF DIE: 778237
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInfoEmWeather_c(FxInfoEmWeather_c * this) */

void __thiscall FxInfoEmWeather_c::~FxInfoEmWeather_c(FxInfoEmWeather_c *this)

{
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmWeather_c_0092c558;
  FxInterpInfo_c::~FxInterpInfo_c(&(this->m_interpInfo).super_FxInterpInfo_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 1 | `0x53c738` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92c558, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53c738` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c738` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c738` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53c738` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 6 | `0x53c73c` | **CALL** | `` | `(ram, 0x31bed0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 7 | `0x53c73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x53c73c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoEmWeather_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c72c | — |
| stmt_0 | StmtNode | store | 0x53c738 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53c738 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92c558, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c738 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c738 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c738 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c738 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000009, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53c73c | 6 |
| expr_13 | ExprNode | None (ram, 0x31bed0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_14 | StmtNode | return | 0x53c73c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c73c | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c738 | *((unique, 0x10000021, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000029, 8) | exact |
| 1 | 0x53c738 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92c558, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92c558, 8) | inferred |
| 2 | 0x53c738 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x53c738 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53c738 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53c738 | (unique, 0x10000029, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000009, 8) | inferred |
| 6 | 0x53c73c | (ram, 0x31bed0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x31bed0, 8), (unique, 0x10000031, 8) | inferred |
| 7 | 0x53c73c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x53c73c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c72c\n0x53c73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c72c | 0x53c73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c72c\n0x53c73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c72c | 0x53c73f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoEmWeather_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| call_arg | callee: (ram, 0x31bed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoEmWeather_c["~FxInfoEmWeather_c"]
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInfoEmWeather_c -->|"call"| _FxInterpInfo_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x31bed0` | `0x53c73c` | No | Yes | ~FxInterpInfo_c |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8739c8` | — | — | INDIRECTION | No | Yes |
| `0x8bcf40` | — | — | DATA | No | Yes |
| `0x92c558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | DATA | Yes | Yes |

## Class Context: `FxInfoEmWeather_c`

```mermaid
classDiagram
    class FxInfoEmWeather_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoEmWeather_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmWeather_c()
        virtual ~FxInfoEmWeather_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c548`
