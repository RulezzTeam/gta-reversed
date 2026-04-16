# Function: `~CPedAttractor`

> **Qualified Name:** `CPedAttractor::~CPedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4e64` |
| **Signature** | `void ~CPedAttractor(CPedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6a4e64` .. `0x6a4e67` |

## Function Metadata

**Comment:**

PedAttractor.h:94
DWARF DIE: d73045
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPedAttractor(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4e64
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void ~CPedAttractor(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:94
   DWARF DIE: d73045
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPedAttractor(CPedAttractor * this) */

void __thiscall CPedAttractor::~CPedAttractor(CPedAttractor *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x6a4e68);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4e64` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x6a4e68, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6a4e64` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x6a4e64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x6a4e64` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4e64 | — |
| stmt_0 | StmtNode | call | 0x6a4e64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x6a4e68, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a4e64 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6a4e64 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4e64 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4e64 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x6a4e68, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x6a4e68, 8) | inferred |
| 1 | 0x6a4e64 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x6a4e64 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x6a4e64 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4e64\n0x6a4e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4e64 | 0x6a4e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4e64\n0x6a4e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4e64 | 0x6a4e67 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedAttractor["~CPedAttractor"]
    None_callee[""]
    _CPedAttractor -->|"call"| None_callee
    None_callee[""]
    _CPedAttractor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x6a4e64` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x6a4e64` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d0c0` | — | — | INDIRECTION | No | Yes |
| `0x8e3888` | — | — | DATA | No | Yes |
| `0x9322f0` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
