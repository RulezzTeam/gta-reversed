# Function: `~CTaskComplexWanderFlee`

> **Qualified Name:** `CTaskComplexWanderFlee::~CTaskComplexWanderFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725104` |
| **Signature** | `void ~CTaskComplexWanderFlee(CTaskComplexWanderFlee * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderFlee` |
| **Class** | `CTaskComplexWanderFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x725104` .. `0x725107` |

## Function Metadata

**Comment:**

TaskFlee.cpp:24
DWARF DIE: f7890b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskComplexWanderFlee(CTaskComplexWanderFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725104
 * Qualified namespace: CTaskComplexWanderFlee
 * Class / struct (namespace): CTaskComplexWanderFlee
 * Signature: void ~CTaskComplexWanderFlee(CTaskComplexWanderFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexWander @ 0x73e150 | CTaskComplexWander
 * TYPE: CTaskComplexWanderFlee * | CTaskComplexWanderFlee
 */

/* TaskFlee.cpp:24
   DWARF DIE: f7890b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskComplexWanderFlee(CTaskComplexWanderFlee * this) */

void __thiscall CTaskComplexWanderFlee::~CTaskComplexWanderFlee(CTaskComplexWanderFlee *this)

{
  CTaskComplexWander::~CTaskComplexWander(&this->super_CTaskComplexWander);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3212ac` | **CALL** | `` | `(ram, 0x73e150, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3212ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3212ac` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderFlee * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3212a0 | — |
| stmt_0 | StmtNode | call | 0x3212ac | 0 |
| expr_1 | ExprNode | None (ram, 0x73e150, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3212ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3212ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3212ac | (ram, 0x73e150, 8)((unique, 0x10000009, 8)) |  | (ram, 0x73e150, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3212ac | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3212ac | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212a0\n0x725104"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3212a0 | 0x725104 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x725104\n0x725107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725104 | 0x725107 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73e150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWanderFlee["~CTaskComplexWanderFlee"]
    _CTaskComplexWander_callee["~CTaskComplexWander"]
    _CTaskComplexWanderFlee -->|"call"| _CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexWander` | `CTaskComplexWander` | `0x73e150` | `0x3212ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820d0` | — | — | INDIRECTION | No | Yes |
| `0x8f7eb0` | — | — | DATA | No | Yes |
| `0x938418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3212a0` | CTaskComplexWander::~CTaskComplexWander | CTaskComplexWanderFlee::~CTaskComplexWanderFlee | CTaskComplexWanderFlee | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexWanderFlee`

```mermaid
classDiagram
    class CTaskComplexWanderFlee {
        CTaskComplexWander super_CTaskComplexWander
        CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ControlSubTask()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938408`
