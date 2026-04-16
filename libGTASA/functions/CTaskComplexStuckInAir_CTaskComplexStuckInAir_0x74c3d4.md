# Function: `CTaskComplexStuckInAir`

> **Qualified Name:** `CTaskComplexStuckInAir::CTaskComplexStuckInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c3d4` |
| **Signature** | `void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x74c3d4` .. `0x74c403` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4296
DWARF DIE: 1003cdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c3d4
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 */

/* TaskJumpFall.cpp:4296
   DWARF DIE: 1003cdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this) */

void __thiscall CTaskComplexStuckInAir::CTaskComplexStuckInAir(CTaskComplexStuckInAir *this)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexStuckInAir_0093a728;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c3e4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000029, 8)` | Direct function call |
| 1 | `0x74c3e4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x74c3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x74c3f4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93a728, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74c3f4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74c3f4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74c3f4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74c3f4` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x74c400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 55 | 58 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c3d4 | — |
| stmt_0 | StmtNode | call | 0x74c3e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c3e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x74c3f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74c3f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93a728, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74c3f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74c3f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74c3f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74c3f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x74c400 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c3e4 | (ram, 0x329ba0, 8)((unique, 0x10000029, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000029, 8) | inferred |
| 1 | 0x74c3e4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x74c3f4 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x74c3f4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93a728, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93a728, 8) | inferred |
| 4 | 0x74c3f4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74c3f4 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74c3f4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74c3f4 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x74c400 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74c3d4\n0x74c400"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c3d4 | 0x74c400 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74c3d4\n0x74c403"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c3d4 | 0x74c403 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexStuckInAir["CTaskComplexStuckInAir"]
    CTaskComplexStuckInAir_caller["CTaskComplexStuckInAir"]
    CTaskComplexStuckInAir_caller --> CTaskComplexStuckInAir
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexStuckInAir -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x322a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74c3e4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425d0` | — | — | DATA | No | Yes |
| `0x322a4c` | CTaskComplexStuckInAir::CTaskComplexStuckInAir | CTaskComplexStuckInAir | COMPUTED_CALL | Yes | Yes |
| `0x883730` | — | — | INDIRECTION | No | Yes |
| `0x8fdcb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexStuckInAir::CTaskComplexStuckInAir | CTaskComplexStuckInAir | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
