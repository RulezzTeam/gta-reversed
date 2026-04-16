# Function: `CDummyPed`

> **Qualified Name:** `CDummyPed::CDummyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69491c` |
| **Signature** | `void CDummyPed(CDummyPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyPed` |
| **Class** | `CDummyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x69491c` .. `0x69494b` |

## Function Metadata

**Comment:**

DummyPed.cpp:15
DWARF DIE: d26773
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDummyPed(CDummyPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69491c
 * Qualified namespace: CDummyPed
 * Class / struct (namespace): CDummyPed
 * Signature: void CDummyPed(CDummyPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDummy @ 0x321220 | CDummy
 * TYPE: CDummyPed * | CDummyPed
 */

/* WARNING: Struct "CDummyPed": ignoring overlapping field "m_nPedType" */
/* DummyPed.cpp:15
   DWARF DIE: d26773
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDummyPed(CDummyPed * this) */

void __thiscall CDummyPed::CDummyPed(CDummyPed *this)

{
  CDummy::CDummy(&this->super_CDummy);
  (this->super_CDummy).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CDummyPed_00931d78;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69492c` | **CALL** | `` | `(ram, 0x321220, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x69492c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x69493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 3 | `0x69493c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x931d78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69493c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69493c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69493c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69493c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69493c` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 9 | `0x694948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 55 | 59 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDummyPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69491c | — |
| stmt_0 | StmtNode | call | 0x69492c | 0 |
| expr_1 | ExprNode | None (ram, 0x321220, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69492c | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x69493c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69493c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x931d78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69493c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69493c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69493c | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69493c | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69493c | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_18 | StmtNode | return | 0x694948 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69492c | (ram, 0x321220, 8)((unique, 0x10000031, 8)) |  | (ram, 0x321220, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x69492c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x69493c | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 3 | 0x69493c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x931d78, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x931d78, 8) | inferred |
| 4 | 0x69493c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69493c | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69493c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69493c | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x69493c | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 9 | 0x694948 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69491c\n0x694948"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69491c | 0x694948 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69491c\n0x69494b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69491c | 0x69494b | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321220, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDummyPed["CDummyPed"]
    CDummy_callee["CDummy"]
    CDummyPed -->|"call"| CDummy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDummy` | `CDummy` | `0x321220` | `0x69492c` | No | Yes | CDummy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca08` | — | — | INDIRECTION | No | Yes |
| `0x8e1d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyPed::CDummyPed | CDummyPed | WRITE | Yes | Yes |

## Class Context: `CDummyPed`

```mermaid
classDiagram
    class CDummyPed {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyPed()
        virtual ~CDummyPed()
        virtual ~CDummyPed()
        virtual 0x0()
        virtual Add()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931d68`
