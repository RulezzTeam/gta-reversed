# Function: `~CTaskSimpleAnim`

> **Qualified Name:** `CTaskSimpleAnim::~CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d75f0` |
| **Signature** | `void ~CTaskSimpleAnim(CTaskSimpleAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d75f0` .. `0x6d75f3` |

## Function Metadata

**Comment:**

TaskAnims.cpp:27
DWARF DIE: e82f6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskSimpleAnim(CTaskSimpleAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d75f0
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void ~CTaskSimpleAnim(CTaskSimpleAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 * TYPE: undefined * | undefined
 */

/* TaskAnims.cpp:27
   DWARF DIE: e82f6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskSimpleAnim(CTaskSimpleAnim * this) */

void __thiscall CTaskSimpleAnim::~CTaskSimpleAnim(CTaskSimpleAnim *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x6d75f4);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d75f0` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x6d75f4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d75f0` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x6d75f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x6d75f0` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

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
| this | CTaskSimpleAnim * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d75f0 | — |
| stmt_0 | StmtNode | call | 0x6d75f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x6d75f4, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d75f0 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d75f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d75f0 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d75f0 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x6d75f4, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x6d75f4, 8) | inferred |
| 1 | 0x6d75f0 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x6d75f0 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x6d75f0 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d75f0\n0x6d75f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d75f0 | 0x6d75f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d75f0\n0x6d75f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d75f0 | 0x6d75f3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleAnim["~CTaskSimpleAnim"]
    None_callee[""]
    _CTaskSimpleAnim -->|"call"| None_callee
    None_callee[""]
    _CTaskSimpleAnim --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x6d75f0` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x6d75f0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ea78` | — | — | INDIRECTION | No | Yes |
| `0x8ea238` | — | — | DATA | No | Yes |
| `0x933528` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`
