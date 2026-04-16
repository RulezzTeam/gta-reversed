# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce54` |
| **Signature** | `void ~FxInterpInfo_c(FxInterpInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo_c` |
| **Class** | `FxInterpInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53ce54` .. `0x53ce57` |

## Function Metadata

**Comment:**

fxInterp.cpp:49
DWARF DIE: 77bc91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInterpInfo_c(FxInterpInfo_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ce54
 * Qualified namespace: FxInterpInfo_c
 * Class / struct (namespace): FxInterpInfo_c
 * Signature: void ~FxInterpInfo_c(FxInterpInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: FxInterpInfo_c * | FxInterpInfo_c
 * TYPE: undefined * | undefined
 */

/* fxInterp.cpp:49
   DWARF DIE: 77bc91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInterpInfo_c(FxInterpInfo_c * this) */

void __thiscall FxInterpInfo_c::~FxInterpInfo_c(FxInterpInfo_c *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x53ce58);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ce54` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x53ce58, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x53ce54` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x53ce54` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x53ce54` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfo_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ce54 | — |
| stmt_0 | StmtNode | call | 0x53ce54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x53ce58, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53ce54 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53ce54 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ce54 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ce54 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x53ce58, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x53ce58, 8) | inferred |
| 1 | 0x53ce54 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x53ce54 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x53ce54 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce54\n0x53ce54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ce54 | 0x53ce54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce54\n0x53ce57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ce54 | 0x53ce57 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInterpInfo_c["~FxInterpInfo_c"]
    None_callee[""]
    _FxInterpInfo_c -->|"call"| None_callee
    None_callee[""]
    _FxInterpInfo_c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x53ce54` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x53ce54` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873b68` | — | — | INDIRECTION | No | Yes |
| `0x8bd4e8` | — | — | DATA | No | Yes |
| `0x92ca10` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfo_c`

```mermaid
classDiagram
    class FxInterpInfo_c {
        _func_int * * _vptr$FxInterpInfo_c
        bool8 m_looped
        int8 m_numKeys
        int8 m_numAttribs
        uint16 * m_times
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        FxInterpInfo_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9f8`
