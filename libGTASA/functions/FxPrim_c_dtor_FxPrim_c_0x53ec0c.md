# Function: `~FxPrim_c`

> **Qualified Name:** `FxPrim_c::~FxPrim_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec0c` |
| **Signature** | `void ~FxPrim_c(FxPrim_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrim_c` |
| **Class** | `FxPrim_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53ec0c` .. `0x53ec0f` |

## Function Metadata

**Comment:**

fxPrim.cpp:309
DWARF DIE: 788442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxPrim_c(FxPrim_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ec0c
 * Qualified namespace: FxPrim_c
 * Class / struct (namespace): FxPrim_c
 * Signature: void ~FxPrim_c(FxPrim_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: FxPrim_c * | FxPrim_c
 */

/* fxPrim.cpp:309
   DWARF DIE: 788442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxPrim_c(FxPrim_c * this) */

void __thiscall FxPrim_c::~FxPrim_c(FxPrim_c *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x53ec10);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ec0c` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x53ec10, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x53ec0c` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x53ec0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x53ec0c` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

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
| this | FxPrim_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ec0c | — |
| stmt_0 | StmtNode | call | 0x53ec0c | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x53ec10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53ec0c | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53ec0c | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ec0c | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ec0c | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x53ec10, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x53ec10, 8) | inferred |
| 1 | 0x53ec0c | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x53ec0c | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x53ec0c | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec0c\n0x53ec0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec0c | 0x53ec0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec0c\n0x53ec0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ec0c | 0x53ec0f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrim_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FxPrim_c["~FxPrim_c"]
    None_callee[""]
    _FxPrim_c -->|"call"| None_callee
    None_callee[""]
    _FxPrim_c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x53ec0c` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x53ec0c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873d88` | — | — | INDIRECTION | No | Yes |
| `0x8bdc80` | — | — | DATA | No | Yes |

## Class Context: `FxPrim_c`

```mermaid
classDiagram
    class FxPrim_c {
        _func_int * * _vptr$FxPrim_c
        FxPrimBP_c * m_bpPtr
        FxSystem_c * m_fxSysPtr
        bool8 m_enabled
        Enable()
        ~FxPrim_c()
        FxPrim_c()
        FxPrim_c()
        ~FxPrim_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb10`
