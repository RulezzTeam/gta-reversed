# Function: `~CTaskComplexClimb`

> **Qualified Name:** `CTaskComplexClimb::~CTaskComplexClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fdd90` |
| **Signature** | `void ~CTaskComplexClimb(CTaskComplexClimb * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexClimb` |
| **Class** | `CTaskComplexClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4fdd90` .. `0x4fddb3` |

## Function Metadata

**Comment:**

TaskJumpFall.h:655
DWARF DIE: 6277d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexClimb(CTaskComplexClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fdd90
 * Qualified namespace: CTaskComplexClimb
 * Class / struct (namespace): CTaskComplexClimb
 * Signature: void ~CTaskComplexClimb(CTaskComplexClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexJump @ 0x31d420 | CTaskComplexJump
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexClimb * | CTaskComplexClimb
 */

/* TaskJumpFall.h:655
   DWARF DIE: 6277d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexClimb(CTaskComplexClimb * this) */

void __thiscall CTaskComplexClimb::~CTaskComplexClimb(CTaskComplexClimb *this)

{
  CTaskComplexJump::~CTaskComplexJump(&this->super_CTaskComplexJump);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fdda0` | **CALL** | `` | `(ram, 0x31d420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x4fdda0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fddb0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x4fddb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexClimb * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fdd90 | — |
| stmt_0 | StmtNode | call | 0x4fdda0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fdda0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4fddb0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x4fddb0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fdda0 | (ram, 0x31d420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31d420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x4fdda0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4fddb0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4fddb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fdd90\n0x4fddb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fdd90 | 0x4fddb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fdd90\n0x4fddb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fdd90 | 0x4fddb3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d420, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexClimb["~CTaskComplexClimb"]
    _CTaskComplexJump_callee["~CTaskComplexJump"]
    _CTaskComplexClimb -->|"call"| _CTaskComplexJump_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexClimb -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexJump` | `CTaskComplexJump` | `0x31d420` | `0x4fdda0` | No | Yes | ~CTaskComplexJump |
| `operator_delete` | `CTask` | `0x326c30` | `0x4fddb0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872b98` | — | — | INDIRECTION | No | Yes |
| `0x8b9100` | — | — | DATA | No | Yes |
| `0x92bd58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexClimb::~CTaskComplexClimb | CTaskComplexClimb | WRITE | Yes | Yes |

## Class Context: `CTaskComplexClimb`

```mermaid
classDiagram
    class CTaskComplexClimb {
        CTaskComplexJump super_CTaskComplexJump
        virtual ~CTaskComplexClimb()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bd40`
