# Function: `~CTrailer`

> **Qualified Name:** `CTrailer::~CTrailer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e72c` |
| **Signature** | `void ~CTrailer(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x79e72c` .. `0x79e74f` |

## Function Metadata

**Comment:**

Trailer.cpp:131
DWARF DIE: 11810dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTrailer(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e72c
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ~CTrailer(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAutomobile @ 0x32e520 | CAutomobile
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CTrailer * | CTrailer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:131
   DWARF DIE: 11810dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTrailer(CTrailer * this) */

void __thiscall CTrailer::~CTrailer(CTrailer *this)

{
  CAutomobile::~CAutomobile(&this->super_CAutomobile);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e73c` | **CALL** | `` | `(ram, 0x32e520, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x79e73c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e74c` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x79e74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTrailer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e72c | — |
| stmt_0 | StmtNode | call | 0x79e73c | 0 |
| expr_1 | ExprNode | None (ram, 0x32e520, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e73c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x79e74c | 2 |
| expr_5 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x79e74c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e73c | (ram, 0x32e520, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32e520, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x79e73c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x79e74c | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x79e74c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79e72c\n0x79e74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e72c | 0x79e74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79e72c\n0x79e74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e72c | 0x79e74f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e520, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTrailer["~CTrailer"]
    _CAutomobile_callee["~CAutomobile"]
    _CTrailer -->|"call"| _CAutomobile_callee
    operator_delete_callee["operator_delete"]
    _CTrailer -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAutomobile` | `CAutomobile` | `0x32e520` | `0x79e73c` | No | Yes | ~CAutomobile |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x79e74c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885500` | — | — | INDIRECTION | No | Yes |
| `0x905c28` | — | — | DATA | No | Yes |
| `0x93ce10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::~CTrailer | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
