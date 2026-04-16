# Function: `~CTaskComplexGetUpAndStandStill`

> **Qualified Name:** `CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743ea4` |
| **Signature** | `void ~CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGetUpAndStandStill` |
| **Class** | `CTaskComplexGetUpAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x743ea4` .. `0x743ec7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:261
DWARF DIE: ff79be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743ea4
 * Qualified namespace: CTaskComplexGetUpAndStandStill
 * Class / struct (namespace): CTaskComplexGetUpAndStandStill
 * Signature: void ~CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexGetUpAndStandStill * | CTaskComplexGetUpAndStandStill
 */

/* TaskJumpFall.cpp:261
   DWARF DIE: ff79be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill *
   this) */

void __thiscall
CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill
          (CTaskComplexGetUpAndStandStill *this)

{
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743eb4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x743eb4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x743ec4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x743ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGetUpAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743ea4 | — |
| stmt_0 | StmtNode | call | 0x743eb4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743eb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x743ec4 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x743ec4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743eb4 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x743eb4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x743ec4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x743ec4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743ea4\n0x743ec4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743ea4 | 0x743ec4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743ea4\n0x743ec7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743ea4 | 0x743ec7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetUpAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGetUpAndStandStill["~CTaskComplexGetUpAndStandStill"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGetUpAndStandStill -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGetUpAndStandStill -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x743eb4` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x743ec4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8833c0` | — | — | INDIRECTION | No | Yes |
| `0x8fcd70` | — | — | DATA | No | Yes |
| `0x93a1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetUpAndStandStill::~CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetUpAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGetUpAndStandStill {
        CTaskComplex super_CTaskComplex
        CTaskComplexGetUpAndStandStill()
        CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a1d8`
