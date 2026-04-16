# Function: `CTaskComplexOnFire`

> **Qualified Name:** `CTaskComplexOnFire::CTaskComplexOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f63c8` |
| **Signature** | `void CTaskComplexOnFire(CTaskComplexOnFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6f63c8` .. `0x6f63f7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4697
DWARF DIE: ee0dbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexOnFire(CTaskComplexOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f63c8
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: void CTaskComplexOnFire(CTaskComplexOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 */

/* TaskBasic.cpp:4697
   DWARF DIE: ee0dbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexOnFire(CTaskComplexOnFire * this) */

void __thiscall CTaskComplexOnFire::CTaskComplexOnFire(CTaskComplexOnFire *this)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexOnFire_009353e8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f63d8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000029, 8)` | Direct function call |
| 1 | `0x6f63d8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f63e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x6f63e8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9353e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f63e8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f63e8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f63e8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f63e8` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x6f63f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexOnFire * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f63c8 | — |
| stmt_0 | StmtNode | call | 0x6f63d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f63d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f63e8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f63e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9353e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f63e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f63e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f63e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f63e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6f63f4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f63d8 | (ram, 0x329ba0, 8)((unique, 0x10000029, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000029, 8) | inferred |
| 1 | 0x6f63d8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f63e8 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x6f63e8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9353e8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9353e8, 8) | inferred |
| 4 | 0x6f63e8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f63e8 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f63e8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f63e8 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x6f63f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f63c8\n0x6f63f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f63c8 | 0x6f63f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f63c8\n0x6f63f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f63c8 | 0x6f63f7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexOnFire["CTaskComplexOnFire"]
    CTaskComplexOnFire_caller["CTaskComplexOnFire"]
    CTaskComplexOnFire_caller --> CTaskComplexOnFire
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexOnFire -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x32bcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f63d8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f10` | — | — | DATA | No | Yes |
| `0x32bccc` | CTaskComplexOnFire::CTaskComplexOnFire | CTaskComplexOnFire | COMPUTED_CALL | Yes | Yes |
| `0x87fc58` | — | — | INDIRECTION | No | Yes |
| `0x8eec38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexOnFire::CTaskComplexOnFire | CTaskComplexOnFire | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
