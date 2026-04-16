# Function: `~CTrailer`

> **Qualified Name:** `CTrailer::~CTrailer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e728` |
| **Signature** | `void ~CTrailer(CTrailer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x79e728` .. `0x79e72b` |

## Function Metadata

**Comment:**

Trailer.cpp:131
DWARF DIE: 118109e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTrailer(CTrailer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e728
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void ~CTrailer(CTrailer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAutomobile @ 0x76ecd4 | CAutomobile
 * TYPE: CTrailer * | CTrailer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:131
   DWARF DIE: 118109e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTrailer(CTrailer * this) */

void __thiscall CTrailer::~CTrailer(CTrailer *this)

{
  CAutomobile::~CAutomobile(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e52c` | **CALL** | `` | `(ram, 0x76ecd4, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32e52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32e52c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CTrailer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e520 | — |
| stmt_0 | StmtNode | call | 0x32e52c | 0 |
| expr_1 | ExprNode | None (ram, 0x76ecd4, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e52c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e52c | (ram, 0x76ecd4, 8)((unique, 0x10000009, 8)) |  | (ram, 0x76ecd4, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32e52c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32e52c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e520\n0x79e728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e520 | 0x79e728 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79e728\n0x79e72b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e728 | 0x79e72b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ecd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTrailer["~CTrailer"]
    _CAutomobile_callee["~CAutomobile"]
    _CTrailer -->|"call"| _CAutomobile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAutomobile` | `CAutomobile` | `0x76ecd4` | `0x32e52c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854f8` | — | — | INDIRECTION | No | Yes |
| `0x905c10` | — | — | DATA | No | Yes |
| `0x93ce08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32e520` | CAutomobile::~CAutomobile | CTrailer::~CTrailer | CTrailer | UNCONDITIONAL_JUMP | No | Yes |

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
